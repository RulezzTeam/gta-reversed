#pragma once

#include "TaskComplex.h"
#include "TaskTimer.h"

class CPed;
class CEvent;

class NOTSA_EXPORT_VTABLE CTaskComplexWaitForPed : public CTaskComplex
{
public:
    // libGTASA: m_pPed, m_targetDist, m_timeout, m_lookAtPed, m_timer, m_frameCounter
    CPed*  m_ped;
    float  m_radius;
    uint32 m_timeInMs;
    bool   m_bRotateOtherPedsToWaitingPed;
private:
    char padding[3];
public:
    CTaskTimer m_timer;
    int32      m_framesToWaitForSettingRotation;

public:
    static constexpr auto Type = TASK_COMPLEX_WAIT_FOR_PED;

    CTaskComplexWaitForPed(CPed* ped, float radius, uint32 timeInMs, bool lookAtPed);
    CTaskComplexWaitForPed(const CTaskComplexWaitForPed&);
    ~CTaskComplexWaitForPed() override;

    eTaskType GetTaskType() const override { return Type; }
    CTask*    Clone() const override { return new CTaskComplexWaitForPed{ *this }; }
    bool      MakeAbortable(CPed* ped, eAbortPriority priority = ABORT_PRIORITY_URGENT, const CEvent* event = nullptr) override { return true; }
    CTask*    CreateNextSubTask(CPed* ped) override { return nullptr; }
    CTask*    CreateFirstSubTask(CPed* ped) override;
    CTask*    ControlSubTask(CPed* ped) override;
};

VALIDATE_SIZE(CTaskComplexWaitForPed, 0x2C);
