#pragma once

#include "TaskComplex.h"
#include "Vector.h"

class CTaskComplexSequence;

enum ePartnerState : int8 {
    PARTNER_STATE_UNK_1 = 1
};

class NOTSA_EXPORT_VTABLE CTaskComplexPartner : public CTaskComplex {
public:
    int32         field_C;
    int32         field_10;
    char          m_commandName[32];
    int32         m_taskId;
    CPed*         m_partner;
    float         m_distanceMultiplier;       // libGTASA: m_meetDist
    CVector       m_point;                    // libGTASA: m_targetPos
    CVector       m_targetPoint;              // libGTASA: m_targetPosOther
    bool          m_leadSpeaker;              // libGTASA: m_isLeader
    ePartnerState m_partnerState;             // libGTASA: m_state
    int8          m_firstToTargetFlag;        // libGTASA: m_firstToTarget
    int8          m_updateDirectionCount;     // libGTASA: m_numLoops
    bool          m_taskCompleted;            // libGTASA: m_abortTask
    bool          m_makePedAlwaysFacePartner; // libGTASA: m_fineTune
    char          m_animBlockName[16];        // libGTASA: m_animString
    bool          m_requiredAnimsStreamedIn;  // libGTASA: m_animsReferenced
    // NOTE: libGTASA shows `m_timeout` (int16) at offset 0x70 belonging to the base class. In the
    // existing Win32 layout the field is exposed as `field_70` (int32) on each derived class. We
    // therefore access offset 0x70 via the helpers below, which keeps the layout untouched.

public:
    static constexpr auto Type = TASK_COMPLEX_PARTNER;

    CTaskComplexPartner(const char* commandName, CPed* partner, bool leadSpeaker, float distanceMultiplier, bool makePedAlwaysFacePartner, int8 updateDirectionCount, CVector point);
    ~CTaskComplexPartner() override;

    eTaskType GetTaskType() const override { return Type; }
    CTask*       CreateNextSubTask(CPed* ped) override;
    CTask*       CreateFirstSubTask(CPed* ped) override;
    CTask*       ControlSubTask(CPed* ped) override;
    virtual void StreamRequiredAnims();
    virtual void RemoveStreamedAnims();

    //! @notsa Helper: libGTASA `IsPartnerStillValid` — verifies the partner ped also holds a
    //! matching partner task whose partner is `ped`.
    bool IsPartnerStillValid(CPed* ped);

    //! @notsa Helper: libGTASA `CalcTargetPositions` — calculates a pair of meeting positions
    //! between `ped` and `m_partner`, writing them to `target1`/`target2`.
    void CalcTargetPositions(CPed* ped, CVector& target1, CVector& target2);

    //! @notsa Accessor for the int16 timeout counter that lives at offset 0x70. In libGTASA this
    //! field is named `m_timeout` and lives in `CTaskComplexPartner`. The Win32 layout currently
    //! places `field_70` on each derived class — the helpers below preserve that layout.
    int16& Timeout() { return *reinterpret_cast<int16*>(reinterpret_cast<char*>(this) + 0x70); }

private:
    friend void InjectHooksMain();
    static void InjectHooks();

    CTaskComplexPartner* Constructor(const char* commandName, CPed* partner, bool leadSpeaker, float distanceMultiplier, bool makePedAlwaysFacePartner, int8 updateDirectionCount, CVector point);
};

VALIDATE_SIZE(CTaskComplexPartner, 0x70);
