#include "StdInc.h"

#include "TaskSimpleCarSetPedOut.h"

#include "CarEnterExit.h"
#include "Enums/ePedState.h"
#include "Enums/ePedType.h"
#include "Enums/eVehicleType.h"
#include "Garages.h"
#include "Bike.h"
#include "Ped.h"
#include "TaskComplexWander.h"
#include "TaskManager.h"
#include "TaskSimplePlayerOnFoot.h"
#include "TaskSimpleStandStill.h"
#include "Vehicle.h"

#include <cmath>

CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut(CVehicle* targetVehicle, eTargetDoor nTargetDoor, bool bSwitchOffEngine, bool warpingOutOfCar) :
    m_nTargetDoor{ nTargetDoor },
    m_pTargetVehicle{ targetVehicle },
    m_bSwitchOffEngine{ bSwitchOffEngine },
    m_bWarpingOutOfCar{ warpingOutOfCar }
{
    CEntity::SafeRegisterRef(m_pTargetVehicle);
}

CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut() {
    CEntity::SafeCleanUpRef(m_pTargetVehicle);
}

// 0x6479B0
void CTaskSimpleCarSetPedOut::PositionPedOutOfCollision(CPed* ped, CVehicle* veh, int32 door) {
    ped->PositionPedOutOfCollision(door, veh, true);
}

// 0x649F50
CTask* CTaskSimpleCarSetPedOut::Clone() const {
    auto* cloned = new CTaskSimpleCarSetPedOut(m_pTargetVehicle, m_nTargetDoor, m_bSwitchOffEngine, m_bWarpingOutOfCar);
    cloned->m_bFallingOutOfCar     = m_bFallingOutOfCar;
    cloned->m_bKnockedOffBike      = m_bKnockedOffBike;
    cloned->m_nDoorFlagsToClear    = m_nDoorFlagsToClear;
    cloned->m_nNumGettingInToClear = m_nNumGettingInToClear;
    return cloned;
}

// 0x647D10
bool CTaskSimpleCarSetPedOut::ProcessPed(CPed* ped) {
    ped->m_bUsesCollision = true;
    ped->bInVehicle       = false;

    ped->UpdateStatLeavingVehicle();

    if (!m_bKnockedOffBike) {
        PositionPedOutOfCollision(ped, nullptr, m_nTargetDoor);
    }

    CCarEnterExit::RemoveCarSitAnim(ped);
    ped->RestartNonPartialAnims();

    if (!m_bKnockedOffBike && !m_bFallingOutOfCar && m_pTargetVehicle && m_pTargetVehicle->m_nVehicleType != VEHICLE_TYPE_PLANE) {
        ped->m_vecMoveSpeed = CVector{};
    }

    if (ped->m_pVehicle) {
        if (m_nDoorFlagsToClear != 0) {
            m_pTargetVehicle->ClearGettingOutFlags(m_nDoorFlagsToClear);
        }
        if (m_nNumGettingInToClear != 0) {
            m_pTargetVehicle->m_nNumGettingIn = static_cast<uint8>(
                m_pTargetVehicle->m_nNumGettingIn - m_nNumGettingInToClear);
        }

        CVehicle* veh = ped->m_pVehicle;
        if (veh->m_pDriver == ped) {
            veh->RemoveDriver(!m_bSwitchOffEngine);
            // Android 0x710dc4: after RemoveDriver the vehicle status is forced to STATUS_ABANDONED.
            veh->SetStatus(STATUS_ABANDONED);
            if (veh->m_nDoorLock == CARLOCK_COP_CAR) {
                veh->m_nDoorLock = CARLOCK_UNLOCKED;
            }
            if (ped->m_nPedType == PED_TYPE_COP && veh->IsLawEnforcementVehicle()) {
                veh->ChangeLawEnforcerState(false);
            }
        } else {
            veh->RemovePassenger(ped);
        }

        CVector pos = ped->GetPosition();
        if (CGarages::IsPointWithinAnyGarage(pos)) {
            CVehicle* gv = ped->m_pVehicle;
            gv->ClearPackedLightScriptByteForGaragePedExit();
            gv->ClearGarageRelatedPackedByteAt0x4A8();
            gv->vehicleFlags.bConsideredByPlayer = false;
        }
    }

    if (!m_bFallingOutOfCar && !m_bKnockedOffBike) {
        if (CVehicle* v = ped->m_pVehicle) {
            if (v->m_nVehicleType == VEHICLE_TYPE_BIKE
                && std::fabs(v->m_vecMoveSpeed.x) < 0.1f
                && std::fabs(v->m_vecMoveSpeed.y) < 0.1f) {
                static_cast<CBike*>(v)->MarkDriveByPedExitedFromNearlyStationaryBike();
            }
        }
    }

    CTask* nextTask{};
    if (ped->IsPlayer()) {
        nextTask = new CTaskSimplePlayerOnFoot();
    } else if (ped->IsCreatedByMission()) {
        nextTask = new CTaskSimpleStandStill(999'999, true, false, 8.0f);
    } else {
        nextTask = CTaskComplexWander::GetWanderTaskByPedType(ped);
    }

    ped->GetTaskManager().SetTask(nextTask, TASK_PRIMARY_DEFAULT);

    ped->ReplaceWeaponWhenExitingVehicle();
    ped->bHasJustLeftCar = true;
    ped->SetPedState(PEDSTATE_IDLE);

    if (m_pTargetVehicle && m_pTargetVehicle->physicalFlags.bTouchingWater) {
        ped->physicalFlags.bTouchingWater = true;
    }

    return true;
}
