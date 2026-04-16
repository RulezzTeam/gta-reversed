# Struct `CTaskComplexLeaveCar`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskCar.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexLeaveCar::CTaskComplexLeaveCar` |
| **Vtable address** | `0x9363b8` |

Related class-like documentation: [`CTaskComplexLeaveCar`](CTaskComplexLeaveCar.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |
| `composes` | → | [`CTaskUtilityLineUpPedWithCar`](CTaskUtilityLineUpPedWithCar.md) |  |
| `composes` | ← | [`CTaskComplexLeaveCarAndDie`](CTaskComplexLeaveCarAndDie.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateTask` | `0x321c30` | No | [`function doc`](../functions/CTaskComplexLeaveCar_CreateTask_0x321c30.md) |
| `~CTaskComplexLeaveCar` | `0x3237d0` | No | [`function doc`](../functions/CTaskComplexLeaveCar_dtor_CTaskComplexLeaveCar_0x3237d0.md) |
| `CTaskComplexLeaveCar` | `0x323890` | No | [`function doc`](../functions/CTaskComplexLeaveCar_CTaskComplexLeaveCar_0x323890.md) |
| `~CTaskComplexLeaveCar` | `0x326190` | No | [`function doc`](../functions/CTaskComplexLeaveCar_dtor_CTaskComplexLeaveCar_0x326190.md) |
| `CTaskComplexLeaveCar` | `0x32f480` | No | [`function doc`](../functions/CTaskComplexLeaveCar_CTaskComplexLeaveCar_0x32f480.md) |
| `CreateTask` | `0x687014` | No | [`function doc`](../functions/CTaskComplexLeaveCar_CreateTask_0x687014.md) |
| `CTaskComplexLeaveCar` | `0x702adc` | No | [`function doc`](../functions/CTaskComplexLeaveCar_CTaskComplexLeaveCar_0x702adc.md) |
| `~CTaskComplexLeaveCar` | `0x702b84` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_dtor_CTaskComplexLeaveCar_0x702b84.md) |
| `MakeAbortable` | `0x702ba8` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_MakeAbortable_0x702ba8.md) |
| `ComputeTargetDoor` | `0x702f7c` | No | [`function doc`](../functions/CTaskComplexLeaveCar_ComputeTargetDoor_0x702f7c.md) |
| `CreateSubTask` | `0x702fac` | No | [`function doc`](../functions/CTaskComplexLeaveCar_CreateSubTask_0x702fac.md) |
| `CreateNextSubTask` | `0x7032ac` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_CreateNextSubTask_0x7032ac.md) |
| `PrepareVehicleForPedExit` | `0x703884` | No | [`function doc`](../functions/CTaskComplexLeaveCar_PrepareVehicleForPedExit_0x703884.md) |
| `PreparePedForVehicleExit` | `0x703954` | No | [`function doc`](../functions/CTaskComplexLeaveCar_PreparePedForVehicleExit_0x703954.md) |
| `CreateTaskUtilityLineUpPedWithCar` | `0x703960` | No | [`function doc`](../functions/CTaskComplexLeaveCar_CreateTaskUtilityLineUpPedWithCar_0x703960.md) |
| `CreateFirstSubTask` | `0x7039b0` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_CreateFirstSubTask_0x7039b0.md) |
| `ControlSubTask` | `0x703ad8` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_ControlSubTask_0x703ad8.md) |
| `~CTaskComplexLeaveCar` | `0x7086d4` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_dtor_CTaskComplexLeaveCar_0x7086d4.md) |
| `Clone` | `0x70b02c` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_Clone_0x70b02c.md) |
| `GetTaskType` | `0x70b0c8` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_GetTaskType_0x70b0c8.md) |
| `Serialize` | `0x70b0d0` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_Serialize_0x70b0d0.md) |
| `0x0` | `0x0` | Yes | — |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `~CTaskComplexLeaveBoat` | `0x703c38` | Yes | [`function doc`](../functions/CTaskComplexLeaveBoat_dtor_CTaskComplexLeaveBoat_0x703c38.md) |
| `~CTaskComplexLeaveBoat` | `0x703c78` | Yes | [`function doc`](../functions/CTaskComplexLeaveBoat_dtor_CTaskComplexLeaveBoat_0x703c78.md) |
| `Clone` | `0x70b23c` | Yes | [`function doc`](../functions/CTaskComplexLeaveBoat_Clone_0x70b23c.md) |
| `GetTaskType` | `0x70b2a4` | Yes | [`function doc`](../functions/CTaskComplexLeaveBoat_GetTaskType_0x70b2a4.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `Serialize` | `0x70b2ac` | Yes | [`function doc`](../functions/CTaskComplexLeaveBoat_Serialize_0x70b2ac.md) |
| `CreateNextSubTask` | `0x703cc0` | Yes | [`function doc`](../functions/CTaskComplexLeaveBoat_CreateNextSubTask_0x703cc0.md) |
| `CreateFirstSubTask` | `0x703cc8` | Yes | [`function doc`](../functions/CTaskComplexLeaveBoat_CreateFirstSubTask_0x703cc8.md) |
| `ControlSubTask` | `0x703d50` | Yes | [`function doc`](../functions/CTaskComplexLeaveBoat_ControlSubTask_0x703d50.md) |
| `~CTaskComplexLeaveCarAndWander` | `0x703ee4` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndWander_dtor_CTaskComplexLeaveCarAndWander_0x703ee4.md) |
| `~CTaskComplexLeaveCarAndWander` | `0x703f24` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndWander_dtor_CTaskComplexLeaveCarAndWander_0x703f24.md) |
| `Clone` | `0x70b3ec` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndWander_Clone_0x70b3ec.md) |
| `GetTaskType` | `0x70b464` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndWander_GetTaskType_0x70b464.md) |
| `Serialize` | `0x70b46c` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndWander_Serialize_0x70b46c.md) |
| `CreateNextSubTask` | `0x703f6c` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndWander_CreateNextSubTask_0x703f6c.md) |
| `CreateFirstSubTask` | `0x7040c4` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndWander_CreateFirstSubTask_0x7040c4.md) |
| `ControlSubTask` | `0x7040e0` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndWander_ControlSubTask_0x7040e0.md) |
| `~CTaskComplexLeaveCarAndFlee` | `0x70417c` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndFlee_dtor_CTaskComplexLeaveCarAndFlee_0x70417c.md) |
| `~CTaskComplexLeaveCarAndFlee` | `0x7041bc` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndFlee_dtor_CTaskComplexLeaveCarAndFlee_0x7041bc.md) |
| `Clone` | `0x70b5f4` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndFlee_Clone_0x70b5f4.md) |
| `GetTaskType` | `0x70b680` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndFlee_GetTaskType_0x70b680.md) |
| `Serialize` | `0x70b688` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndFlee_Serialize_0x70b688.md) |
| `CreateNextSubTask` | `0x704204` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndFlee_CreateNextSubTask_0x704204.md) |
| `CreateFirstSubTask` | `0x7044fc` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndFlee_CreateFirstSubTask_0x7044fc.md) |
| `ControlSubTask` | `0x704518` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndFlee_ControlSubTask_0x704518.md) |
| `~CTaskComplexScreamInCarThenLeave` | `0x70458c` | Yes | [`function doc`](../functions/CTaskComplexScreamInCarThenLeave_dtor_CTaskComplexScreamInCarThenLeave_0x70458c.md) |
| `~CTaskComplexScreamInCarThenLeave` | `0x7045cc` | Yes | [`function doc`](../functions/CTaskComplexScreamInCarThenLeave_dtor_CTaskComplexScreamInCarThenLeave_0x7045cc.md) |
| `Clone` | `0x70b848` | Yes | [`function doc`](../functions/CTaskComplexScreamInCarThenLeave_Clone_0x70b848.md) |
| `GetTaskType` | `0x70b8b8` | Yes | [`function doc`](../functions/CTaskComplexScreamInCarThenLeave_GetTaskType_0x70b8b8.md) |
| `MakeAbortable` | `0x704614` | Yes | [`function doc`](../functions/CTaskComplexScreamInCarThenLeave_MakeAbortable_0x704614.md) |
| `Serialize` | `0x70b8c0` | Yes | [`function doc`](../functions/CTaskComplexScreamInCarThenLeave_Serialize_0x70b8c0.md) |
| `CreateNextSubTask` | `0x704634` | Yes | [`function doc`](../functions/CTaskComplexScreamInCarThenLeave_CreateNextSubTask_0x704634.md) |
| `CreateFirstSubTask` | `0x704890` | Yes | [`function doc`](../functions/CTaskComplexScreamInCarThenLeave_CreateFirstSubTask_0x704890.md) |
| `ControlSubTask` | `0x7048cc` | Yes | [`function doc`](../functions/CTaskComplexScreamInCarThenLeave_ControlSubTask_0x7048cc.md) |
| `~CTaskSimpleCarDrive` | `0x708750` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_dtor_CTaskSimpleCarDrive_0x708750.md) |
| `~CTaskSimpleCarDrive` | `0x704ac8` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_dtor_CTaskSimpleCarDrive_0x704ac8.md) |
| `Clone` | `0x70ba00` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_Clone_0x70ba00.md) |
| `GetSubTask` | `0x4ccf1c` | Yes | [`function doc`](../functions/CTaskSimple_GetSubTask_0x4ccf1c.md) |
| `IsSimpleTask` | `0x4ccf24` | Yes | [`function doc`](../functions/CTaskSimple_IsSimpleTask_0x4ccf24.md) |
| `GetTaskType` | `0x70bab4` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_GetTaskType_0x70bab4.md) |
| `MakeAbortable` | `0x704cf0` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_MakeAbortable_0x704cf0.md) |
| `Serialize` | `0x70babc` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_Serialize_0x70babc.md) |
| `ProcessPed` | `0x704dd0` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_ProcessPed_0x704dd0.md) |
| `SetPedPosition` | `0x705ac8` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_SetPedPosition_0x705ac8.md) |
| `~CTaskComplexCarDrive` | `0x7066bc` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_dtor_CTaskComplexCarDrive_0x7066bc.md) |
| `~CTaskComplexCarDrive` | `0x70672c` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_dtor_CTaskComplexCarDrive_0x70672c.md) |
| `Clone` | `0x70bb98` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_Clone_0x70bb98.md) |
| `GetTaskType` | `0x70bc20` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_GetTaskType_0x70bc20.md) |
| `Serialize` | `0x70bc28` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_Serialize_0x70bc28.md) |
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

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`CTaskUtilityLineUpPedWithCar`](CTaskUtilityLineUpPedWithCar.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`AnimationId`](../types_enums/AnimationId.md) |
| `param_type` | [`CTaskComplexLeaveCar`](CTaskComplexLeaveCar.md) |
| `param_type` | [`CVehicle`](CVehicle.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskComplexLeaveCarAndDie`](CTaskComplexLeaveCarAndDie.md) |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`ComputeTargetDoor`](../types_funcdefs/ComputeTargetDoor.md) |
| `param_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `param_type` | [`CreateSubTask`](../types_funcdefs/CreateSubTask.md) |
| `param_type` | [`CreateTaskUtilityLineUpPedWithCar`](../types_funcdefs/CreateTaskUtilityLineUpPedWithCar.md) |
| `param_type` | [`CTaskComplexLeaveCar`](CTaskComplexLeaveCar.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`MakeAbortable`](../types_funcdefs/MakeAbortable.md) |
| `param_type` | [`PreparePedForVehicleExit`](../types_funcdefs/PreparePedForVehicleExit.md) |
| `param_type` | [`PrepareVehicleForPedExit`](../types_funcdefs/PrepareVehicleForPedExit.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`~CTaskComplexLeaveCar`](../types_funcdefs/dtor_CTaskComplexLeaveCar.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplex | CTaskComplex | 24 |  |  |
| 0x18 | m_pTargetVehicle | CVehicle * | 8 |  |  |
| 0x20 | m_iTargetDoor | int | 4 |  |  |
| 0x24 | m_iDelayTime | int | 4 |  |  |
| 0x28 | m_bSensibleLeaveCar | bool | 1 |  |  |
| 0x29 | m_bForceGetOut | bool | 1 |  |  |
| 0x2a | m_bDie | bool | 1 |  |  |
| 0x30 | m_pTaskUtilityLineUpPedWithCar | CTaskUtilityLineUpPedWithCar * | 8 |  |  |
| 0x38 | m_nDoorFlagsSet | uint8 | 1 |  |  |
| 0x39 | m_nNumGettingInSet | uint8 | 1 |  |  |
| 0x3c | m_dieAnim | AnimationId | 4 |  |  |
| 0x40 | m_fDieAnimBlendDelta | float | 4 |  |  |
| 0x44 | m_fDieAnimSpeed | float | 4 |  |  |
| 0x48 | m_bIsInAir | uint8 | 1 |  |  |

## References: `CTaskComplexLeaveCar`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x942cf8` | — | — | DATA | Yes |
| `0x948af0` | — | — | DATA | Yes |
| `0x32389c` | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | COMPUTED_CALL | Yes |
| `0x32f48c` | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | COMPUTED_CALL | Yes |
| `0x8807f0` | — | — | INDIRECTION | Yes |
| `0x8f19e0` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c628` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | WRITE | Yes |
