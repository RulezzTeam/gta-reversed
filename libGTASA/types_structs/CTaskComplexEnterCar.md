# Struct `CTaskComplexEnterCar`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskCar.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexEnterCar::CTaskComplexEnterCar` |
| **Vtable address** | `0x935de8` |

Related class-like documentation: [`CTaskComplexEnterCar`](CTaskComplexEnterCar.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CTaskUtilityLineUpPedWithCar`](CTaskUtilityLineUpPedWithCar.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | ← | [`CTaskComplexDragPedFromCar`](CTaskComplexDragPedFromCar.md) |  |
| `composes` | ← | [`CTaskComplexEnterCarAsPassenger`](CTaskComplexEnterCarAsPassenger.md) |  |
| `composes` | ← | [`CTaskComplexOpenDriverDoor`](CTaskComplexOpenDriverDoor.md) |  |
| `composes` | ← | [`CTaskComplexOpenPassengerDoor`](CTaskComplexOpenPassengerDoor.md) |  |
| `composes` | ← | [`CTaskComplexEnterCarAsDriver`](CTaskComplexEnterCarAsDriver.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetCameraAvoidVehicle` | `0x321590` | No | [`function doc`](../functions/CTaskComplexEnterCar_GetCameraAvoidVehicle_0x321590.md) |
| `GetCameraStickModifier` | `0x324680` | No | [`function doc`](../functions/CTaskComplexEnterCar_GetCameraStickModifier_0x324680.md) |
| `~CTaskComplexEnterCar` | `0x326340` | No | [`function doc`](../functions/CTaskComplexEnterCar_dtor_CTaskComplexEnterCar_0x326340.md) |
| `GetTargetPos` | `0x32e900` | No | [`function doc`](../functions/CTaskComplexEnterCar_GetTargetPos_0x32e900.md) |
| `CTaskComplexEnterCar` | `0x6fd7a0` | No | [`function doc`](../functions/CTaskComplexEnterCar_CTaskComplexEnterCar_0x6fd7a0.md) |
| `~CTaskComplexEnterCar` | `0x6fd860` | Yes | [`function doc`](../functions/CTaskComplexEnterCar_dtor_CTaskComplexEnterCar_0x6fd860.md) |
| `~CTaskComplexEnterCar` | `0x6fd8e8` | Yes | [`function doc`](../functions/CTaskComplexEnterCar_dtor_CTaskComplexEnterCar_0x6fd8e8.md) |
| `GetTargetPos` | `0x6fd8ec` | No | [`function doc`](../functions/CTaskComplexEnterCar_GetTargetPos_0x6fd8ec.md) |
| `GetCameraStickModifier` | `0x6fd968` | No | [`function doc`](../functions/CTaskComplexEnterCar_GetCameraStickModifier_0x6fd968.md) |
| `GetCameraAvoidVehicle` | `0x6fddb4` | No | [`function doc`](../functions/CTaskComplexEnterCar_GetCameraAvoidVehicle_0x6fddb4.md) |
| `MakeAbortable` | `0x6fde48` | Yes | [`function doc`](../functions/CTaskComplexEnterCar_MakeAbortable_0x6fde48.md) |
| `CreateFirstSubTask` | `0x6fdf94` | Yes | [`function doc`](../functions/CTaskComplexEnterCar_CreateFirstSubTask_0x6fdf94.md) |
| `CreateSubTask` | `0x6fe320` | No | [`function doc`](../functions/CTaskComplexEnterCar_CreateSubTask_0x6fe320.md) |
| `CreateNextSubTask` | `0x6feaa8` | Yes | [`function doc`](../functions/CTaskComplexEnterCar_CreateNextSubTask_0x6feaa8.md) |
| `ComputeTargetDoorOppositeToFlag` | `0x6ff9e0` | No | [`function doc`](../functions/CTaskComplexEnterCar_ComputeTargetDoorOppositeToFlag_0x6ff9e0.md) |
| `SetVehicleFlags` | `0x6ffa04` | No | [`function doc`](../functions/CTaskComplexEnterCar_SetVehicleFlags_0x6ffa04.md) |
| `PrepareVehicleForPedEnter` | `0x6ffaa4` | No | [`function doc`](../functions/CTaskComplexEnterCar_PrepareVehicleForPedEnter_0x6ffaa4.md) |
| `PreparePedForVehicleEnter` | `0x6ffb20` | No | [`function doc`](../functions/CTaskComplexEnterCar_PreparePedForVehicleEnter_0x6ffb20.md) |
| `CreateTaskUtilityLineUpPedWithCar` | `0x6ffb84` | No | [`function doc`](../functions/CTaskComplexEnterCar_CreateTaskUtilityLineUpPedWithCar_0x6ffb84.md) |
| `ControlSubTask` | `0x6ffc18` | Yes | [`function doc`](../functions/CTaskComplexEnterCar_ControlSubTask_0x6ffc18.md) |
| `CreateNextSubTask_AfterSimpleCarAlign` | `0x6ffee0` | Yes | [`function doc`](../functions/CTaskComplexEnterCar_CreateNextSubTask_AfterSimpleCarAlign_0x6ffee0.md) |
| `0x0` | `0x0` | Yes | — |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `Serialize` | `0x682960` | Yes | [`function doc`](../functions/CTask_Serialize_0x682960.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `~CTaskComplexEnterCarAsDriver` | `0x700874` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriver_dtor_CTaskComplexEnterCarAsDriver_0x700874.md) |
| `Clone` | `0x709cb8` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriver_Clone_0x709cb8.md) |
| `GetTaskType` | `0x709d6c` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriver_GetTaskType_0x709d6c.md) |
| `Serialize` | `0x709d74` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriver_Serialize_0x709d74.md) |
| `~CTaskComplexEnterCarAsPassenger` | `0x700940` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassenger_dtor_CTaskComplexEnterCarAsPassenger_0x700940.md) |
| `Clone` | `0x709e84` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassenger_Clone_0x709e84.md) |
| `GetTaskType` | `0x709f50` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassenger_GetTaskType_0x709f50.md) |
| `Serialize` | `0x709f58` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassenger_Serialize_0x709f58.md) |
| `~CTaskComplexOpenDriverDoor` | `0x700a00` | Yes | [`function doc`](../functions/CTaskComplexOpenDriverDoor_dtor_CTaskComplexOpenDriverDoor_0x700a00.md) |
| `Clone` | `0x70a0cc` | Yes | [`function doc`](../functions/CTaskComplexOpenDriverDoor_Clone_0x70a0cc.md) |
| `GetTaskType` | `0x70a188` | Yes | [`function doc`](../functions/CTaskComplexOpenDriverDoor_GetTaskType_0x70a188.md) |
| `Serialize` | `0x70a190` | Yes | [`function doc`](../functions/CTaskComplexOpenDriverDoor_Serialize_0x70a190.md) |
| `~CTaskComplexOpenPassengerDoor` | `0x700ac8` | Yes | [`function doc`](../functions/CTaskComplexOpenPassengerDoor_dtor_CTaskComplexOpenPassengerDoor_0x700ac8.md) |
| `Clone` | `0x70a2a0` | Yes | [`function doc`](../functions/CTaskComplexOpenPassengerDoor_Clone_0x70a2a0.md) |
| `GetTaskType` | `0x70a35c` | Yes | [`function doc`](../functions/CTaskComplexOpenPassengerDoor_GetTaskType_0x70a35c.md) |
| `Serialize` | `0x70a364` | Yes | [`function doc`](../functions/CTaskComplexOpenPassengerDoor_Serialize_0x70a364.md) |
| `~CTaskComplexDragPedFromCar` | `0x700b84` | Yes | [`function doc`](../functions/CTaskComplexDragPedFromCar_dtor_CTaskComplexDragPedFromCar_0x700b84.md) |
| `~CTaskComplexDragPedFromCar` | `0x700bc4` | Yes | [`function doc`](../functions/CTaskComplexDragPedFromCar_dtor_CTaskComplexDragPedFromCar_0x700bc4.md) |
| `Clone` | `0x70a4a4` | Yes | [`function doc`](../functions/CTaskComplexDragPedFromCar_Clone_0x70a4a4.md) |
| `GetTaskType` | `0x70a54c` | Yes | [`function doc`](../functions/CTaskComplexDragPedFromCar_GetTaskType_0x70a54c.md) |
| `Serialize` | `0x70a554` | Yes | [`function doc`](../functions/CTaskComplexDragPedFromCar_Serialize_0x70a554.md) |
| `CreateFirstSubTask` | `0x700c0c` | Yes | [`function doc`](../functions/CTaskComplexDragPedFromCar_CreateFirstSubTask_0x700c0c.md) |
| `ControlSubTask` | `0x700d38` | Yes | [`function doc`](../functions/CTaskComplexDragPedFromCar_ControlSubTask_0x700d38.md) |
| `~CTaskComplexEnterCarAsDriverTimed` | `0x700e38` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriverTimed_dtor_CTaskComplexEnterCarAsDriverTimed_0x700e38.md) |
| `~CTaskComplexEnterCarAsDriverTimed` | `0x700e78` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriverTimed_dtor_CTaskComplexEnterCarAsDriverTimed_0x700e78.md) |
| `Clone` | `0x70a694` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriverTimed_Clone_0x70a694.md) |
| `GetTaskType` | `0x70a710` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriverTimed_GetTaskType_0x70a710.md) |
| `StopTimer` | `0x701108` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriverTimed_StopTimer_0x701108.md) |
| `MakeAbortable` | `0x700ec0` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriverTimed_MakeAbortable_0x700ec0.md) |
| `Serialize` | `0x70a718` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriverTimed_Serialize_0x70a718.md) |
| `CreateNextSubTask` | `0x700f50` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriverTimed_CreateNextSubTask_0x700f50.md) |
| `CreateFirstSubTask` | `0x700f58` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriverTimed_CreateFirstSubTask_0x700f58.md) |
| `ControlSubTask` | `0x70102c` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsDriverTimed_ControlSubTask_0x70102c.md) |
| `~CTaskComplexEnterCarAsPassengerTimed` | `0x7011e8` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassengerTimed_dtor_CTaskComplexEnterCarAsPassengerTimed_0x7011e8.md) |
| `~CTaskComplexEnterCarAsPassengerTimed` | `0x701228` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassengerTimed_dtor_CTaskComplexEnterCarAsPassengerTimed_0x701228.md) |
| `Clone` | `0x70a7f4` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassengerTimed_Clone_0x70a7f4.md) |
| `GetTaskType` | `0x70a884` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassengerTimed_GetTaskType_0x70a884.md) |
| `StopTimer` | `0x701504` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassengerTimed_StopTimer_0x701504.md) |
| `MakeAbortable` | `0x701270` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassengerTimed_MakeAbortable_0x701270.md) |
| `Serialize` | `0x70a88c` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassengerTimed_Serialize_0x70a88c.md) |
| `CreateNextSubTask` | `0x701300` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassengerTimed_CreateNextSubTask_0x701300.md) |
| `CreateFirstSubTask` | `0x701308` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassengerTimed_CreateFirstSubTask_0x701308.md) |
| `ControlSubTask` | `0x701400` | Yes | [`function doc`](../functions/CTaskComplexEnterCarAsPassengerTimed_ControlSubTask_0x701400.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CTaskUtilityLineUpPedWithCar`](CTaskUtilityLineUpPedWithCar.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `param_type` | [`CTaskComplexEnterCar`](CTaskComplexEnterCar.md) |
| `param_type` | [`CVehicle`](CVehicle.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskComplexDragPedFromCar`](CTaskComplexDragPedFromCar.md) |
| `struct_field` | [`CTaskComplexEnterCarAsDriver`](CTaskComplexEnterCarAsDriver.md) |
| `struct_field` | [`CTaskComplexEnterCarAsPassenger`](CTaskComplexEnterCarAsPassenger.md) |
| `struct_field` | [`CTaskComplexOpenDriverDoor`](CTaskComplexOpenDriverDoor.md) |
| `struct_field` | [`CTaskComplexOpenPassengerDoor`](CTaskComplexOpenPassengerDoor.md) |
| `param_type` | [`ComputeTargetDoorOppositeToFlag`](../types_funcdefs/ComputeTargetDoorOppositeToFlag.md) |
| `param_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `param_type` | [`CreateNextSubTask_AfterSimpleCarAlign`](../types_funcdefs/CreateNextSubTask_AfterSimpleCarAlign.md) |
| `param_type` | [`CreateSubTask`](../types_funcdefs/CreateSubTask.md) |
| `param_type` | [`CreateTaskUtilityLineUpPedWithCar`](../types_funcdefs/CreateTaskUtilityLineUpPedWithCar.md) |
| `param_type` | [`CTaskComplexEnterCar`](CTaskComplexEnterCar.md) |
| `param_type` | [`GetCameraAvoidVehicle`](../types_funcdefs/GetCameraAvoidVehicle.md) |
| `param_type` | [`GetCameraStickModifier`](../types_funcdefs/GetCameraStickModifier.md) |
| `param_type` | [`GetTargetPos`](../types_funcdefs/GetTargetPos.md) |
| `param_type` | [`MakeAbortable`](../types_funcdefs/MakeAbortable.md) |
| `param_type` | [`PreparePedForVehicleEnter`](../types_funcdefs/PreparePedForVehicleEnter.md) |
| `param_type` | [`PrepareVehicleForPedEnter`](../types_funcdefs/PrepareVehicleForPedEnter.md) |
| `param_type` | [`SetVehicleFlags`](../types_funcdefs/SetVehicleFlags.md) |
| `param_type` | [`~CTaskComplexEnterCar`](../types_funcdefs/dtor_CTaskComplexEnterCar.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplex | CTaskComplex | 24 |  | merged filler bytes into base subobject (size from type `CTaskComplex`) |
| 0x18 | m_pTargetVehicle | CVehicle * | 8 |  |  |
| 0x20 | m_bAsDriver | uint8:1 | 1 | bitfield[None+None] |  |
| 0x20 | m_bCarryOnAfterFallingOff | uint8:1 | 1 | bitfield[None+None] |  |
| 0x20 | m_bQuitAfterDraggingPedOut | uint8:1 | 1 | bitfield[None+None] |  |
| 0x20 | m_bQuitAfterOpeningDoor | uint8:1 | 1 | bitfield[None+None] |  |
| 0x21 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
| 0x24 | m_iTargetDoor | int | 4 |  |  |
| 0x28 | m_iTargetDoorOppositeToFlag | int | 4 |  |  |
| 0x2c | m_iTargetSeat | int | 4 |  |  |
| 0x30 | m_iDraggedPedDownTime | int | 4 |  |  |
| 0x34 | m_iMoveState | int | 4 |  |  |
| 0x38 | m_nNumGettingInSet | uint8 | 1 |  |  |
| 0x39 | m_nCamMovementChoice | uint8 | 1 |  |  |
| 0x3a | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0x3c | m_vTargetDoorPos | CVector | 12 |  |  |
| 0x48 | m_pTaskUtilityLineUpPedWithCar | CTaskUtilityLineUpPedWithCar * | 8 |  |  |
| 0x50 | m_bIsAborting | bool | 1 |  |  |
| 0x51 | [padding] | byte[7] | 7 |  | merged 7 filler slot(s) |
| 0x58 | m_pDraggedPed | CPed * | 8 |  |  |
| 0x60 | m_nDoorFlagsSet | uint8 | 1 |  |  |
| 0x61 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
| 0x64 | m_fCruiseSpeed | float | 4 |  |  |
| 0x68 | m_iEnterCarStartTime | int | 4 |  |  |
| 0x6c | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |

## References: `CTaskComplexEnterCar`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x880590` | — | — | INDIRECTION | Yes |
| `0x8f0ff0` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dfe8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexEnterCar::CTaskComplexEnterCar | CTaskComplexEnterCar | WRITE | Yes |
