#include "StdInc.h"
#include "TaskComplexSignalAtPed.h"

#include "AnimManager.h"
#include "General.h"
#include "IKChainManager_c.h"
#include "Streaming.h"
#include "TaskComplexGangLeader.h"
#include "TaskComplexTurnToFaceEntityOrCoord.h"
#include "TaskSimpleDoHandSignal.h"
#include "TaskSimpleRunAnim.h"
#include "TaskSimpleStandStill.h"

void CTaskComplexSignalAtPed::InjectHooks() {
    RH_ScopedVirtualClass(CTaskComplexSignalAtPed, 0x86fa8c, 11);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedInstall(Constructor, 0x660A30);
    RH_ScopedInstall(Destructor, 0x660AB0);

    RH_ScopedVMTInstall(Clone, 0x662140);
    RH_ScopedVMTInstall(GetTaskType, 0x660AA0);
    RH_ScopedVMTInstall(CreateNextSubTask, 0x660B30, {.reversed = true});
    RH_ScopedVMTInstall(CreateFirstSubTask, 0x660CC0, {.reversed = true});
    RH_ScopedVMTInstall(ControlSubTask, 0x660D80, {.reversed = true});
}

// 0x660A30
CTaskComplexSignalAtPed::CTaskComplexSignalAtPed(CPed* pedToSignalAt, int32 initialPause, bool playAnimAtEnd) :
    m_pedToSignalAt{pedToSignalAt},
    m_initialPause{initialPause},
    m_playAnimAtEnd{playAnimAtEnd}
{
    CEntity::SafeRegisterRef(m_pedToSignalAt);
}

CTaskComplexSignalAtPed::CTaskComplexSignalAtPed(const CTaskComplexSignalAtPed& o) :
    CTaskComplexSignalAtPed{o.m_pedToSignalAt, o.m_initialPause, o.m_playAnimAtEnd}
{
}

// 0x660AB0
CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed() {
    CEntity::SafeCleanUpRef(m_pedToSignalAt);
}

// 0x660B30
CTask* CTaskComplexSignalAtPed::CreateNextSubTask(CPed* ped) {
    switch (m_pSubTask->GetTaskType()) {
    case TASK_COMPLEX_TURN_TO_FACE_ENTITY: {
        int32 pauseTime = m_initialPause;
        if (pauseTime == -1) {
            pauseTime = CGeneral::GetRandomNumberInRange<int32>(0, 2000); // Windows/Android: rand16 * (2000/65536) → [0, 1999]
        }
        return new CTaskSimpleStandStill{ pauseTime, false, false, 8.0f };
    }
    case TASK_SIMPLE_STAND_STILL:
        return new CTaskSimpleDoHandSignal{};
    case TASK_SIMPLE_DO_HAND_SIGNAL:
        if (m_areAnimsReferenced && m_playAnimAtEnd) {
            return new CTaskSimpleRunAnim{ ANIM_GROUP_GANGS, CAnimManager::GetRandomGangTalkAnim(), 4.f, false };
        }
        return nullptr;
    default:
        return nullptr;
    }
}

// 0x660CC0
CTask* CTaskComplexSignalAtPed::CreateFirstSubTask(CPed* ped) {
    if (!m_pedToSignalAt || !CTaskComplexGangLeader::ShouldLoadGangAnims()) {
        return nullptr;
    }

    ped->StopPlayingHandSignal();

    g_ikChainMan.LookAt(
        "TaskSignalAtPed",
        ped,
        m_pedToSignalAt,
        5000,
        BONE_HEAD,
        nullptr,
        true,
        0.15f,
        500,
        3,
        false
    );

    return new CTaskComplexTurnToFaceEntityOrCoord{ m_pedToSignalAt, 0.5f, 0.2f };
}

// 0x660D80
CTask* CTaskComplexSignalAtPed::ControlSubTask(CPed* ped) {
    if (m_areAnimsReferenced) {
        if (!CTaskComplexGangLeader::ShouldLoadGangAnims()) {
            const auto blk = CAnimManager::GetAnimationBlockIndex("gangs");
            CAnimManager::RemoveAnimBlockRef(blk);
            m_areAnimsReferenced = false;
        }
    } else if (CTaskComplexGangLeader::ShouldLoadGangAnims()) {
        const auto blk = CAnimManager::GetAnimationBlockIndex("gangs");
        if (CAnimManager::GetAnimBlocks()[blk].IsLoaded) {
            CAnimManager::AddAnimBlockRef(blk);
            m_areAnimsReferenced = true;
        } else {
            CStreaming::RequestModel(IFPToModelId(blk), STREAMING_KEEP_IN_MEMORY);
        }
    }

    if (m_pedToSignalAt) {
        const auto pedPos = ped->GetPosition2D();
        const auto targetPos = m_pedToSignalAt->GetPosition2D();
        float heading = CGeneral::GetRadianAngleBetweenPoints(
            targetPos.x - pedPos.x,
            targetPos.y - pedPos.y,
            0.f,
            0.f
        );
        heading = CGeneral::LimitRadianAngle(heading);
        ped->m_fAimingRotation = heading;
    }

    return m_pSubTask;
}
