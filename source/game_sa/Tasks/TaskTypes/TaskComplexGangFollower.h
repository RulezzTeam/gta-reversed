#pragma once

#include "TaskComplex.h"
#include "Vector.h"

class CPedGroup;

class NOTSA_EXPORT_VTABLE CTaskComplexGangFollower : public CTaskComplex {
public:
    CPedGroup* m_PedGroup;
    CPed*      m_Leader;
    CVector    m_PedPosn;
    CVector    dword20;
    CVector    dword2C;
    float      dword38;
    uint8      byte3C;
    uint8      m_Flags;
    int32      dword40;
    int32      dword44;
    uint8      byte48;
    uint8      byte49;

public:
    static constexpr auto Type = eTaskType::TASK_COMPLEX_GANG_FOLLOWER;

    // libGTASA: ms_nUseClimbing (stored as int32 at 0x8D2EDC; non-zero == enabled).
    // Bound to game memory so the original game's runtime state propagates into recovered code.
    static inline auto& ms_bUseClimbing = StaticRef<int32>(0x8D2EDC);

    CTaskComplexGangFollower(CPedGroup* pedGroup, CPed* ped, uint8 a4, CVector pos, float a6);
    ~CTaskComplexGangFollower() override;

    eTaskType GetTaskType() const  override{ return Type; }
    CTask* Clone() const override;
    bool MakeAbortable(CPed* ped, eAbortPriority priority = ABORT_PRIORITY_URGENT, const CEvent* event = nullptr) override;
    CTask* CreateNextSubTask(CPed* ped) override;
    CTask* CreateFirstSubTask(CPed* ped) override;
    CTask* ControlSubTask(CPed* ped) override;

    CVector CalculateOffsetPosition();

    //! @addr 0x65EE90 — sets `m_followLeader` bit (bit 2 of `m_Flags`), see `FUN_0065ee90`
    void SetFollowLeader(bool followLeader);

private:
    friend void InjectHooksMain();
    static void InjectHooks();
    CTaskComplexGangFollower* Constructor(CPedGroup* pedGroup, CPed* ped, uint8 uint8, CVector pos, float a6) { this->CTaskComplexGangFollower::CTaskComplexGangFollower(pedGroup, ped, uint8, pos, a6); return this; }
    CTaskComplexGangFollower* Destructor() { this->CTaskComplexGangFollower::~CTaskComplexGangFollower(); return this; }
};
VALIDATE_SIZE(CTaskComplexGangFollower, 0x4C);
