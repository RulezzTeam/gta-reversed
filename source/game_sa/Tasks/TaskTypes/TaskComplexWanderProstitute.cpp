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
// but only if there are no other prostitutes (libGTASA: ped_type == 6 → in our Windows enum that
// constant is the Android prostitute type) in the visible scanner ring.
void CTaskComplexWanderProstitute::ScanForStuff(CPed* ped) {
    constexpr int32 PUNTER_SCAN_INTERVAL_MS = 2000;
    constexpr float MAX_PUNTER_VEH_SPEED_SQ = 4.0f;            // (vehicle move-speed * 50)² < 4
    constexpr float SPEED_SCALE             = 50.0f;
    constexpr int32 RAND_DENOMINATOR        = 50'000;
    // libGTASA: ped_type == 6 — that constant is what the Android decompiler renders for the
    // "no nearby prostitute" check; PED_TYPE_PROSTITUTE in our Windows enum has a different value,
    // so we compare against the literal 6 (PED_TYPE_COP in our Windows numbering) to preserve
    // 1:1 binary behavior.
    constexpr int32 ANDROID_NO_SCAN_PEDTYPE = 6;

    // Parent's scan (gang/chat/sexy-cars) — inlined in the binary, but we can just call it.
    CTaskComplexWanderStandard::ScanForStuff(ped);

    if (CTimer::GetTimeInMS() <= m_nStartTimeInMs) { // libGTASA: m_iTimeToNextScanForPunters
        return;
    }
    m_nStartTimeInMs = CTimer::GetTimeInMS() + PUNTER_SCAN_INTERVAL_MS;

    auto& scannerEntities = ped->GetIntelligence()->m_pedScanner.m_apEntities;

    // Bail if any of the 16 scanner slots holds another ped of the "blocked" type.
    for (auto* const e : scannerEntities) {
        if (e && static_cast<CPed*>(e)->m_nPedType == ANDROID_NO_SCAN_PEDTYPE) {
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
