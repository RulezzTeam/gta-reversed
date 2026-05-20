#include "StdInc.h"

#include "TaskComplexWaitForPed.h"
#include "TaskComplexWalkAlongsidePed.h"
#include "TaskSimpleStandStill.h"
#include "EventDeadPed.h"
#include "PedIntelligence.h"
#include "General.h"

// libGTASA: 0x75193c (Android). Windows address unknown — class is constructed via plain `new` from
// C++ callers (e.g. CTaskComplexBeInCouple::ControlSubTask). The EXE keeps its own vtable for
// instances allocated by original code.
CTaskComplexWaitForPed::CTaskComplexWaitForPed(CPed* ped, float radius, uint32 timeInMs, bool lookAtPed) :
    CTaskComplex{},
    m_ped{ped},
    m_radius{radius},
    m_timeInMs{timeInMs},
    m_bRotateOtherPedsToWaitingPed{lookAtPed},
    m_timer{},
    m_framesToWaitForSettingRotation{}
{
    CEntity::RegisterReference(reinterpret_cast<CEntity*&>(m_ped));
}

// libGTASA: 0x7519ac / 0x7519ec
CTaskComplexWaitForPed::CTaskComplexWaitForPed(const CTaskComplexWaitForPed& o) :
    CTaskComplexWaitForPed{ o.m_ped, o.m_radius, o.m_timeInMs, o.m_bRotateOtherPedsToWaitingPed }
{
}

CTaskComplexWaitForPed::~CTaskComplexWaitForPed() {
    if (m_ped) {
        CEntity::CleanUpOldReference(reinterpret_cast<CEntity*&>(m_ped));
    }
}

// libGTASA: 0x751a44
CTask* CTaskComplexWaitForPed::CreateFirstSubTask(CPed* ped) {
    if (!m_ped) {
        return nullptr;
    }
    m_timer.Start(static_cast<int32>(m_timeInMs)); // libGTASA: m_timer.Set(now, m_timeout)
    m_framesToWaitForSettingRotation = 0;
    return new CTaskSimpleStandStill{ 999'999, false, false, 8.0f };
}

// libGTASA: 0x751ab4 (TaskPartner.cpp:2065)
CTask* CTaskComplexWaitForPed::ControlSubTask(CPed* ped) {
    if (!m_ped) {
        return nullptr;
    }

    // If the awaited ped is dead, broadcast a CEventDeadPed (response task =
    // TASK_COMPLEX_WALK_ALONGSIDE_PED = 600).
    if (!m_ped->IsAlive()) {
        CEventDeadPed event{ m_ped, false, CTimer::GetTimeInMS() };
        event.m_TaskId = TASK_COMPLEX_WALK_ALONGSIDE_PED; // libGTASA: SetResponseTaskType, writes int16 600 at offset 0x14
        ped->GetEventGroup().Add(&event);
        return nullptr;
    }

    // Time budget expired?
    if (m_timer.IsStarted() && m_timer.IsOutOfTime()) {
        return nullptr;
    }

    // Compute target world-space position: either the partner ped is also doing WalkAlongsidePed and
    // we transform that task's local offset into our ped's frame, or just use the partner's position.
    CVector targetPos{};
    if (const auto walkAlongsideTask = static_cast<CTaskComplexWalkAlongsidePed*>(
            m_ped->GetIntelligence()->FindTaskByType(TASK_COMPLEX_WALK_ALONGSIDE_PED)
        )) {
        const auto localOffset = walkAlongsideTask->GetTargetOffset();
        targetPos = ped->GetMatrix() * localOffset;
    } else {
        targetPos = m_ped->GetPosition();
    }

    const CVector pedToTarget = targetPos - m_ped->GetPosition();
    if (pedToTarget.SquaredMagnitude() < m_radius * m_radius) {
        return nullptr;
    }

    // Every 10 frames re-aim our ped at the awaited ped (if requested).
    if (m_bRotateOtherPedsToWaitingPed && m_framesToWaitForSettingRotation == 0) {
        const CVector dir = ped->GetPosition() - m_ped->GetPosition();
        ped->m_fAimingRotation = CGeneral::LimitRadianAngle( // libGTASA: m_fDesiredHeading
            CGeneral::GetRadianAngleBetweenPoints(dir.x, dir.y, 0.0f, 0.0f)
        );
    }
    if (m_framesToWaitForSettingRotation < 10) {
        m_framesToWaitForSettingRotation++;
    } else {
        m_framesToWaitForSettingRotation = 0;
    }

    return m_pSubTask;
}
