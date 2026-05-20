#include "StdInc.h"

#include "TaskComplexDragPedFromCar.h"
#include "TaskSimpleNone.h"
#include "CarEnterExit.h"
#include "Enums/eVehicleHandlingFlags.h"

void CTaskComplexDragPedFromCar__InjectHooks() {
    RH_ScopedVirtualClass(CTaskComplexDragPedFromCar, 0x86EB6C, 11);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedVMTInstall(ControlSubTask, 0x640530);
    RH_ScopedVMTInstall(CreateFirstSubTask, 0x643D00);
}

// 0x640430
CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar(CPed* ped, int32 draggedPedDownTime) : CTaskComplexEnterCar(nullptr, false, false, true, false) {
    m_Ped = ped;
    CEntity::SafeRegisterRef(m_Ped);
    m_DraggedPedDownTime = draggedPedDownTime;
}

// 0x6404D0
CTaskComplexDragPedFromCar::~CTaskComplexDragPedFromCar() {
    CEntity::SafeCleanUpRef(m_Ped);
}

// 0x640530


CTask* CTaskComplexDragPedFromCar::ControlSubTask(CPed* ped) {
    if (m_NumGettingInSet)
        return CTaskComplexEnterCar::ControlSubTask(ped);

    if (!m_Ped || m_Ped->bInVehicle || !m_pSubTask->MakeAbortable(ped))
        return CTaskComplexEnterCar::ControlSubTask(ped);

    return CTaskComplexEnterCar::CreateSubTask(TASK_NONE, nullptr);
}

// 0x643D00
CTask* CTaskComplexDragPedFromCar::CreateFirstSubTask(CPed* ped) {
    // Only proceed if the target ped (m_Ped, libGTASA: m_pTargetPed) is currently in a vehicle
    // and is either the driver or a passenger; otherwise spawn an empty CTaskSimpleNone.
    if (!m_Ped
     || !m_Ped->m_pVehicle
     || !m_Ped->bInVehicle
     || (!m_Ped->m_pVehicle->IsPassenger(m_Ped) && !m_Ped->m_pVehicle->IsDriver(m_Ped))) {
        return new CTaskSimpleNone{};
    }

    // Bind the parent task's m_Car to the target ped's vehicle (with proper entity ref management).
    CEntity::ChangeEntityReference(reinterpret_cast<CEntity*&>(m_Car), m_Ped->m_pVehicle);

    auto* const targetVeh           = m_Car;
    m_bAsDriver                     = (targetVeh->m_pDriver == m_Ped);
    m_bQuitAfterOpeningDoor         = false;
    m_bQuitAfterDraggingPedOut      = true;

    // Two-wheelers / quads have no door — use seat 0; everything else compute the exit door.
    const bool hasNarrowFrontWheels = (targetVeh->m_pHandlingData->m_nHandlingFlags & VEHICLE_HANDLING_WHEEL_F_NARROW) != 0;
    if (!hasNarrowFrontWheels && !m_Ped->m_pVehicle->IsBike() && m_Ped->m_pVehicle->m_nVehicleSubType != VEHICLE_TYPE_QUAD) {
        m_TargetSeat = CCarEnterExit::ComputeTargetDoorToExit(targetVeh, m_Ped);
    } else {
        m_TargetSeat = 0;
    }

    return CTaskComplexEnterCar::CreateFirstSubTask(ped);
}