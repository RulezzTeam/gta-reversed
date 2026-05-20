#pragma once

#include "Base.h"
#include "Vector.h"
#include "TaskComplex.h"
#include "TaskTimer.h"

class CPed;
class CEvent;
class CTaskSimpleStandStill;

class NOTSA_EXPORT_VTABLE CTaskComplexSmartFleePoint : public CTaskComplex {
public:
    CVector    m_initalPos{};               // 0xC  (libGTASA: m_vStartPos)
    CVector    m_fleePoint{};               // 0x18 (libGTASA: m_vFleePos)
    bool       m_doScream{};                // 0x24 (libGTASA: m_bScream)
    int32      m_fleeTimeMs{};              // 0x28 (libGTASA: m_iFleeTime)
    float      m_safeDist{};                // 0x2C (libGTASA: m_fSafeDistance)
    eMoveState m_moveState{PEDMOVE_SPRINT}; // 0x30 (libGTASA: m_iMoveState)
    CTaskTimer m_timer{};                   // 0x34
    uint8      m_fleeDir{};                 // 0x40 (libGTASA: m_iFleeDir)
    bool       m_hasFleePointChanged{};     // 0x41 (libGTASA: m_bNewFleePoint)

public:
    static void InjectHooks();

    static constexpr auto Type = eTaskType::TASK_COMPLEX_SMART_FLEE_POINT;

    CTaskComplexSmartFleePoint(CVector const& fleePos, bool doScream, float safeDist, int32 fleeTimeMs);
    CTaskComplexSmartFleePoint(const CTaskComplexSmartFleePoint& o); // NOTSA

    void   SetDefaultTaskWanderDir(CPed* ped);
    uint8  ComputeFleeDir(CPed* ped);
    CTask* CreateSubTask(eTaskType taskType, CPed* ped);
    void   SetFleePosition(CVector const& fleePos, float safeDistance, bool scream);

    CTask*    Clone() const override { return new CTaskComplexSmartFleePoint{ *this }; }
    eTaskType GetTaskType() const override { return Type; }
    bool      MakeAbortable(CPed* ped, eAbortPriority priority = ABORT_PRIORITY_URGENT, const CEvent* event = nullptr) override;
    CTask*    CreateNextSubTask(CPed* ped) override;
    CTask*    CreateFirstSubTask(CPed* ped) override;
    CTask*    ControlSubTask(CPed* ped) override;


private: // Wrappers for hooks
    // 0x65BD20
    CTaskComplexSmartFleePoint* Constructor(CVector const& fleePos, bool doScream, float safeDist, int32 fleeTimeMs) {
        this->CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint(fleePos, doScream, safeDist, fleeTimeMs);
        return this;
    }
    // 0x65BDB0
    CTaskComplexSmartFleePoint* Destructor() {
        this->CTaskComplexSmartFleePoint::~CTaskComplexSmartFleePoint();
        return this;
    }
};
