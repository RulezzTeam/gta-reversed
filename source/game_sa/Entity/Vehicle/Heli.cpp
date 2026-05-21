/*
    Plugin-SDK file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "StdInc.h"

#include "AutoPilot.h"
#include "AudioEngine.h"
#include "CarCtrl.h"
#include "Cheat.h"
#include "Clock.h"
#include "CopPed.h"
#include "CullZones.h"
#include "Darkel.h"
#include "Explosion.h"
#include "FireManager.h"
#include "InterestingEvents.h"
#include "Pad.h"
#include "Audio/Enums/PedSpeechContexts.h"
#include "PlayerPed.h"
#include "Pools/Pools.h"
#include "Replay.h"
#include "Ropes.h"
#include "Streaming.h"
#include "Shadows.h"
#include "Stats.h"
#include "VisibilityPlugins.h"
#include "Weapon.h"
#include "Wanted.h"
#include "World.h"
#include "Core/Matrix.h"
#include "Enums/eAudioEvents.h"
#include "Enums/eCarMission.h"
#include "Enums/eEntityStatus.h"
#include "Enums/ePedType.h"
#include "Enums/eVehicleType.h"
#include "Enums/eWantedLevel.h"
#include "Enums/eWeaponType.h"
#include "eModelID.h"
#include "eStats.h"
#include "Tasks/TaskTypes/TaskComplexUseSwatRope.h"

#include <algorithm>
#include <cmath>
#include <optional>

void CHeli::InjectHooks() {
    RH_ScopedVirtualClass(CHeli, 0x871680, 71);
    RH_ScopedCategory("Vehicle");

    RH_ScopedInstall(InitHelis, 0x6C4560);
    RH_ScopedInstall(AddHeliSearchLight, 0x6C45B0);
    RH_ScopedInstall(Pre_SearchLightCone, 0x6C4650);
    RH_ScopedInstall(Post_SearchLightCone, 0x6C46E0);
    RH_ScopedInstall(SwitchPoliceHelis, 0x6C4800);
    RH_ScopedInstall(RenderAllHeliSearchLights, 0x6C7C50);
    RH_ScopedInstall(TestSniperCollision, 0x6C6890);
    RH_ScopedInstall(FindSwatPositionRelativeToHeli, 0x6C4760);
    RH_ScopedInstall(GenerateHeli, 0x6C6520);
    RH_ScopedInstall(SendDownSwat, 0x6C69C0, { .reversed = true });
    RH_ScopedInstall(UpdateHelis, 0x6C79A0, { .reversed = true });
    RH_ScopedInstall(SearchLightCone, 0x6C58E0);
    RH_ScopedVMTInstall(Render, 0x6C4400);
    RH_ScopedVMTInstall(Fix, 0x6C4530);
    RH_ScopedVMTInstall(BurstTyre, 0x6C4330);
    RH_ScopedVMTInstall(SetUpWheelColModel, 0x6C4320);
    RH_ScopedVMTInstall(ProcessControlInputs, 0x6C4830);
    RH_ScopedVMTInstall(ProcessFlyingCarStuff, 0x6C4E60, { .reversed = true });
    RH_ScopedVMTInstall(PreRender, 0x6C5420);
    RH_ScopedVMTInstall(BlowUpCar, 0x6C6D30);
    RH_ScopedVMTInstall(ProcessControl, 0x6C7050, { .reversed = true });
}

// 0x6C4190
CHeli::CHeli(int32 modelIndex, eVehicleCreatedBy createdBy) : CAutomobile(modelIndex, createdBy, true) {
    m_nVehicleSubType = VEHICLE_TYPE_HELI;

    m_fLeftRightSkid           = 0.0f;
    m_fSteeringUpDown          = 0.0f;
    m_fSteeringLeftRight       = 0.0f;
    m_fAccelerationBreakStatus = 0.0f;

    m_fEngineSpeed = 0.0f;
    m_fMainRotorAngle = 0.0f;
    m_fRearRotorAngle = 0.0f;

    m_fMinAltitude = 10.0f;
    m_fMaxAltitude = 10.0f;

    m_DesiredHeight = 10.0f;
    m_FlightDirection = 0.0f;

    m_nHeliFlags = m_nHeliFlags & 0xFC;
    m_fLightBrightness = 0.0f;
    physicalFlags.bDontCollideWithFlyers = true;

    if (modelIndex == MODEL_HUNTER) {
        m_damageManager.SetDoorStatus(DOOR_LEFT_FRONT, DAMSTATE_OK);
        m_doors[DOOR_LEFT_FRONT].Init((3.0f * PI) / 10.0f, 0.0f, DOOR_AXIS_NEG_X, DOOR_AXIS_Y, DOOR_EXTRA_BASED);
    }

    m_nNumSwatOccupants = 4;
    m_aSwatState.fill(0);

    m_nLastSearchLightSample = CTimer::GetTimeInMS();

    m_vecSearchLightScratch.Reset();
    m_searchLightUnused9CC = 0;
    m_searchLightUnused9D0 = 0;
    m_pParticlesList = nullptr;

    m_aOldSearchLightX.fill(0.0f);
    m_aOldSearchLightY.fill(0.0f);

    m_nLastTimeSearchLightWasTooFarAwayToShoot = 0;
    m_nNextTalkTimer = CTimer::GetTimeInMS();

    vehicleFlags.bNeverUseSmallerRemovalRange = true; // 0x6C42BD
    m_autoPilot.m_ucHeliTargetDist2 = 10;

    m_ppGunflashFx = nullptr;
    m_nFiringRateMultiplier = 16;

    m_bStopFlyingForAWhile = false;
    m_bSearchLightOn = false;
    m_crashAndBurnTurnSpeed = CGeneral::GetRandomNumberInRange(2.f, 8.f);
}

// 0x6C4340
CHeli::~CHeli() {
    if (m_ppGunflashFx) {
        for (auto i = 0; i < CVehicle::GetPlaneNumGuns(); i++) {
            if (auto& fx = m_ppGunflashFx[i]) {
                fx->Kill();
                g_fxMan.DestroyFxSystem(fx);
            }
        }
        delete[] m_ppGunflashFx;
        m_ppGunflashFx = nullptr;
    }

    m_vehicleAudio.Terminate();
}

// 0x6C4560
void CHeli::InitHelis() {
    std::ranges::fill(pHelis, nullptr);
    for (auto& light : HeliSearchLights) {
        light.Init();
    }
    NumberOfSearchLights = 0;
    bPoliceHelisAllowed = true;
    TestForNewRandomHelisTimer = 0;
}

// 0x6C45B0
void CHeli::AddHeliSearchLight(const CVector& origin, const CVector& target, float targetRadius, float power, uint32 coronaIndex, uint8 unknownFlag, uint8 drawShadow) {
    auto& light = HeliSearchLights[NumberOfSearchLights];

    light.m_vecOrigin     = origin;
    light.m_vecTarget     = target;
    light.m_fTargetRadius = targetRadius;
    light.m_fPower        = power;
    light.m_nCoronaIndex  = coronaIndex;
    light.field_24        = unknownFlag;
    light.m_bDrawShadow   = drawShadow;

    NumberOfSearchLights += 1;
}

// 0x6C4640
void CHeli::PreRenderAlways() {
    // NOP
}

// 0x6C4650
void CHeli::Pre_SearchLightCone() {
    ZoneScoped;

    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,         RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,          RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATESRCBLEND,             RWRSTATE(rwBLENDONE));
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,            RWRSTATE(rwBLENDONE));
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,    RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,        RWRSTATE(NULL));
    RwRenderStateSet(rwRENDERSTATEFOGENABLE,            RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATESHADEMODE,            RWRSTATE(rwSHADEMODEGOURAUD));
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,    RWRSTATE(rwALPHATESTFUNCTIONGREATEREQUAL));
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF, RWRSTATE(0));
}

// 0x6C46E0
void CHeli::Post_SearchLightCone() {
    ZoneScoped;

    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,         RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,          RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATESRCBLEND,             RWRSTATE(rwBLENDSRCALPHA));
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,            RWRSTATE(rwBLENDINVSRCALPHA));
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,    RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATECULLMODE,             RWRSTATE(rwCULLMODECULLBACK));
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,    RWRSTATE(rwALPHATESTFUNCTIONGREATER));
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF, RWRSTATE(2u));
}

// 0x6C4750
void CHeli::SpecialHeliPreRender() {
    // NOP
}

// 0x6C4760 — table matches libGTASA `CHeli_FindSwatPositionRelativeToHeli` / original data section
CVector CHeli::FindSwatPositionRelativeToHeli(int32 swatNumber) {
    static constexpr float s_SwatX[4]{ -1.2f, 1.2f, -1.2f, 1.2f };
    static constexpr float s_SwatY[4]{ -1.0f, -1.0f, 1.0f, 1.0f };

    if (swatNumber < 0 || swatNumber >= 4)
        return {};

    return { s_SwatX[swatNumber], s_SwatY[swatNumber], -0.5f };
}

// 0x6C4800
void CHeli::SwitchPoliceHelis(bool enable) {
    bPoliceHelisAllowed = enable;
}

// 0x6C58E0 — PC binary; Android reference `CHeli_SearchLightCone_0x795e04` (DWARF names on parameters)
void CHeli::SearchLightCone(int32 uniqueId,
                            CVector position,
                            CVector targetPos,
                            float radius,
                            float brightness,
                            uint8 clipIfColliding,
                            uint8 doGroundLight,
                            CVector& pVecEllipseCentre,
                            CVector& pVecEllipseForward,
                            CVector& pVecEllipseSide,
                            bool bFromScript,
                            float topRadius,
                            float normalX,
                            float normalY,
                            float normalZ) {
    ((void(__cdecl*)(int32, CVector, CVector, float, float, uint8, uint8, CVector&, CVector&, CVector&, bool, float, float, float, float))0x6C58E0)(
        uniqueId,
        position,
        targetPos,
        radius,
        brightness,
        clipIfColliding,
        doGroundLight,
        pVecEllipseCentre,
        pVecEllipseForward,
        pVecEllipseSide,
        bFromScript,
        topRadius,
        normalX,
        normalY,
        normalZ);
}

// 0x6C6520 — high-level port of `CHeli_GenerateHeli_0x7959cc` (placement + autopilot + world add)
CHeli* CHeli::GenerateHeli(CPed* target, bool newsHeli) {
    if (!target)
        return nullptr;

    const auto model = newsHeli ? MODEL_VCNMAV : MODEL_POLMAV;
    // Android `CHeli_GenerateHeli` uses `CAutomobile(..., 4 /*PERMANENT_VEHICLE*/, true)`
    auto* heli = new CHeli(model, PERMANENT_VEHICLE);

    const float angle = static_cast<float>(CGeneral::GetRandomNumber() & 0xFF) * TWO_PI_OVER_256;
    const auto tp = target->GetPosition();

    float x = tp.x + std::cos(angle) * 250.0f;
    float y = tp.y + std::sin(angle) * 250.0f;
    if (x > 3000.0f || x < -3000.0f || y > 3000.0f || y < -3000.0f) {
        const float a2 = angle + PI;
        x = tp.x + std::cos(a2) * 250.0f;
        y = tp.y + std::sin(a2) * 250.0f;
    }

    float z;
    const float dist2d = std::sqrt((y + 1653.0f) * (y + 1653.0f) + (x + 2322.0f) * (x + 2322.0f));
    if (dist2d >= 350.0f) {
        z = tp.z + 50.0f;
    } else {
        z = std::max(tp.z + 200.0f, 560.0f);
    }

    const float gz = CWorld::FindGroundZForCoord(x, y);
    z = std::max(z, gz + 20.0f);

    heli->SetStatus(STATUS_PHYSICS);
    heli->vehicleFlags.bEngineOn = true;

    heli->m_autoPilot.SetCarMission(newsHeli ? MISSION_HELI_NEWS_BEHAVIOUR : MISSION_HELI_POLICE_BEHAVIOUR);
    heli->m_autoPilot.m_nCruiseSpeed = newsHeli ? static_cast<uint8>('#') : static_cast<uint8>('F');
    heli->m_autoPilot.m_TargetEntity = reinterpret_cast<CVehicle*>(target);
    heli->m_autoPilot.m_ucHeliTargetDist2 = 10;

    heli->m_fMaxAltitude = newsHeli ? 30.0f : 20.0f;
    heli->m_fMinAltitude = newsHeli ? 27.0f : 12.0f;

    heli->m_fHeliRotorSpeed = 0.165f;

    const float a = angle + PI;
    const float sinA = std::sin(a);
    const float cosA = std::cos(a);
    heli->GetMatrix() = CMatrix(
        CVector{ x, y, z },
        CVector{ sinA, -cosA, 0.0f },
        CVector{ cosA, sinA, 0.0f },
        CVector{ 0.0f, 0.0f, 1.0f }
    );
    heli->UpdateRwFrame();

    CWorld::Add(heli);
    heli->SetUpDriver(-1, false, false);

    return heli;
}

// 0x6C6890
void CHeli::TestSniperCollision(CVector* origin, CVector* target) {
    CVector point = *target - *origin;

    if (point.z >= point.Magnitude() / 2.0f)
        return;

    for (auto& heli : pHelis) {
        if (!heli || heli->physicalFlags.bBulletProof)
            continue;

        const auto mat = (CMatrix*)heli->m_matrix;
        if (CCollision::DistToLine(*origin, *target, mat->TransformPoint({ -0.43f, 1.49f, 1.5f })) < 0.8f) {
            heli->m_fRotationBalance = (float)(CGeneral::GetRandomNumber() < pow(2, 14) - 1) * 0.1f - 0.05f; // 2^14 - 1 = 16383 [-0.05, 0.05]
            heli->BlowUpCar(FindPlayerPed(), false);
            heli->m_nNumSwatOccupants = 0;
        };
    }
}

// 0x6C69C0 — behaviour aligned with Android `CHeli::SendDownSwat` + PC rope/task flow in `ProcessControl`
bool CHeli::SendDownSwat() {
    if (m_nNumSwatOccupants == 0) {
        return false;
    }

    CWanted* wanted = FindPlayerWanted(-1);
    if (!wanted || !wanted->AreSwatRequired()) {
        return false;
    }

    if (!CStreaming::IsModelLoaded(MODEL_SWAT)) {
        return false;
    }

    CPed* player = FindPlayerPed(-1);
    if (!player) {
        return false;
    }

    if ((GetPosition() - player->GetPosition()).Magnitude2D() > 140.0f) {
        return false;
    }

    // Throttle deployments (original uses sparse random checks per frame).
    if ((CGeneral::GetRandomNumber() & 0x7F) != 0) {
        return false;
    }

    int32 slot = -1;
    for (int32 i = 0; i < 4; i++) {
        if (m_aSwatState[static_cast<size_t>(i)] == 0) {
            slot = i;
            break;
        }
    }
    if (slot < 0) {
        return false;
    }

    const CVector swatLocal = FindSwatPositionRelativeToHeli(slot);
    const CVector spawnPos = GetMatrix().TransformPoint({ swatLocal.x, swatLocal.y, -0.5f });

    auto* swat = new CCopPed(COP_TYPE_SWAT1);
    swat->SetCreatedBy(ePedCreatedBy::PED_MISSION);
    swat->SetPosn(spawnPos);
    swat->SetOrientation(0.0f, 0.0f, 0.0f);
    CWorld::Add(swat);

    const uint32 ropeId = static_cast<uint32>(reinterpret_cast<uintptr_t>(this) + static_cast<uintptr_t>(slot));
    swat->GetTaskManager().SetTask(new CTaskComplexUseSwatRope(ropeId, this), TASK_PRIMARY_PRIMARY);

    // Count-down frames until `ProcessControl` applies rope top speed (see SWAT rope loop).
    m_aSwatState[static_cast<size_t>(slot)] = 24;
    m_nNumSwatOccupants--;
    return true;
}

// 0x6C79A0 — police/news helicopter slots (`pHelis`), wanted/streaming integration (PC + Android parity)
void CHeli::UpdateHelis() {
    ZoneScoped;

    if (CReplay::Mode == MODE_PLAYBACK) {
        return;
    }

    CWanted* wanted = FindPlayerWanted(-1);
    int32 required = wanted->NumOfHelisRequired();

    if (!bPoliceHelisAllowed || CCullZones::NoPolice() || wanted->BackOff()) {
        required = 0;
    }

    for (int32 slot = 0; slot < 2; slot++) {
        CHeli*& hp = pHelis[static_cast<size_t>(slot)];
        if (!hp) {
            continue;
        }

        if (!CPools::IsValidPointer(hp) || hp->GetStatus() == STATUS_WRECKED || hp->m_fHealth <= 0.0f) {
            hp = nullptr;
            TestForNewRandomHelisTimer = CTimer::GetTimeInMS() + 20'000u;
            continue;
        }

        if (slot >= required) {
            CHeli* toRemove = hp;
            hp = nullptr;
            CWorld::RemoveVehicleAndItsOccupants(toRemove);
            TestForNewRandomHelisTimer = CTimer::GetTimeInMS() + 5'000u;
        }
    }

    if (required <= 0) {
        return;
    }

    CPed* player = FindPlayerPed(-1);
    if (!player) {
        return;
    }

    if (CTimer::GetTimeInMS() < TestForNewRandomHelisTimer) {
        return;
    }

    for (int32 slot = 0; slot < required && slot < 2; slot++) {
        if (pHelis[static_cast<size_t>(slot)]) {
            continue;
        }

        const bool newsHeli =
            (slot == 1) && CWanted::bUseNewsHeliInAdditionToPolice && required > 1;
        const eModelID model = newsHeli ? MODEL_VCNMAV : MODEL_POLMAV;
        if (!CStreaming::IsModelLoaded(model)) {
            continue;
        }

        if (CHeli* spawned = GenerateHeli(player, newsHeli)) {
            pHelis[static_cast<size_t>(slot)] = spawned;
        }
    }
}

// 0x6C7C50
void CHeli::RenderAllHeliSearchLights() {
    ZoneScoped;

    for (auto& light : HeliSearchLights) {
        SearchLightCone(
            light.m_nCoronaIndex,
            light.m_vecOrigin,
            light.m_vecTarget,
            light.m_fTargetRadius,
            light.m_fPower,
            light.field_24,
            light.m_bDrawShadow,
            light.m_vecUseless[0],
            light.m_vecUseless[1],
            light.m_vecUseless[2],
            false,
            0.05f,
            0.0f,
            0.0f,
            1.0f
        );
    }
}

// 0x6C6D30 — port of `CHeli_BlowUpCar_0x796998` (see also `CPlane::BlowUpCar` WIP)
void CHeli::BlowUpCar(CEntity* damager, bool bHideExplosion) {
    if (!vehicleFlags.bCanBeDamaged)
        return;

    const bool fullExplosion =
        GetStatus() < STATUS_REMOTE_CONTROLLED
        || m_autoPilot.m_nCarMission == MISSION_HELI_CRASH_AND_BURN
        || m_nModelIndex == MODEL_RCRAIDER
        || m_nModelIndex == MODEL_RCGOBLIN;

    if (fullExplosion) {
        if (damager == FindPlayerPed() || FindPlayerVehicle(-1, false) == damager) {
            auto& pi = FindPlayerInfo();
            pi.m_nHavocCaused += 20;
            pi.m_fCurrentChaseValue += 10.0f;
            CStats::IncrementStat(STAT_COST_OF_PROPERTY_DAMAGED, static_cast<float>(CGeneral::GetRandomNumber() % 6000 + 4000));
        }

        if (m_nModelIndex == MODEL_VCNMAV)
            CWanted::bUseNewsHeliInAdditionToPolice = false;

        if (GetStatus() < STATUS_REMOTE_CONTROLLED) {
            m_vecMoveSpeed = CVector{};
            m_vecTurnSpeed.y = 0.0f;
            m_vecTurnSpeed.z = 0.0f;
            m_nFlags &= 0xFFFFFF7E;
        }

        SetStatus(STATUS_WRECKED);
        physicalFlags.bRenderScorched = true;
        m_nTimeWhenBlowedUp = CTimer::GetTimeInMS();
        CVisibilityPlugins::SetClumpForAllAtomicsFlag(m_pRwClump, eAtomicComponentFlag::ATOMIC_PIPE_NO_EXTRA_PASSES);
        m_damageManager.FuckCarCompletely(false);

        const bool isRc = m_nModelIndex == MODEL_RCRAIDER || m_nModelIndex == MODEL_RCGOBLIN;
        if (!isRc) {
            SetBumperDamage(FRONT_BUMPER, false);
            SetBumperDamage(REAR_BUMPER, false);
            SetDoorDamage(DOOR_BONNET, false);
            SetDoorDamage(DOOR_BOOT, false);
            SetDoorDamage(DOOR_LEFT_FRONT, false);
            SetDoorDamage(DOOR_RIGHT_FRONT, false);
            SetDoorDamage(DOOR_LEFT_REAR, false);
            SetDoorDamage(DOOR_RIGHT_REAR, false);
            SpawnFlyingComponent(CAR_WHEEL_LF, 1);

            RpAtomic* atomic = nullptr;
            RwFrameForAllObjects(m_aCarNodes[CAR_WHEEL_LF], GetCurrentAtomicObjectCB, &atomic);
            if (atomic)
                RpAtomicSetFlags(atomic, 0);
        }

        m_nBombOnBoard = 0;
        m_fHealth = 0.0f;
        m_wBombTimer = 0;

        TheCamera.CamShake(0.4f, GetPosition());
        KillPedsInVehicle();

        vehicleFlags.bLightsOn = false;
        vehicleFlags.bEngineOn = false;
        vehicleFlags.bSirenOrAlarm = false;
        m_nOverrideLights = NO_CAR_LIGHT_OVERRIDE;
        autoFlags.bTaxiLight = false;

        if (vehicleFlags.bIsAmbulanceOnDuty) {
            vehicleFlags.bIsAmbulanceOnDuty = false;
            CCarCtrl::NumAmbulancesOnDuty--;
        }
        if (vehicleFlags.bIsFireTruckOnDuty) {
            vehicleFlags.bIsFireTruckOnDuty = false;
            CCarCtrl::NumFireTrucksOnDuty--;
        }

        ChangeLawEnforcerState(false);
        gFireManager.StartFire(this, damager, 0.8f, 1u, 7000, 0);
        CDarkel::RegisterCarBlownUpByPlayer(*this, 0);

        const auto explType = isRc ? eExplosionType::EXPLOSION_RC_VEHICLE : eExplosionType::EXPLOSION_AIRCRAFT;
        // Both Android `CHeli::BlowUpCar` and the CPlane sibling pass `'\0'` (hard-coded 0) as the
        // final AddExplosion argument, regardless of the `bInACutscene` / `bHideExplosion` flag.
        // The previous translation forwarded `bHideExplosion`, which would suppress the explosion
        // VFX during cutscenes — a visible deviation from the original game.
        CExplosion::AddExplosion(this, damager, explType, GetPosition(), 0, 1, -1.0f, 0);
    } else {
        m_autoPilot.SetCarMission(MISSION_HELI_CRASH_AND_BURN);
        m_fHealth = 0.0f;
    }
}

// 0x6C4530
void CHeli::Fix() {
    m_damageManager.ResetDamageStatus();
    SetupDamageAfterLoad();
}

// 0x6C4330
bool CHeli::BurstTyre(uint8 tyreComponentId, bool bPhysicalEffect) {
    return false;
}

// 0x6C4320
bool CHeli::SetUpWheelColModel(CColModel* wheelCol) {
    return false;
}

// 0x6C4830 — PC/gamepad path from `CHeli_ProcessControlInputs_0x794624` (no Android CHID keyboard branch)
void CHeli::ProcessControlInputs(uint8 playerNum) {
    CPad* pad = CPad::GetPad(static_cast<int32>(playerNum));

    const int16 acc = pad->GetAccelerate();
    const int16 brake = pad->GetBrake();
    m_fAccelerationBreakStatus = static_cast<float>(acc - brake) / 255.0f;

    m_fSteeringLeftRight = -static_cast<float>(pad->GetSteeringLeftRight()) / 128.0f;
    m_fSteeringUpDown = static_cast<float>(pad->GetSteeringUpDown()) / 128.0f;

    m_fSteeringUpDown = std::clamp(m_fSteeringUpDown, -1.0f, 1.0f);
    m_fSteeringLeftRight = std::clamp(m_fSteeringLeftRight, -1.0f, 1.0f);

    const bool turretL = pad->GetLookLeft();
    const bool turretR = pad->GetLookRight();
    if (turretL && turretR) {
        m_fLeftRightSkid = 0.0f;
    } else if (turretL) {
        m_fLeftRightSkid = -1.0f;
    } else if (turretR) {
        m_fLeftRightSkid = 1.0f;
    } else {
        m_fLeftRightSkid = 0.0f;
    }

    if (pad->GetHorn() && m_matrix && m_matrix->GetUp().z > 0.0f) {
        m_fLeftRightSkid = 0.0f;

        const CVector worldUp{ 0.0f, 0.0f, 1.0f };
        CVector axis = CrossProduct(worldUp, m_matrix->GetUp());
        axis.Normalise();

        const tFlyingHandlingData* fh = m_pFlyingHandlingData;
        const float pitchStab = fh ? fh->m_fPitchStab : 0.0f;
        const float rollStab = fh ? fh->m_fRollStab : 0.0f;

        float pitchCorr = DotProduct(m_vecMoveSpeed, axis) * pitchStab;
        m_fSteeringUpDown = std::clamp(pitchCorr, -2.0f, 2.0f);

        const CVector fwd = m_matrix->GetForward();
        axis = CrossProduct(fwd, worldUp);
        axis.Normalise();
        float rollCorr = DotProduct(m_vecMoveSpeed, axis) * rollStab;
        m_fSteeringLeftRight = std::clamp(rollCorr, -2.0f, 2.0f);
    }

    m_fSteerAngle = 0.0f;
    m_BrakePedal = 1.0f;
    m_GasPedal = 0.0f;
    vehicleFlags.bIsHandbrakeOn = false;

    if (pad->DisablePlayerControls != 0) {
        FindPlayerPed(static_cast<int32>(playerNum))->KeepAreaAroundPlayerClear();

        float mx = m_vecMoveSpeed.x;
        float my = m_vecMoveSpeed.y;
        float mz = m_vecMoveSpeed.z;
        float mag = std::sqrt(mx * mx + my * my + mz * mz);
        if (mag > 0.28f) {
            const float s = 0.28f / mag;
            m_vecMoveSpeed.x *= s;
            m_vecMoveSpeed.y *= s;
            m_vecMoveSpeed.z *= s;
        }
    }

    if (m_fHealth < 250.0f) {
        m_fAccelerationBreakStatus = -0.1f;
        m_fLeftRightSkid += 0.5f;
    }
}

// 0x6C4400
void CHeli::Render() {
    auto* mi = GetVehicleModelInfo();
    m_nTimeTillWeNeedThisCar = CTimer::GetTimeInMS() + 3000;
    mi->SetVehicleColour(m_nPrimaryColor, m_nSecondaryColor, m_nTertiaryColor, m_nQuaternaryColor);

    auto staticRotor = m_aCarNodes[HELI_STATIC_ROTOR];
    RpAtomic* data = nullptr;
    if (staticRotor) {
        RwFrameForAllObjects(staticRotor, GetCurrentAtomicObjectCB, &data);
        if (data)
            CVehicle::SetComponentAtomicAlpha(data, 255);
    }

    auto staticRotor2 = m_aCarNodes[HELI_STATIC_ROTOR2];
    data = nullptr;
    if (staticRotor2) {
        RwFrameForAllObjects(staticRotor2, GetCurrentAtomicObjectCB, &data);
        if (data)
            CVehicle::SetComponentAtomicAlpha(data, 255);
    }

    auto movingRotor = m_aCarNodes[HELI_MOVING_ROTOR];
    data = nullptr;
    if (movingRotor) {
        RwFrameForAllObjects(movingRotor, GetCurrentAtomicObjectCB, &data);
        if (data)
            CVehicle::SetComponentAtomicAlpha(data, 0);
    }

    auto movingRotor2 = m_aCarNodes[HELI_MOVING_ROTOR2];
    data = nullptr;
    if (movingRotor2) {
        RwFrameForAllObjects(movingRotor2, GetCurrentAtomicObjectCB, &data);
        if (data)
            CVehicle::SetComponentAtomicAlpha(data, 0);
    }

    CEntity::Render(); // exactly CEntity
}

// 0x6C4550
void CHeli::SetupDamageAfterLoad() {
    vehicleFlags.bIsDamaged = false;
}

// 0x6C4E60 — `CHeli_ProcessFlyingCarStuff_0x794a84`: cars-fly cheat branch + heli `FlyingControl` + main/tail `DoBladeCollision`
void CHeli::ProcessFlyingCarStuff() {
    if (CTimer::GetTimeStep() <= 0.0f) {
        return;
    }

    if (GetStatus() == STATUS_PLAYER || GetStatus() == STATUS_REMOTE_CONTROLLED || GetStatus() == STATUS_PHYSICS) {
        if (CCheat::IsActive(CHEAT_CARS_FLY)
            && m_vecMoveSpeed.Magnitude() > 0.0f
            && CTimer::GetTimeStep() > 0.0f) {
            FlyingControl(
                FLIGHT_MODEL_PLANE,
                -9999.9902f,
                -9999.9902f,
                -9999.9902f,
                -9999.9902f
            );
            return;
        }
    }

    FlyingControl(
        FLIGHT_MODEL_HELI,
        m_fLeftRightSkid,
        m_fSteeringUpDown,
        m_fSteeringLeftRight,
        m_fAccelerationBreakStatus
    );

    if (m_fHeliRotorSpeed <= 0.15f || !m_matrix) {
        return;
    }

    auto rotorWorldPos = [](RwFrame* fr) -> std::optional<CVector> {
        if (!fr) {
            return std::nullopt;
        }
        RwMatrix* ltm = RwFrameGetLTM(fr);
        return CVector{ *RwMatrixGetPos(ltm) };
    };

    CMatrix& vehMat = *m_matrix;

    if (auto mainPos = rotorWorldPos(m_aCarNodes[HELI_MOVING_ROTOR])) {
        const float mainRadius = (m_nModelIndex == MODEL_RCRAIDER || m_nModelIndex == MODEL_RCGOBLIN) ? 2.2f : 7.5f;
        DoBladeCollision(*mainPos, vehMat, -3, mainRadius, 1.0f);
    }

    if (auto tailPos = rotorWorldPos(m_aCarNodes[HELI_MOVING_ROTOR2])) {
        const float tailRadius = (m_nModelIndex == MODEL_RCRAIDER || m_nModelIndex == MODEL_RCGOBLIN) ? 0.45f : 1.2f;
        DoBladeCollision(*tailPos, vehMat, -3, tailRadius, 0.5f);
    }
}

// 0x6C5420 — `CHeli_PreRender_0x794f64`
void CHeli::PreRender() {
    CVehicle::PreRender();

    if (m_bSearchLightOn && m_fLightBrightness > 0.0f && CClock::GetIsTimeInRange(19u, 6u)) {
        const CVector mountOffset{ 0.0f, 3.5f, -0.3f };
        const CVector dest = GetMatrix().TransformPoint(mountOffset);
        AddHeliSearchLight(
            m_vecSearchLightTarget,
            dest,
            20.0f,
            10.0f,
            0u,
            1u,
            1u
        );
        return;
    }

    (void)GetColModel(); // matches Android `CEntity::GetColModel` side effects before suspension

    if (vehicleFlags.bIsDamaged) {
        const auto* const mi = GetVehicleModelInfo();
        const float upper = m_pHandlingData->m_fSuspensionUpperLimit;

        for (int32 w = 0; w < 4; w++) {
            float* lineLen = &m_aSuspensionLineLength[w];
            const float springLen = m_aSuspensionSpringLength[w];
            const float t = 1.0f - springLen / *lineLen;
            float f = (m_fWheelsSuspensionCompression[w] - t) / (1.0f - t);

            CVector wheelPos{};
            mi->GetWheelPosn(w, wheelPos, true);
            float z = wheelPos.z + upper;
            if (f > 0.0f) {
                z -= springLen * f;
            }

            const auto* physB = reinterpret_cast<const uint8*>(&m_nPhysicalFlags);
            const auto* vehB = reinterpret_cast<const uint8*>(&m_nVehicleUpperFlags);
            const bool physOk = ((physB[3] >> 2) & 1u) == 0;
            const bool vehOk = ((vehB[2] >> 1) & 1u) == 0;

            if (z <= m_wheelPosition[w] && (physOk || vehOk)) {
                z = m_wheelPosition[w] + (z - m_wheelPosition[w]) * 0.75f;
            }
            m_wheelPosition[w] = z;
        }
    }

    UpdateWheelMatrix(4, 1);
    UpdateWheelMatrix(7, 1);
    UpdateWheelMatrix(2, 1);
    UpdateWheelMatrix(5, 1);

    if (m_nModelIndex != MODEL_RCRAIDER && m_nModelIndex != MODEL_RCGOBLIN) {
        DoHeliDustEffect(1.0f, 1.0f);
    }

    const float timeStep = CTimer::GetTimeStep();
    float mainRotorOmega = m_fHeliRotorSpeed;
    if (m_nModelIndex >= MODEL_SEASPAR && m_nModelIndex < MODEL_SEASPAR + 0x33) {
        constexpr uint64 kMask = 0x4030'0004'0000'1ULL;
        const uint32 idx = static_cast<uint32>(m_nModelIndex - MODEL_SEASPAR) & 0x3Fu;
        if (((1ULL << idx) & kMask) != 0) {
            mainRotorOmega *= 1.66f;
        }
    }

    m_fMainRotorAngle -= timeStep * mainRotorOmega;
    while (m_fMainRotorAngle < -TWO_PI) {
        m_fMainRotorAngle += TWO_PI;
    }

    const float rearMult = (m_nModelIndex == MODEL_LEVIATHN) ? 2.0f : 2.3f;
    float rear = m_fRearRotorAngle - m_fHeliRotorSpeed * rearMult * timeStep;
    while (rear > TWO_PI) {
        rear -= TWO_PI;
    }
    m_fRearRotorAngle = rear;

    const auto applyRotor = [&](eHeliNodes node, float angle, bool useX) {
        RwFrame* fr = m_aCarNodes[node];
        if (!fr) {
            return;
        }
        CMatrix m;
        m.Attach(RwFrameGetMatrix(fr), false);
        const CVector pos = m.GetPosition();
        if (useX) {
            m.SetRotateX(angle);
        } else {
            m.SetRotateZ(angle);
        }
        m.GetPosition() = pos;
        m.UpdateRW();
    };

    applyRotor(HELI_STATIC_ROTOR, m_fMainRotorAngle, false);
    applyRotor(HELI_MOVING_ROTOR, m_fMainRotorAngle, false);
    applyRotor(HELI_STATIC_ROTOR2, m_fRearRotorAngle, true);
    applyRotor(HELI_MOVING_ROTOR2, m_fRearRotorAngle, true);

    CShadows::StoreShadowForVehicle(this, VEH_SHD_HELI);
}

namespace {

// Android `DAT_00861c50` / `DAT_00861c60`: local offsets for SWAT rope top speed (≈ FindSwat / 50)
constexpr float s_SwatRopeAttachLocalX[4]{ -0.024f, 0.024f, -0.024f, 0.024f };
constexpr float s_SwatRopeAttachLocalY[4]{ -0.02f, -0.02f, 0.02f, 0.02f };

// Android `DAT_00861c40`: delay before searchlight gun can fire again (ms), index = wantedLevel - 3
constexpr uint32 s_HeliSearchlightFirePauseMs[4]{ 5000u, 6000u, 7000u, 8000u };

} // namespace

// 0x6C7050 — `CHeli_ProcessControl_0x793978`
void CHeli::ProcessControl() {
    CAutomobile::ProcessControl();

    if (!vehicleFlags.bEngineOn && m_pDustParticle) {
        m_pDustParticle->Kill();
        m_pDustParticle = nullptr;
        m_heliDustFxTimeConst = 0.0f;
    }

    const uint32 padIdx = m_pDriver && m_pDriver->m_nPedType == PED_TYPE_PLAYER2 ? 1u : 0u;
    CPad* pad = CPad::GetPad(static_cast<int32>(padIdx));

    if (GetStatus() == STATUS_PLAYER && pad->HornJustDown()) {
        m_bSearchLightOn = !m_bSearchLightOn;
    }

    const auto* physBytes = reinterpret_cast<const uint8*>(&m_nPhysicalFlags);
    const bool bAbortSearchlightPath = ((physBytes[3] >> 5) & 1u) != 0 || CCullZones::PlayerNoRain();

    bool bPoliceChaseGun = false;
    bool bSearchLightOnCalc = false;
    CHeli* targetHeli = nullptr;

    if (bAbortSearchlightPath) {
        m_fLightBrightness = 0.0f;
    } else {
        uint8 bVar3 = 0;

        if (m_autoPilot.m_nCarMission == MISSION_HELI_POLICE_BEHAVIOUR) {
            CVehicle* pv = FindPlayerVehicle(-1, false);
            const bool playerInAir =
                pv && (pv->m_nVehicleType == VEHICLE_TYPE_HELI || pv->m_nVehicleType == VEHICLE_TYPE_PLANE);

            if (playerInAir) {
                if (static_cast<uint32>(GetStatus()) < 8u && m_nModelIndex == MODEL_POLMAV) {
                    bSearchLightOnCalc = m_bSearchLightOn;
                }
            } else {
                bVar3 = 1;
                bSearchLightOnCalc = true;
            }
        } else {
            if (m_autoPilot.m_nCarMission == MISSION_HELI_FOLLOW_ENTITY && m_autoPilot.m_TargetEntity
                && (m_nHeliFlags & 2u) != 0) {
                targetHeli = reinterpret_cast<CHeli*>(m_autoPilot.m_TargetEntity);
                bSearchLightOnCalc = true;
            } else if (static_cast<uint32>(GetStatus()) < 8u && m_nModelIndex == MODEL_POLMAV) {
                bSearchLightOnCalc = m_bSearchLightOn;
            }
        }

        const bool bNotSubmerged = (m_nPhysicalFlags & 0x100u) == 0;
        bPoliceChaseGun = (bVar3 != 0) && bNotSubmerged;
        bSearchLightOnCalc = bSearchLightOnCalc && bNotSubmerged;
        m_bSearchLightOn = bSearchLightOnCalc;

        if (m_bSearchLightOn) {
            CPhysical* aimPhys = this;
            if (targetHeli) {
                aimPhys = targetHeli;
            } else if (bVar3 != 0) {
                if (CEntity* ent = FindPlayerEntity(-1)) {
                    aimPhys = ent->AsPhysical();
                }
            }

            CVector aimPos = aimPhys->GetPosition();
            if (aimPhys != this) {
                // Android: target entity uses matrix translation only
            } else {
                const CMatrix& M = GetMatrix();
                const CVector fwd = M.GetForward();
                const CVector up = M.GetUp();
                const CVector& p = GetPosition();
                aimPos.x = p.x + fwd.x * 10.0f - up.x * 30.0f;
                aimPos.y = p.y + fwd.y * 10.0f - up.y * 30.0f;
                aimPos.z = p.z + fwd.z * 10.0f - up.z * 30.0f;
            }

            const uint32 now = CTimer::GetTimeInMS();
            int32 i14 = static_cast<int32>(now - m_nLastSearchLightSample);
            const int32 i15 = i14 - 1000;

            float f33{};
            float f31{};
            float f36{};
            float f35{};

            if (i15 == 0 || i14 < 1000) {
                f36 = m_aOldSearchLightX[1];
                f33 = m_aOldSearchLightX[2];
                f35 = m_aOldSearchLightY[1];
                f31 = m_aOldSearchLightY[2];
            } else {
                float f38 = m_aOldSearchLightX[3];
                float f37 = m_aOldSearchLightY[3];
                float f26 = m_aOldSearchLightX[2];
                float f27 = m_aOldSearchLightY[2];
                f33 = m_aOldSearchLightX[1];
                f31 = m_aOldSearchLightY[1];

                const float predX = aimPos.x + aimPhys->m_vecMoveSpeed.x * 50.0f * 2.0f;
                const float predY = aimPos.y + aimPhys->m_vecMoveSpeed.y * 50.0f * 2.0f;
                uint32 U28 = m_nLastSearchLightSample + 1000u;

                float f4 = f38, f5 = f37, f6 = f26, f7 = f27, f8 = f33, f9 = f31;
                f36 = m_aOldSearchLightX[0];
                f35 = m_aOldSearchLightY[0];

                if (i14 < 0x7D1) {
                    f4 = m_aOldSearchLightX[4];
                    f5 = m_aOldSearchLightY[4];
                    i14 = i15;
                } else {
                    int32 i15Loop = i15;
                    float slot5x = f4;
                    float slot5y = f5;
                    bool cont;
                    do {
                        slot5x = f4;
                        slot5y = f5;
                        f31 = f35;
                        f33 = f36;
                        f27 = f9;
                        f26 = f8;
                        f37 = f7;
                        f38 = f6;
                        i14 = i15Loop - 1000;
                        U28 += 1000u;
                        cont = i15Loop > 2000;
                        i15Loop = i14;
                        f4 = f38;
                        f5 = f37;
                        f6 = f26;
                        f7 = f27;
                        f8 = f33;
                        f9 = f31;
                        f36 = predX;
                        f35 = predY;
                    } while (cont);
                    f4 = slot5x;
                    f5 = slot5y;
                }

                m_aOldSearchLightX[0] = predX;
                m_aOldSearchLightY[0] = predY;
                m_aOldSearchLightX[5] = f4;
                m_aOldSearchLightY[5] = f5;
                m_aOldSearchLightX[4] = f38;
                m_aOldSearchLightY[4] = f37;
                m_aOldSearchLightX[3] = f26;
                m_aOldSearchLightY[3] = f27;
                m_aOldSearchLightX[2] = f33;
                m_aOldSearchLightY[2] = f31;
                m_aOldSearchLightX[1] = f36;
                m_aOldSearchLightY[1] = f35;
                m_nLastSearchLightSample = U28;
            }

            const float interp = static_cast<float>(i14) / 1000.0f;
            f33 = (1.0f - interp) * f33 + f36 * interp;
            f31 = (1.0f - interp) * f31 + f35 * interp;
            m_vecSearchLightTarget.x = f33;
            m_vecSearchLightTarget.y = f31;
            m_vecSearchLightTarget.z = aimPos.z;

            const CVector& hp = GetPosition();
            const float dx = f33 - hp.x;
            const float dy = f31 - hp.y;
            float distXY = std::sqrt(dx * dx + dy * dy);
            float bright = 0.0f;
            if (distXY <= 60.0f) {
                bright = 1.0f;
                if (distXY >= 40.0f) {
                    bright = (distXY - 40.0f) / -20.0f + 1.0f;
                }
            }
            m_fLightBrightness = bright;

            if (bright < 0.9f
                || 49.0f < (aimPos.y - f31) * (aimPos.y - f31) + (aimPos.x - f33) * (aimPos.x - f33)) {
                m_nLastTimeSearchLightWasTooFarAwayToShoot = now;
                m_nGunFiringTime = now;
            } else if (m_nNextTalkTimer < now) {
                m_nNextTalkTimer = now + (static_cast<uint32>(CGeneral::GetRandomNumber()) & 0xFFFu) + 0x1194u;
            }

            if (bPoliceChaseGun) {
                CPlayerPed* player = FindPlayerPed(-1);
                uint32 pauseMs = 999999u;
                if (player && player->GetWanted()) {
                    const int32 wlRel = static_cast<int32>(player->GetWanted()->GetWantedLevel()) - WANTED_LEVEL_3;
                    if (wlRel >= 0 && wlRel < 4) {
                        pauseMs = s_HeliSearchlightFirePauseMs[static_cast<size_t>(wlRel)];
                    }
                }
                if (player && player->GetWanted() && player->GetWanted()->GetWantedLevel() != WANTED_CLEAN) {
                    AudioEngine.SayPedless(
                        AE_SPEECH_PED,
                        CTX_GLOBAL_POLICE_HELICOPTER,
                        this,
                        0u,
                        1.0f,
                        false,
                        false,
                        false
                    );
                }
                if (CCullZones::NoPolice()) {
                    pauseMs >>= 1;
                }
                if (targetHeli != reinterpret_cast<CHeli*>(FindPlayerVehicle(-1, false))) {
                    pauseMs = 5000u;
                }

                CWanted* wanted = FindPlayerWanted(-1);
                uint32 shotRef = m_nLastTimeSearchLightWasTooFarAwayToShoot;
                uint32 gunTime = CTimer::GetTimeInMS();

                if (wanted && !wanted->BackOff()) {
                    const CVector gunOrigin = GetMatrix().TransformPoint({ 0.0f, 3.5f, -1.0f });

                    if (shotRef + pauseMs < CTimer::GetTimeInMS()
                        && CTimer::GetPreviousTimeInMS() <= shotRef + pauseMs) {
                        const bool los = CWorld::GetIsLineOfSightClear(
                            gunOrigin, aimPos, true, false, false, false, false, false, false);
                        gunTime = CTimer::GetTimeInMS();
                        if (los) {
                            shotRef = m_nLastTimeSearchLightWasTooFarAwayToShoot;
                        } else {
                            m_nLastTimeSearchLightWasTooFarAwayToShoot = CTimer::GetTimeInMS();
                            m_nGunFiringTime = gunTime;
                            shotRef = gunTime;
                        }
                    }

                    if (shotRef + pauseMs < gunTime && m_nGunFiringTime < gunTime) {
                        CVector tgt = aimPos;
                        tgt.x += static_cast<float>(static_cast<int32>(CGeneral::GetRandomNumber() & 0xFF) - 0x80) * 0.02f;
                        tgt.y += static_cast<float>(static_cast<int32>(CGeneral::GetRandomNumber() & 0xFF) - 0x80) * 0.02f;
                        CVector dir = aimPos - gunOrigin;
                        dir.Normalise();
                        const CVector end = tgt + dir * 3.0f;
                        const CVector start = gunOrigin + dir * 3.0f;
                        FireOneInstantHitRound(start, end, 20);
                        AudioEngine.ReportWeaponEvent(AE_WEAPON_FIRE, WEAPON_M4, this);
                        const int32 rshot = CGeneral::GetRandomNumber();
                        const int32 nextGap = (static_cast<float>(rshot) * 4.656613e-10f) < 0.15f ? 150 : 400;
                        m_nGunFiringTime = static_cast<uint32>(nextGap) + CTimer::GetTimeInMS();
                    }
                } else if (wanted) {
                    const uint32 t = CTimer::GetTimeInMS();
                    m_nLastTimeSearchLightWasTooFarAwayToShoot = t;
                    m_nGunFiringTime = t;
                }
            }
        }
    }

    if (m_autoPilot.m_nCarMission == MISSION_HELI_POLICE_BEHAVIOUR && m_nNumSwatOccupants != 0) {
        SendDownSwat();
        g_InterestingEvents.Add(CInterestingEvents::INTERESTING_EVENT_21, this);
    }

    for (int32 swatIdx = 0; swatIdx < 4; swatIdx++) {
        if (m_aSwatState[static_cast<size_t>(swatIdx)] == 0) {
            continue;
        }
        m_aSwatState[static_cast<size_t>(swatIdx)] =
            static_cast<uint8>(m_aSwatState[static_cast<size_t>(swatIdx)] + 0xFF);

        const CVector swatLocal = FindSwatPositionRelativeToHeli(swatIdx);
        const CVector local{ swatLocal.x, swatLocal.y, -0.5f };

        const CVector world = GetMatrix().TransformPoint(local);
        const uint32 ropeId = static_cast<uint32>(reinterpret_cast<uintptr_t>(this) + static_cast<uintptr_t>(swatIdx));
        CRopes::RegisterRope(
            ropeId,
            static_cast<uint32>(eRopeType::SWAT),
            world,
            false,
            0u,
            0u,
            nullptr,
            20000u
        );

        if (m_aSwatState[static_cast<size_t>(swatIdx)] == 0) {
            CVector velLocal{ s_SwatRopeAttachLocalX[static_cast<size_t>(swatIdx)],
                              s_SwatRopeAttachLocalY[static_cast<size_t>(swatIdx)],
                              -0.025f };
            const CVector velWorld = GetMatrix().TransformVector(velLocal);
            CRopes::SetSpeedOfTopNode(
                ropeId,
                { static_cast<float>(static_cast<int32>(velWorld.x)),
                  static_cast<float>(static_cast<int32>(velWorld.y)),
                  0.0f }
            );
        }
    }

    UpdateWinch();
    ProcessWeapons();

    if ((g_InterestingEvents.m_nFlags & 1u) != 0) {
        float chance = (CTimer::GetTimeStep() / 50.0f) / 10.0f;
        if (bPoliceChaseGun) {
            chance += chance;
        }
        const int32 r = CGeneral::GetRandomNumber();
        if (static_cast<float>(r) * 4.656613e-10f < chance) {
            g_InterestingEvents.Add(CInterestingEvents::ZELDICK_OCCUPATION, this);
        }
    }
}
