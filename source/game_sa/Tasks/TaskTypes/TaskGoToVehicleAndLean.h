#pragma once

#include "TaskComplex.h"
#include "Vector.h"

class CVehicle;

/// DWARF (libGTASA `CTaskGoToVehicleAndLean.md`): `m_time`, `m_animsReferenced`, `m_onRHS`, `m_targetPos` (+ `m_pVehicle`).
class NOTSA_EXPORT_VTABLE CTaskGoToVehicleAndLean : public CTaskComplex {
public:
    CVehicle* m_Vehicle;
    int32     m_LeanAnimDurationInMs; ///< DWARF: `m_time`
    bool      m_LeanOnVehicle{};      ///< DWARF: `m_animsReferenced` (gang IFP block ref)
    bool      field_15{};             ///< DWARF: `m_onRHS` — set in `CalcTargetPos`
    uint8     field_16[2]{};
    CVector   m_targetPos{};
    uint8     m_padToExeLayout[4]{};

public:
    static constexpr auto Type = TASK_COMPLEX_GOTO_VEHICLE_AND_LEAN;

    CTaskGoToVehicleAndLean(CVehicle* vehicle, int32 leanAnimDurationInMs);
    ~CTaskGoToVehicleAndLean() override;

    eTaskType GetTaskType() const override { return Type; } // 0x660ED0
    CTask* Clone() const override; // 0x6621B0
    bool MakeAbortable(CPed* ped, eAbortPriority priority = ABORT_PRIORITY_URGENT, const CEvent* event = nullptr) override;
    CTask* CreateNextSubTask(CPed* ped) override;
    CTask* CreateFirstSubTask(CPed* ped) override;
    CTask* ControlSubTask(CPed* ped) override;

    void DoTidyUp(CPed* ped);

    CVector CalcTargetPos(CPed* ped); // 0x664770 (Android 0x72ea10)

private:
    friend void InjectHooksMain();
    static void InjectHooks();
    CTaskGoToVehicleAndLean* Constructor(CVehicle* vehicle, int32 leanAnimDurationInMs) { this->CTaskGoToVehicleAndLean::CTaskGoToVehicleAndLean(vehicle, leanAnimDurationInMs); return this; }
    CTaskGoToVehicleAndLean* Destructor() { this->CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean(); return this; }
};
VALIDATE_SIZE(CTaskGoToVehicleAndLean, 0x28);
