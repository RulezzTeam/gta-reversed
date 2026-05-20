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
    RH_ScopedVMTInstall(CreateNextSubTask, 0x6617A0, { .reversed = false }); // depends on missing ANIM_GANG_JOIN_YES/NO enum entries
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

// 0x6617A0
// NOTE: depends on gang-join "yes/no" anim IDs that are not yet mapped to our AnimationEnums.h
// (libGTASA uses ANIM_GANG_JOIN_YES / ANIM_GANG_JOIN_NO from ANIM_GANG_PED group). Restoration of
// this method is blocked on those enum entries.
CTask* CTaskComplexGangJoinRespond::CreateNextSubTask(CPed* ped) {
    return plugin::CallMethodAndReturn<CTask*, 0x6617A0, CTaskComplexGangJoinRespond*, CPed*>(this, ped);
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
