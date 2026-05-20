#include "StdInc.h"

#include "TaskComplexWanderProstitute.h"
#include "TaskComplexProstituteSolicit.h"
#include "Events/EventAcquaintancePedRespect.h"
#include "PedIntelligence.h"
#include "PlayerPedData.h"
#include "tHandlingData.h"
#include "Entity/Vehicle/Vehicle.h"

// 0x672690
CTaskComplexWanderProstitute::CTaskComplexWanderProstitute(eMoveState MoveState, uint8 Dir, bool bWanderSensibly) :
    CTaskComplexWanderStandard(MoveState, Dir, bWanderSensibly),
    m_nStartTimeInMs{ 0 }
{
}

// 0x672700 (libGTASA: 0x73ae08, TaskGoTo.cpp:5206)
// Inherits the parent's scan (gang members / chat partners / sexy cars), then every 2s scans the
// 16-entry ped scanner for a player driving an expensive, nearly-stationary vehicle to solicit —
// but only if there are no cops in the visible scanner ring (a prostitute won't proposition a
// punter when police are nearby).
void CTaskComplexWanderProstitute::ScanForStuff(CPed* ped) {
    constexpr int32 PUNTER_SCAN_INTERVAL_MS = 2000;
    constexpr float MAX_PUNTER_VEH_SPEED_SQ = 4.0f;            // (vehicle move-speed * 50)² < 4
    constexpr float SPEED_SCALE             = 50.0f;
    constexpr int32 RAND_DENOMINATOR        = 50'000;
    // libGTASA and Windows binary both compare `m_nPedType == 6`. In our project's ePedType enum,
    // the value 6 maps to `PED_TYPE_COP` (ePedType.h:15). Bail out as soon as any scanner slot
    // holds a cop ped — preserving 1:1 binary behavior.
    constexpr int32 BLOCKED_PEDTYPE_COP = static_cast<int32>(PED_TYPE_COP);

    // Parent's scan (gang/chat/sexy-cars) — inlined in the binary, but we can just call it.
    CTaskComplexWanderStandard::ScanForStuff(ped);

    if (CTimer::GetTimeInMS() <= m_nStartTimeInMs) { // libGTASA: m_iTimeToNextScanForPunters
        return;
    }
    m_nStartTimeInMs = CTimer::GetTimeInMS() + PUNTER_SCAN_INTERVAL_MS;

    auto& scannerEntities = ped->GetIntelligence()->m_pedScanner.m_apEntities;

    // Bail if any of the 16 scanner slots holds a cop ped.
    for (auto* const e : scannerEntities) {
        if (e && static_cast<CPed*>(e)->m_nPedType == BLOCKED_PEDTYPE_COP) {
            return;
        }
    }

    // Otherwise, scan each ped for a solicit-able driver.
    for (auto* const e : scannerEntities) {
        auto* const punter = static_cast<CPed*>(e);
        if (!punter || !punter->GetPlayerData() || !punter->m_pVehicle) {
            continue;
        }
        if (punter->GetPlayerData()->m_pLastProstituteShagged == ped) {
            continue;
        }

        const auto* const veh        = punter->m_pVehicle;
        const float       scaledVal  = (rand() & 0xFFFF) * (1.0f / 65536.0f) * RAND_DENOMINATOR;
        if (static_cast<uint32>(scaledVal) >= veh->m_pHandlingData->m_nMonetaryValue) {
            continue;
        }

        const CVector moveScaled = veh->m_vecMoveSpeed * SPEED_SCALE;
        if (moveScaled.SquaredMagnitude() >= MAX_PUNTER_VEH_SPEED_SQ) {
            continue;
        }
        if (!CTaskComplexProstituteSolicit::IsTaskValid(ped, punter)) {
            continue;
        }

        CEventAcquaintancePedRespect event{ punter };
        ped->GetIntelligence()->m_eventGroup.Add(&event, false);
    }
}
