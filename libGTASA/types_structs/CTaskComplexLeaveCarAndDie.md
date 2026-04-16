# Struct `CTaskComplexLeaveCarAndDie`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskCar.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexLeaveCarAndDie::CTaskComplexLeaveCarAndDie` |
| **Vtable address** | `0x936a88` |

Related class-like documentation: [`CTaskComplexLeaveCarAndDie`](CTaskComplexLeaveCarAndDie.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplexLeaveCar`](CTaskComplexLeaveCar.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateTask` | `0x3215f0` | No | [`function doc`](../functions/CTaskComplexLeaveCarAndDie_CreateTask_0x3215f0.md) |
| `CreateTask` | `0x687154` | No | [`function doc`](../functions/CTaskComplexLeaveCarAndDie_CreateTask_0x687154.md) |
| `CreateFirstSubTask` | `0x703d58` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndDie_CreateFirstSubTask_0x703d58.md) |
| `~CTaskComplexLeaveCarAndDie` | `0x709870` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndDie_dtor_CTaskComplexLeaveCarAndDie_0x709870.md) |
| `Clone` | `0x709894` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndDie_Clone_0x709894.md) |
| `GetTaskType` | `0x709940` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndDie_GetTaskType_0x709940.md) |
| `Serialize` | `0x709948` | Yes | [`function doc`](../functions/CTaskComplexLeaveCarAndDie_Serialize_0x709948.md) |
| `0x0` | `0x0` | Yes | — |
| `~CTaskComplexLeaveCar` | `0x7086d4` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_dtor_CTaskComplexLeaveCar_0x7086d4.md) |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `MakeAbortable` | `0x702ba8` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_MakeAbortable_0x702ba8.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `CreateNextSubTask` | `0x7032ac` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_CreateNextSubTask_0x7032ac.md) |
| `ControlSubTask` | `0x703ad8` | Yes | [`function doc`](../functions/CTaskComplexLeaveCar_ControlSubTask_0x703ad8.md) |
| `~CTaskComplex` | `0x6d7518` | Yes | [`function doc`](../functions/CTaskComplex_dtor_CTaskComplex_0x6d7518.md) |
| `~CTaskComplexLeaveAnyCar` | `0x709ab8` | Yes | [`function doc`](../functions/CTaskComplexLeaveAnyCar_dtor_CTaskComplexLeaveAnyCar_0x709ab8.md) |
| `Clone` | `0x709adc` | Yes | [`function doc`](../functions/CTaskComplexLeaveAnyCar_Clone_0x709adc.md) |
| `GetTaskType` | `0x709b34` | Yes | [`function doc`](../functions/CTaskComplexLeaveAnyCar_GetTaskType_0x709b34.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `Serialize` | `0x709b3c` | Yes | [`function doc`](../functions/CTaskComplexLeaveAnyCar_Serialize_0x709b3c.md) |
| `CreateNextSubTask` | `0x703d8c` | Yes | [`function doc`](../functions/CTaskComplexLeaveAnyCar_CreateNextSubTask_0x703d8c.md) |
| `CreateFirstSubTask` | `0x703d94` | Yes | [`function doc`](../functions/CTaskComplexLeaveAnyCar_CreateFirstSubTask_0x703d94.md) |
| `ControlSubTask` | `0x703e60` | Yes | [`function doc`](../functions/CTaskComplexLeaveAnyCar_ControlSubTask_0x703e60.md) |
| `~CEvent` | `0x54c380` | Yes | [`function doc`](../functions/CEvent_dtor_CEvent_0x54c380.md) |
| `~CEventLeaderQuitEnteringCarAsDriver` | `0x709c40` | Yes | [`function doc`](../functions/CEventLeaderQuitEnteringCarAsDriver_dtor_CEventLeaderQuitEnteringCarAsDriver_0x709c40.md) |
| `GetEventType` | `0x709c64` | Yes | [`function doc`](../functions/CEventLeaderQuitEnteringCarAsDriver_GetEventType_0x709c64.md) |
| `GetEventPriority` | `0x709868` | Yes | [`function doc`](../functions/CEventLeaderQuitEnteringCarAsDriver_GetEventPriority_0x709868.md) |
| `GetLifeTime` | `0x709c6c` | Yes | [`function doc`](../functions/CEventLeaderQuitEnteringCarAsDriver_GetLifeTime_0x709c6c.md) |
| `Clone` | `0x709c74` | Yes | [`function doc`](../functions/CEventLeaderQuitEnteringCarAsDriver_Clone_0x709c74.md) |
| `AffectsPed` | `0x709cb0` | Yes | [`function doc`](../functions/CEventLeaderQuitEnteringCarAsDriver_AffectsPed_0x709cb0.md) |
| `AffectsPedGroup` | `0x54a268` | Yes | [`function doc`](../functions/CEventLeaderQuitEnteringCarAsDriver_AffectsPedGroup_0x54a268.md) |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `HasEditableResponse` | `0x54c550` | Yes | [`function doc`](../functions/CEvent_HasEditableResponse_0x54c550.md) |
| `GetSourceEntity` | `0x524794` | Yes | [`function doc`](../functions/CEvent_GetSourceEntity_0x524794.md) |
| `TakesPriorityOver` | `0x54a2a4` | Yes | [`function doc`](../functions/CEventLeaderQuitEnteringCarAsDriver_TakesPriorityOver_0x54a2a4.md) |
| `GetLocalSoundLevel` | `0x4c11b8` | Yes | [`function doc`](../functions/CEvent_GetLocalSoundLevel_0x4c11b8.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
| `~CTaskComplexGoToCarDoorAndStandStill` | `0x70cd2c` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_dtor_CTaskComplexGoToCarDoorAndStandStill_0x70cd2c.md) |
| `~CTaskComplexGoToCarDoorAndStandStill` | `0x70cd78` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_dtor_CTaskComplexGoToCarDoorAndStandStill_0x70cd78.md) |
| `Clone` | `0x716298` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_Clone_0x716298.md) |
| `GetTaskType` | `0x716350` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_GetTaskType_0x716350.md) |
| `MakeAbortable` | `0x70d134` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_MakeAbortable_0x70d134.md) |
| `Serialize` | `0x716358` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_Serialize_0x716358.md) |
| `CreateNextSubTask` | `0x70cdcc` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_CreateNextSubTask_0x70cdcc.md) |
| `CreateFirstSubTask` | `0x70d250` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_CreateFirstSubTask_0x70d250.md) |
| `ControlSubTask` | `0x70d7d0` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_ControlSubTask_0x70d7d0.md) |
| `~CTaskSimpleCarAlign` | `0x70dd60` | Yes | [`function doc`](../functions/CTaskSimpleCarAlign_dtor_CTaskSimpleCarAlign_0x70dd60.md) |
| `~CTaskSimpleCarAlign` | `0x70ddb8` | Yes | [`function doc`](../functions/CTaskSimpleCarAlign_dtor_CTaskSimpleCarAlign_0x70ddb8.md) |
| `Clone` | `0x716570` | Yes | [`function doc`](../functions/CTaskSimpleCarAlign_Clone_0x716570.md) |
| `GetSubTask` | `0x4ccf1c` | Yes | [`function doc`](../functions/CTaskSimple_GetSubTask_0x4ccf1c.md) |
| `IsSimpleTask` | `0x4ccf24` | Yes | [`function doc`](../functions/CTaskSimple_IsSimpleTask_0x4ccf24.md) |
| `GetTaskType` | `0x716600` | Yes | [`function doc`](../functions/CTaskSimpleCarAlign_GetTaskType_0x716600.md) |
| `MakeAbortable` | `0x70de18` | Yes | [`function doc`](../functions/CTaskSimpleCarAlign_MakeAbortable_0x70de18.md) |
| `Serialize` | `0x682960` | Yes | [`function doc`](../functions/CTask_Serialize_0x682960.md) |
| `ProcessPed` | `0x70de40` | Yes | [`function doc`](../functions/CTaskSimpleCarAlign_ProcessPed_0x70de40.md) |
| `SetPedPosition` | `0x70e174` | Yes | [`function doc`](../functions/CTaskSimpleCarAlign_SetPedPosition_0x70e174.md) |
| `~CTaskSimpleCarOpenDoorFromOutside` | `0x70e258` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenDoorFromOutside_dtor_CTaskSimpleCarOpenDoorFromOutside_0x70e258.md) |
| `~CTaskSimpleCarOpenDoorFromOutside` | `0x70e2d4` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenDoorFromOutside_dtor_CTaskSimpleCarOpenDoorFromOutside_0x70e2d4.md) |
| `Clone` | `0x716608` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenDoorFromOutside_Clone_0x716608.md) |
| `GetTaskType` | `0x716698` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenDoorFromOutside_GetTaskType_0x716698.md) |
| `MakeAbortable` | `0x70e358` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenDoorFromOutside_MakeAbortable_0x70e358.md) |
| `ProcessPed` | `0x70e4ac` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenDoorFromOutside_ProcessPed_0x70e4ac.md) |
| `SetPedPosition` | `0x70e7a8` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenDoorFromOutside_SetPedPosition_0x70e7a8.md) |
| `~CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e8d8` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenLockedDoorFromOutside_dtor_CTaskSimpleCarOpenLockedDoorFromOutside_0x70e8d8.md) |
| `~CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e930` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenLockedDoorFromOutside_dtor_CTaskSimpleCarOpenLockedDoorFromOutside_0x70e930.md) |
| `Clone` | `0x7166a0` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenLockedDoorFromOutside_Clone_0x7166a0.md) |
| `GetTaskType` | `0x716718` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenLockedDoorFromOutside_GetTaskType_0x716718.md) |
| `MakeAbortable` | `0x70e990` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenLockedDoorFromOutside_MakeAbortable_0x70e990.md) |
| `ProcessPed` | `0x70e9b8` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenLockedDoorFromOutside_ProcessPed_0x70e9b8.md) |
| `SetPedPosition` | `0x70eaec` | Yes | [`function doc`](../functions/CTaskSimpleCarOpenLockedDoorFromOutside_SetPedPosition_0x70eaec.md) |
| `~CTaskSimplePickUpBike` | `0x70eb94` | Yes | [`function doc`](../functions/CTaskSimplePickUpBike_dtor_CTaskSimplePickUpBike_0x70eb94.md) |
| `~CTaskSimplePickUpBike` | `0x70ebec` | Yes | [`function doc`](../functions/CTaskSimplePickUpBike_dtor_CTaskSimplePickUpBike_0x70ebec.md) |
| `Clone` | `0x716720` | Yes | [`function doc`](../functions/CTaskSimplePickUpBike_Clone_0x716720.md) |
| `GetTaskType` | `0x716798` | Yes | [`function doc`](../functions/CTaskSimplePickUpBike_GetTaskType_0x716798.md) |
| `MakeAbortable` | `0x70ec4c` | Yes | [`function doc`](../functions/CTaskSimplePickUpBike_MakeAbortable_0x70ec4c.md) |
| `ProcessPed` | `0x70ec88` | Yes | [`function doc`](../functions/CTaskSimplePickUpBike_ProcessPed_0x70ec88.md) |
| `SetPedPosition` | `0x70ee74` | Yes | [`function doc`](../functions/CTaskSimplePickUpBike_SetPedPosition_0x70ee74.md) |
| `~CTaskSimpleCarCloseDoorFromInside` | `0x70ef1c` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromInside_dtor_CTaskSimpleCarCloseDoorFromInside_0x70ef1c.md) |
| `~CTaskSimpleCarCloseDoorFromInside` | `0x70ef74` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromInside_dtor_CTaskSimpleCarCloseDoorFromInside_0x70ef74.md) |
| `Clone` | `0x7167a0` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromInside_Clone_0x7167a0.md) |
| `GetTaskType` | `0x716818` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromInside_GetTaskType_0x716818.md) |
| `MakeAbortable` | `0x70efd4` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromInside_MakeAbortable_0x70efd4.md) |
| `ProcessPed` | `0x70f0fc` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromInside_ProcessPed_0x70f0fc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplexLeaveCar`](CTaskComplexLeaveCar.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`~CTaskComplexLeaveCarAndDie`](../types_funcdefs/dtor_CTaskComplexLeaveCarAndDie.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplexLeaveCar | CTaskComplexLeaveCar | 80 |  |  |

## References: `CTaskComplexLeaveCarAndDie`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc48` | — | — | DATA | Yes |
