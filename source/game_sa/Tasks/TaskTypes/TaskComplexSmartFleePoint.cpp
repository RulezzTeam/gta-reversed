#include "StdInc.h"
#include "TaskComplexSmartFleePoint.h"

#include "General.h"
#include "IKChainManager_c.h"
#include "PedIntelligence.h"
#include "TaskComplexLeaveAnyCar.h"
#include "TaskComplexSequence.h"
#include "TaskComplexWander.h"
#include "TaskComplexWanderFlee.h"
#include "TaskSimpleRunAnim.h"
#include "TaskSimpleStandStill.h"
#include "TaskSimpleTired.h"
#include "Audio/Enums/PedSpeechContexts.h"

void CTaskComplexSmartFleePoint::InjectHooks() {
    RH_ScopedVirtualClass(CTaskComplexSmartFleePoint, 0x86f744, 11);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedInstall(Constructor, 0x65BD20);
    RH_ScopedInstall(Destructor, 0x65BDB0);

    RH_ScopedInstall(SetDefaultTaskWanderDir, 0x65BE00);
    RH_ScopedInstall(ComputeFleeDir, 0x65BE40);
    RH_ScopedInstall(CreateSubTask, 0x65BE80);
    RH_ScopedInstall(SetFleePosition, 0x65C3C0);

    RH_ScopedVMTInstall(Clone, 0x65CED0);
    RH_ScopedVMTInstall(GetTaskType, 0x65BDA0);
    RH_ScopedVMTInstall(MakeAbortable, 0x65BDC0);
    RH_ScopedVMTInstall(CreateNextSubTask, 0x65C0C0);
    RH_ScopedVMTInstall(CreateFirstSubTask, 0x65C140);
    RH_ScopedVMTInstall(ControlSubTask, 0x65C1E0);
}

// 0x65BD20
CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint(CVector const& fleePos, bool doScream, float safeDist, int32 fleeTimeMs) :
    m_fleePoint{fleePos},
    m_doScream{doScream},
    m_safeDist{safeDist},
    m_fleeTimeMs{fleeTimeMs}
{
    m_timer.Start(m_fleeTimeMs);
}

CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint(const CTaskComplexSmartFleePoint& o)
    : CTaskComplexSmartFleePoint{o.m_fleePoint, o.m_doScream, o.m_safeDist, o.m_fleeTimeMs}
{
}

// 0x65BE00
// libGTASA: void SetDefaultTaskWanderDir(CTaskComplexSmartFleePoint * this, CPed * pPed)
void CTaskComplexSmartFleePoint::SetDefaultTaskWanderDir(CPed* ped) {
    auto* const pTaskDefault = static_cast<CTaskComplexWander*>(
        ped->GetIntelligence()->GetTaskManager().GetTaskPrimary(TASK_PRIMARY_DEFAULT)
    );
    if (pTaskDefault && pTaskDefault->GetTaskType() == TASK_COMPLEX_WANDER) {
        // CTaskComplexWander::ContinueFrom @ 0x669D50 (not yet restored in this project)
        plugin::CallMethod<0x669D50, CTaskComplexWander*, CTaskComplexWander*>(
            pTaskDefault, static_cast<CTaskComplexWander*>(m_pSubTask)
        );
    }
}

// 0x65BE40
// libGTASA: UINT8 ComputeFleeDir(CTaskComplexSmartFleePoint * this, CPed * pPed)
uint8 CTaskComplexSmartFleePoint::ComputeFleeDir(CPed* ped) {
    const auto& pedPos = ped->GetPosition();
    return static_cast<uint8>(CGeneral::GetNodeHeadingFromVector(
        pedPos.x - m_fleePoint.x,
        pedPos.y - m_fleePoint.y
    ));
}

// 0x65BE80
// libGTASA: CTask * CreateSubTask(CTaskComplexSmartFleePoint * this, int iSubTaskType, CPed * pPed)
CTask* CTaskComplexSmartFleePoint::CreateSubTask(eTaskType taskType, CPed* ped) {
    switch (taskType) {
    case TASK_SIMPLE_STAND_STILL: {
        SetDefaultTaskWanderDir(ped);
        return new CTaskSimpleStandStill{0, false, false, 8.0f};
    }
    case TASK_COMPLEX_SEQUENCE: {
        if (m_moveState != PEDMOVE_SPRINT) {
            return nullptr;
        }
        auto* const seq = new CTaskComplexSequence{};
        seq->AddTask(new CTaskSimpleRunAnim{ANIM_GROUP_DEFAULT, ANIM_ID_FLEE_LKAROUND_01, 4.0f, false});
        seq->AddTask(new CTaskSimpleTired{2000u});
        return seq;
    }
    case TASK_COMPLEX_WANDER: {
        return new CTaskComplexWanderFlee{m_moveState, m_fleeDir};
    }
    case TASK_COMPLEX_LEAVE_ANY_CAR: {
        return new CTaskComplexLeaveAnyCar{0, true, false};
    }
    default:
        return nullptr;
    }
}

// 0x65C3C0
// libGTASA: void SetFleePosition(CTaskComplexSmartFleePoint * this, CVector * vFleePos, float fSafeDistance, bool bScream)
void CTaskComplexSmartFleePoint::SetFleePosition(CVector const& fleePos, float safeDistance, bool scream) {
    if (m_fleePoint.x != fleePos.x
     || m_fleePoint.y != fleePos.y
     || m_fleePoint.z != fleePos.z
     || m_safeDist    != safeDistance
    ) {
        m_fleePoint            = fleePos;
        m_safeDist             = safeDistance;
        m_hasFleePointChanged  = true;
    }
    m_doScream = scream;
}

// 0x65BDC0
// libGTASA: bool MakeAbortable - inherited from CTaskComplex (forwards to sub-task).
// Windows IDA shows the function exists at 0x65BDC0 but matches CTaskComplex::MakeAbortable.
bool CTaskComplexSmartFleePoint::MakeAbortable(CPed* ped, eAbortPriority priority, CEvent const* event) {
    return m_pSubTask->MakeAbortable(ped, priority, event);
}

// 0x65C0C0
// libGTASA: CTask * CreateNextSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)
CTask* CTaskComplexSmartFleePoint::CreateNextSubTask(CPed* ped) {
    switch (m_pSubTask->GetTaskType()) {
    case TASK_SIMPLE_STAND_STILL:
        return CreateSubTask(TASK_COMPLEX_SEQUENCE, ped);
    case TASK_COMPLEX_SEQUENCE:
        return CreateSubTask(TASK_FINISHED, ped);
    case TASK_COMPLEX_LEAVE_ANY_CAR:
        m_fleeDir = ComputeFleeDir(ped);
        return CreateSubTask(TASK_COMPLEX_WANDER, ped);
    default:
        return nullptr;
    }
}

// 0x65C140
// libGTASA: CTask * CreateFirstSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)
CTask* CTaskComplexSmartFleePoint::CreateFirstSubTask(CPed* ped) {
    m_initalPos = ped->GetPosition();
    if (ped->bInVehicle && ped->m_pVehicle) {
        return CreateSubTask(TASK_COMPLEX_LEAVE_ANY_CAR, ped);
    }
    m_fleeDir = ComputeFleeDir(ped);
    return CreateSubTask(TASK_COMPLEX_WANDER, ped);
}

// 0x65C1E0
// libGTASA: CTask * ControlSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)
CTask* CTaskComplexSmartFleePoint::ControlSubTask(CPed* ped) {
    auto* pReturnTask = m_pSubTask;
    if (m_pSubTask->GetTaskType() != TASK_COMPLEX_WANDER) {
        if (g_ikChainMan.IsLooking(ped)) {
            g_ikChainMan.AbortLookAt(ped, 250u);
        }
        return m_pSubTask;
    }

    if (m_doScream) {
        ped->Say(CTX_GLOBAL_PAIN_PANIC, 0u, 0.1f, false, false, false);
    }

    auto* const pWanderFlee = static_cast<CTaskComplexWander*>(m_pSubTask);
    pWanderFlee->m_nMoveState = m_moveState;

    if (m_hasFleePointChanged) {
        m_hasFleePointChanged = false;
        if (m_timer.m_bStarted) {
            // Reset the timer to start now with the original duration.
            m_timer.m_nStartTime = CTimer::GetTimeInMS();
            m_timer.m_nInterval  = m_fleeTimeMs;
        }
        const auto newDir = ComputeFleeDir(ped);
        if (m_fleeDir != newDir) {
            m_fleeDir = newDir;
            // CTaskComplexWander::SetDir @ 0x669D30 (not yet restored in this project)
            plugin::CallMethod<0x669D30, CTaskComplexWander*, uint32>(pWanderFlee, newDir);
        }
        pReturnTask = m_pSubTask;
    } else if (m_timer.m_bStarted && m_timer.IsOutOfTime()) {
        // Flee timer expired - stop fleeing.
        pReturnTask = CreateSubTask(TASK_SIMPLE_STAND_STILL, ped);
    } else {
        const auto& pedPos = ped->GetPosition();
        const auto  toFlee = pedPos - m_fleePoint;
        const auto  safeSq = m_safeDist * m_safeDist;
        if (toFlee.SquaredMagnitude() > safeSq) {
            // Far enough from flee position; also far enough from start? Then stop.
            const auto fromStart = pedPos - m_initalPos;
            if (fromStart.SquaredMagnitude() > safeSq) {
                pReturnTask = CreateSubTask(TASK_SIMPLE_STAND_STILL, ped);
            }
        }
    }

    if (m_moveState == PEDMOVE_SPRINT) {
        if (!g_ikChainMan.IsLooking(ped)) {
            // 6% chance to play a look-at toward the flee position.
            constexpr int32 LOOK_CHANCE_PERCENT = 6;
            if (CGeneral::GetRandomNumberInRange(0, 100) < LOOK_CHANCE_PERCENT) {
                g_ikChainMan.LookAt(
                    "TaskSmartFleePoint",
                    ped,
                    nullptr,
                    2000,
                    eBoneTag::BONE_UNKNOWN,
                    &m_fleePoint,
                    false,
                    0.25f,
                    500,
                    3,
                    false
                );
            }
        }
    }
    return pReturnTask;
}
