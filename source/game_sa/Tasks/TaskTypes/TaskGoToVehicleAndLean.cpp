#include "StdInc.h"

#include "TaskGoToVehicleAndLean.h"

#include "Animation/AnimManager.h"
#include "Core/Matrix.h"
#include "Entity/Ped/Ped.h"
#include "Entity/Vehicle/Vehicle.h"
#include "General.h"
#include "ModelInfo.h"
#include "PedIntelligence.h"
#include "Streaming.h"
#include "TaskComplexGangLeader.h"
#include "TaskComplexGoToPointAndStandStill.h"
#include "TaskLeanOnVehicle.h"
#include "TaskSimpleAchieveHeading.h"
#include "TaskSimpleStandStill.h"

void CTaskGoToVehicleAndLean::InjectHooks() {
    RH_ScopedVirtualClass(CTaskGoToVehicleAndLean, 0x86FAC8, 11);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedInstall(Constructor, 0x660E60);
    RH_ScopedInstall(Destructor, 0x660EE0);
    RH_ScopedInstall(Clone, 0x6621B0, { .reversed = true });
    RH_ScopedInstall(MakeAbortable, 0x664500, { .reversed = true });
    RH_ScopedInstall(CreateNextSubTask, 0x664590, { .reversed = true });
    RH_ScopedInstall(CreateFirstSubTask, 0x664D40, { .reversed = true });
    RH_ScopedInstall(ControlSubTask, 0x664E60, { .reversed = true });
    RH_ScopedInstall(CalcTargetPos, 0x664770, { .reversed = true });
}

// 0x660E60
CTaskGoToVehicleAndLean::CTaskGoToVehicleAndLean(CVehicle* vehicle, int32 leanAnimDurationInMs) : CTaskComplex() {
    m_Vehicle                = vehicle;
    m_LeanAnimDurationInMs   = leanAnimDurationInMs;
    m_LeanOnVehicle          = false;
    field_15                 = false;
    field_16[0] = field_16[1] = 0;
    m_targetPos              = CVector{};
    CEntity::SafeRegisterRef(m_Vehicle);
}

// 0x660EE0
CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean() {
    if (m_LeanOnVehicle) {
        CAnimManager::RemoveAnimBlockRef(CAnimManager::GetAnimationBlockIndex("gangs"));
        m_LeanOnVehicle = false;
    }
    CEntity::SafeCleanUpRef(m_Vehicle);
}

// 0x6621B0
CTask* CTaskGoToVehicleAndLean::Clone() const {
    auto* cloned = new CTaskGoToVehicleAndLean(m_Vehicle, m_LeanAnimDurationInMs);
    cloned->m_LeanOnVehicle = m_LeanOnVehicle;
    cloned->field_15        = field_15;
    cloned->field_16[0]     = field_16[0];
    cloned->field_16[1]     = field_16[1];
    cloned->m_targetPos     = m_targetPos;
    return cloned;
}

// 0x664770 — Android `CTaskGoToVehicleAndLean::CalcTargetPos` @ 0x72ea10
CVector CTaskGoToVehicleAndLean::CalcTargetPos(CPed* ped) {
    CVehicle* const veh = m_Vehicle;
    const auto* const mi = CModelInfo::GetModelInfo(veh->m_nModelIndex);
    const float       bbMinX = mi->m_pColModel->m_boundBox.m_vecMin.x;
    const float       bbMaxX = mi->m_pColModel->m_boundBox.m_vecMax.x;

    const CVector pedPos = ped->GetPosition();
    const CVector vehPos = veh->GetPosition();
    const CVector diff   = pedPos - vehPos;
    const CVector right  = veh->m_matrix ? veh->GetRight() : veh->GetRightVector();
    const float   lateral = DotProduct(diff, right);
    const float   localX  = (lateral > 0.f) ? (bbMaxX + 0.5f) : (bbMinX - 0.5f);
    field_15              = lateral > 0.f;

    const CVector localOffset{ localX, 0.f, 0.f };
    if (veh->m_matrix) {
        return (*veh->m_matrix) * localOffset;
    }
    return vehPos + right * localX;
}

// 0x664500
bool CTaskGoToVehicleAndLean::MakeAbortable(CPed* ped, eAbortPriority priority, const CEvent* event) {
    const bool subAborted = m_pSubTask && m_pSubTask->MakeAbortable(ped, priority, event);
    if (priority == ABORT_PRIORITY_IMMEDIATE || subAborted) {
        DoTidyUp(ped);
        return true;
    }
    return false;
}

// 0x664590
CTask* CTaskGoToVehicleAndLean::CreateNextSubTask(CPed* ped) {
    // Android `CTaskGoToVehicleAndLean::CreateNextSubTask` (0x72e768) keeps the per-frame work-block
    // under `if (m_pVehicle != nullptr)`, but ALWAYS falls through to the trailing
    // `MakeAbortable(IMMEDIATE)` cleanup on m_pSubTask. The previous code short-circuited via
    // `if (!m_Vehicle || !m_pSubTask) return nullptr;`, skipping the cleanup whenever m_Vehicle
    // was null — leaving the sub-task dangling instead of properly tearing it down.
    if (!m_pSubTask) {
        return nullptr;
    }
    if (!m_Vehicle) {
        m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_IMMEDIATE, nullptr);
        return nullptr;
    }

    const eTaskType tt = m_pSubTask->GetTaskType();

    if (tt == TASK_COMPLEX_GO_TO_POINT_AND_STAND_STILL) {
        CVector r = m_Vehicle->m_matrix ? m_Vehicle->GetRight() : m_Vehicle->GetRightVector();
        if (!field_15) {
            r = -r;
        }
        float heading = CGeneral::GetRadianAngleBetweenPoints(r.x, r.y, 0.f, 0.f);
        heading       = CGeneral::LimitRadianAngle(heading);
        return new CTaskSimpleAchieveHeading(heading, 0.5f, 0.2f);
    }

    if (tt == TASK_SIMPLE_ACHIEVE_HEADING || tt == TASK_SIMPLE_STAND_STILL) {
        if (!m_LeanOnVehicle) {
            return new CTaskSimpleStandStill(500, false, false, 8.0f);
        }
        return new CTaskLeanOnVehicle(m_Vehicle, m_LeanAnimDurationInMs, 0u);
    }

    if (m_Vehicle) {
        m_Vehicle->vehicleFlags.bHasGangLeaningOn = false;
    }
    if (m_pSubTask) {
        m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_IMMEDIATE, nullptr);
    }
    return nullptr;
}

// 0x664D40
CTask* CTaskGoToVehicleAndLean::CreateFirstSubTask(CPed* ped) {
    if (!m_Vehicle) {
        if (m_pSubTask) {
            m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_IMMEDIATE, nullptr);
        }
        return nullptr;
    }

    if (!m_Vehicle->vehicleFlags.bHasGangLeaningOn) {
        m_Vehicle->vehicleFlags.bHasGangLeaningOn = true;
        m_targetPos = CalcTargetPos(ped);
        if ((m_targetPos - ped->GetPosition()).SquaredMagnitude() < 1.0f) {
            return nullptr;
        }
        return new CTaskComplexGoToPointAndStandStill(PEDMOVE_WALK, m_targetPos, 0.05f, 2.0f, false, true);
    }

    m_Vehicle->vehicleFlags.bHasGangLeaningOn = false;
    if (m_pSubTask) {
        m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_IMMEDIATE, nullptr);
    }
    return nullptr;
}

// 0x664E60
CTask* CTaskGoToVehicleAndLean::ControlSubTask(CPed* ped) {
    // Android `CTaskGoToVehicleAndLean::ControlSubTask` (0x72eb28) falls through to a
    // `MakeAbortable(IMMEDIATE)` cleanup on m_pSubTask even when m_pVehicle is null. The
    // previous `if (!m_Vehicle) return nullptr;` skipped that cleanup, leaking the active
    // sub-task on vehicle teardown.
    if (!m_Vehicle) {
        if (m_pSubTask) {
            m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_IMMEDIATE, nullptr);
        }
        return nullptr;
    }

    if (ped->GetIntelligence()->m_StaticCounter > 30) {
        m_Vehicle->vehicleFlags.bHasGangLeaningOn = false;
        if (m_pSubTask) {
            m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_IMMEDIATE, nullptr);
        }
        return nullptr;
    }

    const CVector pedPos = ped->GetPosition();
    const CVector relSp  = m_Vehicle->GetSpeed(pedPos);

    const bool lowDriverSpeed = !m_Vehicle->m_pDriver && relSp.Magnitude() <= 0.01f;

    const bool leisureDenied = m_pSubTask && !m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_LEISURE, nullptr);

    const CVector newTarget = CalcTargetPos(ped);
    const bool    atTarget  = (newTarget - m_targetPos).SquaredMagnitude() <= 0.010000001f;

    if ((lowDriverSpeed || leisureDenied) && (atTarget || leisureDenied)) {
        if (m_LeanOnVehicle) {
            if (!CTaskComplexGangLeader::ShouldLoadGangAnims()) {
                const auto blk = CAnimManager::GetAnimationBlockIndex("gangs");
                CAnimManager::RemoveAnimBlockRef(blk);
                m_LeanOnVehicle = false;
            }
        } else if (CTaskComplexGangLeader::ShouldLoadGangAnims()) {
            const auto blk = CAnimManager::GetAnimationBlockIndex("gangs");
            if (CAnimManager::GetAnimBlocks()[blk].IsLoaded) {
                CAnimManager::AddAnimBlockRef(blk);
                m_LeanOnVehicle = true;
            } else {
                CStreaming::RequestModel(IFPToModelId(blk), STREAMING_KEEP_IN_MEMORY);
            }
        }
        return m_pSubTask;
    }

    m_Vehicle->vehicleFlags.bHasGangLeaningOn = false;
    if (!m_pSubTask) {
        return nullptr;
    }
    m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_IMMEDIATE, nullptr);
    return nullptr;
}

// 0x660F60
void CTaskGoToVehicleAndLean::DoTidyUp(CPed* ped) {
    if (m_Vehicle) {
        m_Vehicle->vehicleFlags.bHasGangLeaningOn = false;
    }

    if (m_pSubTask) {
        m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_IMMEDIATE, nullptr);
    }
}
