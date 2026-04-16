# Struct `CTaskSimpleCarDrive`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskCar.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskSimpleCarDrive::CTaskSimpleCarDrive` |
| **Vtable address** | `0x936610` |

Related class-like documentation: [`CTaskSimpleCarDrive`](CTaskSimpleCarDrive.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskSimple`](CTaskSimple.md) |  |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |
| `composes` | → | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |  |
| `composes` | → | [`CTaskUtilityLineUpPedWithCar`](CTaskUtilityLineUpPedWithCar.md) |  |
| `composes` | ← | [`CTaskSimpleCarSetTempAction`](CTaskSimpleCarSetTempAction.md) |  |
| `composes` | ← | [`CTaskSimpleCarDriveTimed`](CTaskSimpleCarDriveTimed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CTaskSimpleCarDrive` | `0x31c520` | No | [`function doc`](../functions/CTaskSimpleCarDrive_CTaskSimpleCarDrive_0x31c520.md) |
| `ProcessPed` | `0x3248b0` | No | [`function doc`](../functions/CTaskSimpleCarDrive_ProcessPed_0x3248b0.md) |
| `~CTaskSimpleCarDrive` | `0x326480` | No | [`function doc`](../functions/CTaskSimpleCarDrive_dtor_CTaskSimpleCarDrive_0x326480.md) |
| `CTaskSimpleCarDrive` | `0x32d090` | No | [`function doc`](../functions/CTaskSimpleCarDrive_CTaskSimpleCarDrive_0x32d090.md) |
| `CTaskSimpleCarDrive` | `0x7049f4` | No | [`function doc`](../functions/CTaskSimpleCarDrive_CTaskSimpleCarDrive_0x7049f4.md) |
| `~CTaskSimpleCarDrive` | `0x704ac8` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_dtor_CTaskSimpleCarDrive_0x704ac8.md) |
| `TriggerIK` | `0x704aec` | No | [`function doc`](../functions/CTaskSimpleCarDrive_TriggerIK_0x704aec.md) |
| `AbortIK` | `0x704ca4` | No | [`function doc`](../functions/CTaskSimpleCarDrive_AbortIK_0x704ca4.md) |
| `MakeAbortable` | `0x704cf0` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_MakeAbortable_0x704cf0.md) |
| `ProcessPed` | `0x704dd0` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_ProcessPed_0x704dd0.md) |
| `StartAnimDoorCloseRolling` | `0x7058c4` | No | [`function doc`](../functions/CTaskSimpleCarDrive_StartAnimDoorCloseRolling_0x7058c4.md) |
| `ProcessBopping` | `0x705930` | No | [`function doc`](../functions/CTaskSimpleCarDrive_ProcessBopping_0x705930.md) |
| `IsBopping` | `0x705aac` | No | [`function doc`](../functions/CTaskSimpleCarDrive_IsBopping_0x705aac.md) |
| `StopBopping` | `0x705abc` | No | [`function doc`](../functions/CTaskSimpleCarDrive_StopBopping_0x705abc.md) |
| `SetPedPosition` | `0x705ac8` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_SetPedPosition_0x705ac8.md) |
| `FinishAnimCloseDoorRollingCB` | `0x705c90` | No | [`function doc`](../functions/CTaskSimpleCarDrive_FinishAnimCloseDoorRollingCB_0x705c90.md) |
| `GetPedsBopInfo` | `0x705d30` | No | [`function doc`](../functions/CTaskSimpleCarDrive_GetPedsBopInfo_0x705d30.md) |
| `StartBopping` | `0x705d74` | No | [`function doc`](../functions/CTaskSimpleCarDrive_StartBopping_0x705d74.md) |
| `UpdateBopping` | `0x705f14` | No | [`function doc`](../functions/CTaskSimpleCarDrive_UpdateBopping_0x705f14.md) |
| `ProcessHeadBopping` | `0x705f5c` | No | [`function doc`](../functions/CTaskSimpleCarDrive_ProcessHeadBopping_0x705f5c.md) |
| `ProcessArmBopping` | `0x70621c` | No | [`function doc`](../functions/CTaskSimpleCarDrive_ProcessArmBopping_0x70621c.md) |
| `~CTaskSimpleCarDrive` | `0x708750` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_dtor_CTaskSimpleCarDrive_0x708750.md) |
| `Clone` | `0x70ba00` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_Clone_0x70ba00.md) |
| `GetTaskType` | `0x70bab4` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_GetTaskType_0x70bab4.md) |
| `Serialize` | `0x70babc` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_Serialize_0x70babc.md) |
| `0x0` | `0x0` | Yes | — |
| `GetSubTask` | `0x4ccf1c` | Yes | [`function doc`](../functions/CTaskSimple_GetSubTask_0x4ccf1c.md) |
| `IsSimpleTask` | `0x4ccf24` | Yes | [`function doc`](../functions/CTaskSimple_IsSimpleTask_0x4ccf24.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `~CTaskComplexCarDrive` | `0x7066bc` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_dtor_CTaskComplexCarDrive_0x7066bc.md) |
| `~CTaskComplexCarDrive` | `0x70672c` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_dtor_CTaskComplexCarDrive_0x70672c.md) |
| `Clone` | `0x70bb98` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_Clone_0x70bb98.md) |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `GetTaskType` | `0x70bc20` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_GetTaskType_0x70bc20.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `Serialize` | `0x70bc28` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_Serialize_0x70bc28.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `CreateNextSubTask` | `0x7067a4` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_CreateNextSubTask_0x7067a4.md) |
| `CreateFirstSubTask` | `0x706d10` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_CreateFirstSubTask_0x706d10.md) |
| `ControlSubTask` | `0x706f84` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_ControlSubTask_0x706f84.md) |
| `SetUpCar` | `0x7070c0` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_SetUpCar_0x7070c0.md) |
| `CreateSubTaskCannotGetInCar` | `0x7070b0` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_CreateSubTaskCannotGetInCar_0x7070b0.md) |
| `Drive` | `0x7070b8` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_Drive_0x7070b8.md) |
| `~CTaskComplexCarDriveWander` | `0x707170` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_dtor_CTaskComplexCarDriveWander_0x707170.md) |
| `Clone` | `0x70bdc8` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_Clone_0x70bdc8.md) |
| `GetTaskType` | `0x70be58` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_GetTaskType_0x70be58.md) |
| `Serialize` | `0x70be60` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_Serialize_0x70be60.md) |
| `SetUpCar` | `0x7071e8` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_SetUpCar_0x7071e8.md) |
| `CreateSubTaskCannotGetInCar` | `0x7072b4` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_CreateSubTaskCannotGetInCar_0x7072b4.md) |
| `~CTaskComplexCarDriveMission` | `0x7087d8` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_dtor_CTaskComplexCarDriveMission_0x7087d8.md) |
| `~CTaskComplexCarDriveMission` | `0x707380` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_dtor_CTaskComplexCarDriveMission_0x707380.md) |
| `Clone` | `0x70bf9c` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_Clone_0x70bf9c.md) |
| `GetTaskType` | `0x70c054` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_GetTaskType_0x70c054.md) |
| `Serialize` | `0x70c05c` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_Serialize_0x70c05c.md) |
| `SetUpCar` | `0x707418` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_SetUpCar_0x707418.md) |
| `~CTaskComplexDriveToPoint` | `0x7075b0` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_dtor_CTaskComplexDriveToPoint_0x7075b0.md) |
| `Clone` | `0x70c238` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_Clone_0x70c238.md) |
| `GetTaskType` | `0x70c2f0` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_GetTaskType_0x70c2f0.md) |
| `Serialize` | `0x70c2f8` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_Serialize_0x70c2f8.md) |
| `SetUpCar` | `0x707670` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_SetUpCar_0x707670.md) |
| `CreateSubTaskCannotGetInCar` | `0x707628` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_CreateSubTaskCannotGetInCar_0x707628.md) |
| `Drive` | `0x7076cc` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_Drive_0x7076cc.md) |
| `~CTaskComplexDrivePointRoute` | `0x707b1c` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_dtor_CTaskComplexDrivePointRoute_0x707b1c.md) |
| `~CTaskComplexDrivePointRoute` | `0x707b58` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_dtor_CTaskComplexDrivePointRoute_0x707b58.md) |
| `Clone` | `0x70c4fc` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_Clone_0x70c4fc.md) |
| `GetTaskType` | `0x70c5bc` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_GetTaskType_0x70c5bc.md) |
| `Serialize` | `0x70c5c4` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_Serialize_0x70c5c4.md) |
| `CreateNextSubTask` | `0x707b9c` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_CreateNextSubTask_0x707b9c.md) |
| `CreateFirstSubTask` | `0x707c88` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_CreateFirstSubTask_0x707c88.md) |
| `ControlSubTask` | `0x707d50` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_ControlSubTask_0x707d50.md) |
| `~CTaskComplexEnterAnyCarAsDriver` | `0x707d88` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_dtor_CTaskComplexEnterAnyCarAsDriver_0x707d88.md) |
| `~CTaskComplexEnterAnyCarAsDriver` | `0x707d8c` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_dtor_CTaskComplexEnterAnyCarAsDriver_0x707d8c.md) |
| `Clone` | `0x70c800` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_Clone_0x70c800.md) |
| `GetTaskType` | `0x70c83c` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_GetTaskType_0x70c83c.md) |
| `Serialize` | `0x70c844` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_Serialize_0x70c844.md) |
| `CreateNextSubTask` | `0x707db0` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_CreateNextSubTask_0x707db0.md) |
| `CreateFirstSubTask` | `0x707db8` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_CreateFirstSubTask_0x707db8.md) |
| `ControlSubTask` | `0x707f4c` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_ControlSubTask_0x707f4c.md) |
| `~CTaskComplexShuffleSeats` | `0x707fac` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_dtor_CTaskComplexShuffleSeats_0x707fac.md) |
| `~CTaskComplexShuffleSeats` | `0x708004` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_dtor_CTaskComplexShuffleSeats_0x708004.md) |
| `Clone` | `0x70c8ec` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_Clone_0x70c8ec.md) |
| `GetTaskType` | `0x70c94c` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_GetTaskType_0x70c94c.md) |
| `MakeAbortable` | `0x708064` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_MakeAbortable_0x708064.md) |
| `Serialize` | `0x70c954` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_Serialize_0x70c954.md) |
| `CreateNextSubTask` | `0x7081bc` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_CreateNextSubTask_0x7081bc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskSimple`](CTaskSimple.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |
| `struct_field` | [`CTaskUtilityLineUpPedWithCar`](CTaskUtilityLineUpPedWithCar.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `param_type` | [`CTaskSimpleCarDrive`](CTaskSimpleCarDrive.md) |
| `param_type` | [`CVehicle`](CVehicle.md) |
| `param_type` | [`CTaskUtilityLineUpPedWithCar`](CTaskUtilityLineUpPedWithCar.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskSimpleCarDriveTimed`](CTaskSimpleCarDriveTimed.md) |
| `struct_field` | [`CTaskSimpleCarSetTempAction`](CTaskSimpleCarSetTempAction.md) |
| `param_type` | [`AbortIK`](../types_funcdefs/AbortIK.md) |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`CTaskSimpleCarDrive`](CTaskSimpleCarDrive.md) |
| `param_type` | [`GetPedsBopInfo`](../types_funcdefs/GetPedsBopInfo.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`IsBopping`](../types_funcdefs/IsBopping.md) |
| `param_type` | [`MakeAbortable`](../types_funcdefs/MakeAbortable.md) |
| `param_type` | [`ProcessArmBopping`](../types_funcdefs/ProcessArmBopping.md) |
| `param_type` | [`ProcessBopping`](../types_funcdefs/ProcessBopping.md) |
| `param_type` | [`ProcessHeadBopping`](../types_funcdefs/ProcessHeadBopping.md) |
| `param_type` | [`ProcessPed`](../types_funcdefs/ProcessPed.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`SetPedPosition`](../types_funcdefs/SetPedPosition.md) |
| `param_type` | [`StartAnimDoorCloseRolling`](../types_funcdefs/StartAnimDoorCloseRolling.md) |
| `param_type` | [`StartBopping`](../types_funcdefs/StartBopping.md) |
| `param_type` | [`StopBopping`](../types_funcdefs/StopBopping.md) |
| `param_type` | [`TriggerIK`](../types_funcdefs/TriggerIK.md) |
| `param_type` | [`UpdateBopping`](../types_funcdefs/UpdateBopping.md) |
| `param_type` | [`~CTaskSimpleCarDrive`](../types_funcdefs/dtor_CTaskSimpleCarDrive.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskSimple | CTaskSimple | 16 |  | merged filler bytes into base subobject (size from type `CTaskSimple`) |
| 0x10 | m_pTargetVehicle | CVehicle * | 8 |  |  |
| 0x18 | m_pAnimCloseDoor | CAnimBlendAssociation * | 8 |  |  |
| 0x20 | m_pUtility | CTaskUtilityLineUpPedWithCar * | 8 |  |  |
| 0x28 | m_passengerTimer | CTaskTimer | 12 |  |  |
| 0x34 | m_bopStartTime | int32 | 4 |  |  |
| 0x38 | m_currBopTime | int32 | 4 |  |  |
| 0x3c | m_bopPhase | int32 | 4 |  |  |
| 0x40 | m_currBop | float | 4 |  |  |
| 0x44 | m_currBopSide | int32 | 4 |  |  |
| 0x48 | m_headBopStartTime | int32 | 4 |  |  |
| 0x4c | m_headBopType | int32 | 4 |  |  |
| 0x50 | m_currHeadBop | float | 4 |  |  |
| 0x54 | m_headBopDepth | float | 4 |  |  |
| 0x58 | m_headBopBlend | float | 4 |  |  |
| 0x5c | m_armBopStartTime | int32 | 4 |  |  |
| 0x60 | m_nUpsideDownCounter | uint32 | 4 |  |  |
| 0x64 | m_broadcastStolenCarTimer | CTaskTimer | 12 |  |  |
| 0x70 | m_bAddedPassengerAnim | uint8:1 | 1 | bitfield[None+None] |  |
| 0x70 | m_bDriveAnyCar | uint8:1 | 1 | bitfield[None+None] |  |
| 0x70 | m_bFirstTime | uint8:1 | 1 | bitfield[None+None] |  |
| 0x70 | m_bSetGettingInFlag | uint8:1 | 1 | bitfield[None+None] |  |
| 0x70 | m_isArmBopActive | uint8:1 | 1 | bitfield[None+None] |  |
| 0x70 | m_isHeadBopActive | uint8:1 | 1 | bitfield[None+None] |  |
| 0x71 | [padding] | byte[7] | 7 |  | merged 7 filler slot(s) |

## References: `CTaskSimpleCarDrive`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93f340` | — | — | DATA | Yes |
| `0x9478f8` | — | — | DATA | Yes |
| `0x31c52c` | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | COMPUTED_CALL | Yes |
| `0x32d09c` | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | COMPUTED_CALL | Yes |
| `0x880950` | — | — | INDIRECTION | Yes |
| `0x8f1f58` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d18` | — | — | DATA | Yes |
