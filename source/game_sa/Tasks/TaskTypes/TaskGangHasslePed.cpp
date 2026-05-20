#include "StdInc.h"

#include "TaskGangHasslePed.h"
#include "SeekEntity/TaskComplexSeekEntityStandard.h"
#include "General.h"

void CTaskGangHasslePed::InjectHooks() {
    RH_ScopedVirtualClass(CTaskGangHasslePed, 0x86FA00, 11);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedInstall(Constructor, 0x65FED0);
    RH_ScopedInstall(Destructor, 0x65FF60);

    RH_ScopedVMTInstall(CreateNextSubTask, 0x6642C0);
    RH_ScopedVMTInstall(CreateFirstSubTask, 0x664380);
    RH_ScopedVMTInstall(ControlSubTask, 0x65FFE0, { .reversed = false });
}

// 0x65FED0
CTaskGangHasslePed::CTaskGangHasslePed(CPed* ped, int32 a3, int32 a4, int32 a5) : CTaskComplex() {
    m_nTime = 0;
    m_nSomeRandomShit = 0;
    m_bFirstSubTaskInitialised = 0;
    m_bRefreshTime = 0;
    dword10 = a3;
    m_RndMin = a4;
    m_Ped = ped;
    m_RndMax = a5;
    m_bAnimBlockRefAdded = false;
    CEntity::SafeRegisterRef(m_Ped);
}

// 0x65FF60
CTaskGangHasslePed::~CTaskGangHasslePed() {
    CEntity::SafeCleanUpRef(m_Ped);

    if (m_bAnimBlockRefAdded) {
        CAnimManager::RemoveAnimBlockRef(CAnimManager::GetAnimationBlockIndex("gangs"));
        m_bAnimBlockRefAdded = false;
    }
}

namespace {
// Build the per-hassle "go pester the ped" sub-task. Identical in libGTASA's CreateFirstSubTask
// (0x72d428) and CreateNextSubTask (0x72d328).
[[nodiscard]] CTaskComplexSeekEntityStandard* CreateGoToHassledPedSubTask(CPed* targetPed) {
    const float radius = CGeneral::GetRandomNumberInRange(3.0f, 5.0f);
    return new CTaskComplexSeekEntityStandard{
        targetPed,
        999'999, // maxSeekTime
        1'000,   // scanInterval (period)
        radius,  // maxEntityDist2D
        2.0f,    // moveStateRadius
        2.0f,    // followNodeThresholdHeightChange
        false,   // bPlayTiredAnim
        true     // bFaceEntityWhenDone
    };
}
} // namespace

// 0x6642C0 (libGTASA: 0x72d328 — TaskGangs.cpp:3004)
CTask* CTaskGangHasslePed::CreateNextSubTask(CPed* ped) {
    // Windows FUN_006642c0 / Android 0x72d328 both check the raw value `1000` which is
    // `TASK_COMPLEX_KILL_PED_ON_FOOT` (eTaskType.h:371). If the hassled ped retaliated and a
    // kill-on-foot sub-task was just running, the hassle interaction is over — return nullptr.
    if (m_pSubTask->GetTaskType() == TASK_COMPLEX_KILL_PED_ON_FOOT) {
        return nullptr;
    }
    return CreateGoToHassledPedSubTask(m_Ped);
}

// 0x664380 (libGTASA: 0x72d428 — TaskGangs.cpp:3023)
CTask* CTaskGangHasslePed::CreateFirstSubTask(CPed* ped) {
    if (!m_Ped) {
        return nullptr;
    }

    // Start the hassle timer with a random duration in [m_RndMin, m_RndMax) — libGTASA's body
    // computes this as `m_RndMin + (rand16 / 65536) * (m_RndMax - m_RndMin)`.
    m_nTime = static_cast<int32>(CTimer::GetTimeInMS());
    m_nSomeRandomShit = CGeneral::GetRandomNumberInRange(m_RndMin, m_RndMax);
    m_bFirstSubTaskInitialised = 1;

    return CreateGoToHassledPedSubTask(m_Ped);
}

// 0x65FFE0
CTask* CTaskGangHasslePed::ControlSubTask(CPed* ped) {
    return plugin::CallMethodAndReturn<CTask*, 0x65FFE0, CTaskGangHasslePed*, CPed*>(this, ped);
}
