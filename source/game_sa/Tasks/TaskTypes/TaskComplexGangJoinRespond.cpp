#include "StdInc.h"

#include "TaskComplexGangJoinRespond.h"
#include "TaskComplexTurnToFaceEntityOrCoord.h"
#include "TaskSimpleRunAnim.h"
#include "TaskSimpleStandStill.h"
#include "Animation/AnimManager.h"
#include "Streaming.h"

void CTaskComplexGangJoinRespond::InjectHooks() {
    RH_ScopedVirtualClass(CTaskComplexGangJoinRespond, 0x86FB5C, 11);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedInstall(Constructor, 0x6616F0);
    RH_ScopedInstall(Destructor, 0x661720);

    RH_ScopedVMTInstall(Clone, 0x662290);
    RH_ScopedVMTInstall(MakeAbortable, 0x661790);
    RH_ScopedVMTInstall(CreateNextSubTask, 0x6617A0);
    RH_ScopedVMTInstall(CreateFirstSubTask, 0x6618D0);
    RH_ScopedVMTInstall(ControlSubTask, 0x661950);
}

// 0x6616F0
CTaskComplexGangJoinRespond::CTaskComplexGangJoinRespond(bool response) :
    m_response{response}
{
}

// 0x661720
CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond() {
    if (m_animsReferenced) {
        CAnimManager::RemoveAnimBlockRef(CAnimManager::GetAnimationBlockIndex("gangs"));
        m_animsReferenced = false;
    }
}

// 0x6617A0 (libGTASA: 0x72f808, TaskGangs.cpp:4459)
// If we're not currently standing still (i.e. we finished an anim or the turn-to-face task),
// either play the gang invite "yes/no" anim once gang anims are streamed in, or keep stalling on
// stand-still while we wait (up to 10 polls), then give up.
// libGTASA: ANIM_GANG_JOIN_YES / ANIM_GANG_JOIN_NO — in our enum these are the GANGS_INVITE_YES /
// GANGS_INVITE_NO entries (ids 306 / 307).
CTask* CTaskComplexGangJoinRespond::CreateNextSubTask(CPed* ped) {
    // Windows FUN_006617a0 / Android 0x6e2bcc compare against raw `400`, which in this project's
    // eTaskType enum is TASK_SIMPLE_ANIM (eTaskType.h:400) — the base task-type that
    // CTaskSimpleRunAnim returns from GetTaskType() (m_nTaskType is initialised to TASK_SIMPLE_ANIM
    // in the 4-arg CTaskSimpleRunAnim ctor). Once the YES/NO invite anim has played, that sub-task's
    // type equals 400 and we terminate by returning nullptr.
    if (m_pSubTask->GetTaskType() != TASK_SIMPLE_ANIM) {
        if (m_animsReferenced) {
            return new CTaskSimpleRunAnim{
                ANIM_GROUP_GANGS,
                m_response ? ANIM_ID_INVITE_YES : ANIM_ID_INVITE_NO,
                4.0f,
                false
            };
        }
        if (m_attempts++ < 10) {
            return new CTaskSimpleStandStill{ 250, false, false, 8.0f };
        }
    }
    return nullptr;
}

// 0x6618D0
CTask* CTaskComplexGangJoinRespond::CreateFirstSubTask(CPed* ped) {
    m_attempts = 0; // libGTASA: m_attempts = 0
    return new CTaskComplexTurnToFaceEntityOrCoord{ FindPlayerPed(), 0.5f, 0.2f };
}

// 0x661950
CTask* CTaskComplexGangJoinRespond::ControlSubTask(CPed* ped) {
    // Continually point ped's aiming heading towards the player ped (XY plane).
    const auto& playerPos = FindPlayerPed()->GetPosition();
    const auto& selfPos   = ped->GetPosition();
    CVector dir{ playerPos.x - selfPos.x, playerPos.y - selfPos.y, 0.0f };
    dir.Normalise();
    ped->m_fAimingRotation = CGeneral::LimitRadianAngle( // libGTASA: m_fDesiredHeading
        CGeneral::GetRadianAngleBetweenPoints(dir.x, dir.y, 0.0f, 0.0f)
    );

    // Inline `ShouldLoadGangAnims`: don't load while the player is in a vehicle that's
    // actually moving (>0.04 squared-mag of move speed) AND streaming isn't very busy.
    const auto playerPed     = FindPlayerPed();
    const auto playerVehicle = playerPed->m_pVehicle;
    const bool shouldLoad = [&] {
        if (playerVehicle && playerPed->bInVehicle) {
            if (playerVehicle->m_vecMoveSpeed.SquaredMagnitude() > 0.04f) {
                return false;
            }
        }
        return !CStreaming::IsVeryBusy();
    }();

    if (!m_animsReferenced) {
        if (shouldLoad) {
            const int32 blockIndex = CAnimManager::GetAnimationBlockIndex("gangs");
            if (CAnimManager::GetAnimationBlock("gangs")->IsLoaded) {
                CAnimManager::AddAnimBlockRef(blockIndex);
                m_animsReferenced = true;
            } else {
                CStreaming::RequestModel(RESOURCE_ID_IFP + blockIndex, 8);
            }
        }
    } else if (!shouldLoad) {
        CAnimManager::RemoveAnimBlockRef(CAnimManager::GetAnimationBlockIndex("gangs"));
        m_animsReferenced = false;
    }

    return m_pSubTask;
}
