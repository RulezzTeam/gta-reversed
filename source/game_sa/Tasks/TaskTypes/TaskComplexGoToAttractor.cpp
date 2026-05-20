#include "StdInc.h"

#include "TaskComplexGoToAttractor.h"
#include "PedAtmAttractor.h"
#include "TaskComplexSequence.h"
#include "TaskComplexGoToPointAndStandStill.h"
#include "TaskSimpleSlideToCoord.h"
#include "TaskSimpleStandStill.h"
#include "Attractors/PedAttractor.h"
#include "Plugins/TwoDEffectPlugin/2dEffect.h"
#include "PedPlacement.h"

void CTaskComplexGoToAttractor::InjectHooks() {
    RH_ScopedVirtualClass(CTaskComplexGoToAttractor, 0x86FF3C, 11);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedInstall(Constructor, 0x66B640);
    RH_ScopedInstall(Destructor, 0x66B6A0);

    RH_ScopedVMTInstall(Clone, 0x66D130);
    RH_ScopedVMTInstall(CreateNextSubTask, 0x66B6C0);
    RH_ScopedVMTInstall(CreateFirstSubTask, 0x670420);
}

// 0x66B640
CTaskComplexGoToAttractor::CTaskComplexGoToAttractor(CPedAttractor* attractor, const CVector& pos, float heading, float attrTime, int32 queueNumber, eMoveState ms) : CTaskComplex() {
    m_Attractor = attractor;
    m_vecAttrPosn = pos;
    m_fAttrHeading = heading;
    m_MoveState = ms;
    m_fAttrTime = attrTime;
    m_nQueueNumber = queueNumber;
}

// 0x66B6B0
bool CTaskComplexGoToAttractor::MakeAbortable(CPed* ped, eAbortPriority priority, const CEvent* event) {
    return m_pSubTask->MakeAbortable(ped, priority, event);
}

// 0x66B6C0
CTask* CTaskComplexGoToAttractor::CreateNextSubTask(CPed* ped) {
    GetPedAttractorManager()->BroadcastArrival(ped, m_Attractor);
    if (ped->bUseAttractorInstantly && m_Attractor->GetHeadOfQueue() != ped) {
        ped->bUseAttractorInstantly = false;
    }
    return nullptr;
}

// 0x670420
CTask* CTaskComplexGoToAttractor::CreateFirstSubTask(CPed* ped) {
    auto moveState = m_MoveState;
    const auto attractorType = m_Attractor->GetType();

    if (!ped->bUseAttractorInstantly) {
        // Shelter attractors force the ped to RUN regardless of incoming move-state.
        if (attractorType == PED_ATTRACTOR_SHELTER) {
            moveState = PEDMOVE_RUN;
        }
        auto* const seq = new CTaskComplexSequence{};
        seq->AddTask(new CTaskComplexGoToPointAndStandStill{
            moveState,
            m_vecAttrPosn,
            0.5f, // fTargetRadius
            2.0f  // fSlowDownDistance
        });
        seq->AddTask(new CTaskSimpleSlideToCoord{ m_vecAttrPosn, m_fAttrHeading, 0.5f });
        return seq;
    }

    // bUseAttractorInstantly: snap ped into place, no movement. libGTASA passes a pointer that the
    // function mutates in-place; in this project the function returns the adjusted vector by value.
    if (const auto [adjusted, found] = CPedPlacement::FindZCoorForPed(m_vecAttrPosn); found) {
        m_vecAttrPosn = adjusted;
    }
    ped->SetPosn(m_vecAttrPosn);
    ped->m_fAimingRotation = m_fAttrHeading; // libGTASA: m_fDesiredHeading
    ped->m_fCurrentRotation = m_fAttrHeading; // libGTASA: m_fCurrentHeading
    return new CTaskSimpleStandStill{ 0, false, false, 8.0f };
}

// 0x66B710
CTask* CTaskComplexGoToAttractor::ControlSubTask(CPed* ped) {
    return m_pSubTask;
}
