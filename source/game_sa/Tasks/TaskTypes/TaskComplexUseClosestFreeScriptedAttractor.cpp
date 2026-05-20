#include "StdInc.h"
#include "TaskComplexUseClosestFreeScriptedAttractor.h"
#include "TaskComplexUseEffect.h"
#include "TaskComplexUseEffectRunning.h"
#include "TaskComplexUseEffectSprinting.h"
#include "InterestingEvents.h"
#include "Scripts/Scripted2dEffects.h"
#include "PedAttractorManager.h"

void CTaskComplexUseClosestFreeScriptedAttractor::InjectHooks() {
    RH_ScopedVirtualClass(CTaskComplexUseClosestFreeScriptedAttractor, 0x86e428, 11);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedInstall(Constructor, 0x6346F0);
    RH_ScopedInstall(Destructor, 0x634720);

    RH_ScopedGlobalInstall(ComputeClosestFreeScriptedEffect, 0x634740);

    RH_ScopedVMTInstall(Clone, 0x636F70);
    RH_ScopedVMTInstall(GetTaskType, 0x634710);
    RH_ScopedVMTInstall(CreateNextSubTask, 0x634730);
    RH_ScopedVMTInstall(CreateFirstSubTask, 0x639530);
    RH_ScopedVMTInstall(ControlSubTask, 0x634890);
}

CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor(eMoveState ms) :
    m_MoveState{ms}
{
}

CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor(const CTaskComplexUseClosestFreeScriptedAttractor&) :
    CTaskComplexUseClosestFreeScriptedAttractor{}
{
}

// 0x634740 (libGTASA: 0x6f8234, TaskBasic.cpp:5867)
// Pick the closest activated scripted-2D effect whose user-list allows this ped and whose attractor
// still has an empty slot.
C2dEffect* CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect(CPed const& ped) {
    const auto& pedPos      = ped.GetPosition();
    const auto  pedModelIdx = static_cast<int32>(ped.m_nModelIndex);
    const auto  pedType     = static_cast<int32>(ped.m_nPedType);

    float minDistSq                  = std::numeric_limits<float>::max();
    C2dEffectPedAttractor* pClosest  = nullptr;

    for (size_t i = 0; i < NUM_SCRIPTED_2D_EFFECTS; i++) {
        if (!CScripted2dEffects::ms_activated[i]) {
            continue;
        }
        const auto& userList = CScripted2dEffects::ms_userLists[i];
        // If the effect restricts users by model or ped-type list, check the ped is allowed.
        if (userList.m_bUseList) {
            const bool allowed =
                userList.m_UserTypes[0] == pedModelIdx ||
                userList.m_UserTypes[1] == pedModelIdx ||
                userList.m_UserTypes[2] == pedModelIdx ||
                userList.m_UserTypes[3] == pedModelIdx ||
                (userList.m_UserTypes[0] == -2 && userList.m_UserTypesByPedType[0] == pedType) ||
                (userList.m_UserTypes[1] == -2 && userList.m_UserTypesByPedType[1] == pedType) ||
                (userList.m_UserTypes[2] == -2 && userList.m_UserTypesByPedType[2] == pedType) ||
                (userList.m_UserTypes[3] == -2 && userList.m_UserTypesByPedType[3] == pedType);
            if (!allowed) {
                continue;
            }
        }

        auto* const fx        = &CScripted2dEffects::ms_effects[i];
        const float distSq    = (pedPos - fx->m_Pos).SquaredMagnitude();
        if (distSq < minDistSq && GetPedAttractorManager()->HasEmptySlot(reinterpret_cast<C2dEffectPedAttractor*>(fx), nullptr)) {
            minDistSq = distSq;
            pClosest  = reinterpret_cast<C2dEffectPedAttractor*>(fx);
        }
    }

    return reinterpret_cast<C2dEffect*>(pClosest);
}

// 0x639530
CTask* CTaskComplexUseClosestFreeScriptedAttractor::CreateFirstSubTask(CPed* ped) {
    auto* const fx = ComputeClosestFreeScriptedEffect(*ped);
    if (!fx) {
        return nullptr;
    }

    g_InterestingEvents.Add(CInterestingEvents::INTERESTING_EVENT_3, ped);

    auto* const fxAttractor = reinterpret_cast<C2dEffectPedAttractor*>(fx);
    switch (m_MoveState) {
    case PEDMOVE_SPRINT:
        return new CTaskComplexUseEffectSprinting{fxAttractor, ped};
    case PEDMOVE_RUN:
        return new CTaskComplexUseEffectRunning{fxAttractor, ped};
    default:
        return new CTaskComplexUseEffect{fxAttractor, ped};
    }
}
