# Struct `CTaskComplexGoToCarDoorAndStandStill`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskCarAccessories.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill` |
| **Vtable address** | `0x936c10` |

Related class-like documentation: [`CTaskComplexGoToCarDoorAndStandStill`](CTaskComplexGoToCarDoorAndStandStill.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CPointRoute`](CPointRoute.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CTaskComplexGoToCarDoorAndStandStill` | `0x328420` | No | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_CTaskComplexGoToCarDoorAndStandStill_0x328420.md) |
| `CreateTask` | `0x3316f0` | No | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_CreateTask_0x3316f0.md) |
| `CreateTask` | `0x6884d4` | No | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_CreateTask_0x6884d4.md) |
| `CTaskComplexGoToCarDoorAndStandStill` | `0x70cc60` | No | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_CTaskComplexGoToCarDoorAndStandStill_0x70cc60.md) |
| `~CTaskComplexGoToCarDoorAndStandStill` | `0x70cd2c` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_dtor_CTaskComplexGoToCarDoorAndStandStill_0x70cd2c.md) |
| `~CTaskComplexGoToCarDoorAndStandStill` | `0x70cd78` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_dtor_CTaskComplexGoToCarDoorAndStandStill_0x70cd78.md) |
| `CreateNextSubTask` | `0x70cdcc` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_CreateNextSubTask_0x70cdcc.md) |
| `CreateSubTask` | `0x70cf88` | No | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_CreateSubTask_0x70cf88.md) |
| `MakeAbortable` | `0x70d134` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_MakeAbortable_0x70d134.md) |
| `IsVehicleInRange` | `0x70d1e8` | No | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_IsVehicleInRange_0x70d1e8.md) |
| `CreateFirstSubTask` | `0x70d250` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_CreateFirstSubTask_0x70d250.md) |
| `ComputeRouteToDoor` | `0x70d590` | No | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_ComputeRouteToDoor_0x70d590.md) |
| `ControlSubTask` | `0x70d7d0` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_ControlSubTask_0x70d7d0.md) |
| `Clone` | `0x716298` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_Clone_0x716298.md) |
| `GetTaskType` | `0x716350` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_GetTaskType_0x716350.md) |
| `Serialize` | `0x716358` | Yes | [`function doc`](../functions/CTaskComplexGoToCarDoorAndStandStill_Serialize_0x716358.md) |
| `0x0` | `0x0` | Yes | — |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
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
| `SetPedPosition` | `0x70f320` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromInside_SetPedPosition_0x70f320.md) |
| `~CTaskSimpleCarCloseDoorFromOutside` | `0x70f468` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromOutside_dtor_CTaskSimpleCarCloseDoorFromOutside_0x70f468.md) |
| `~CTaskSimpleCarCloseDoorFromOutside` | `0x70f4c0` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromOutside_dtor_CTaskSimpleCarCloseDoorFromOutside_0x70f4c0.md) |
| `Clone` | `0x716820` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromOutside_Clone_0x716820.md) |
| `GetTaskType` | `0x716898` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromOutside_GetTaskType_0x716898.md) |
| `MakeAbortable` | `0x70f520` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromOutside_MakeAbortable_0x70f520.md) |
| `ProcessPed` | `0x70f650` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromOutside_ProcessPed_0x70f650.md) |
| `SetPedPosition` | `0x70f9cc` | Yes | [`function doc`](../functions/CTaskSimpleCarCloseDoorFromOutside_SetPedPosition_0x70f9cc.md) |
| `~CTaskSimpleCarGetIn` | `0x70fa74` | Yes | [`function doc`](../functions/CTaskSimpleCarGetIn_dtor_CTaskSimpleCarGetIn_0x70fa74.md) |
| `~CTaskSimpleCarGetIn` | `0x70facc` | Yes | [`function doc`](../functions/CTaskSimpleCarGetIn_dtor_CTaskSimpleCarGetIn_0x70facc.md) |
| `Clone` | `0x7168a0` | Yes | [`function doc`](../functions/CTaskSimpleCarGetIn_Clone_0x7168a0.md) |
| `GetTaskType` | `0x716918` | Yes | [`function doc`](../functions/CTaskSimpleCarGetIn_GetTaskType_0x716918.md) |
| `MakeAbortable` | `0x70fb2c` | Yes | [`function doc`](../functions/CTaskSimpleCarGetIn_MakeAbortable_0x70fb2c.md) |
| `ProcessPed` | `0x70fb54` | Yes | [`function doc`](../functions/CTaskSimpleCarGetIn_ProcessPed_0x70fb54.md) |
| `SetPedPosition` | `0x70fda4` | Yes | [`function doc`](../functions/CTaskSimpleCarGetIn_SetPedPosition_0x70fda4.md) |
| `~CTaskSimpleCarShuffle` | `0x70fe94` | Yes | [`function doc`](../functions/CTaskSimpleCarShuffle_dtor_CTaskSimpleCarShuffle_0x70fe94.md) |
| `~CTaskSimpleCarShuffle` | `0x70feec` | Yes | [`function doc`](../functions/CTaskSimpleCarShuffle_dtor_CTaskSimpleCarShuffle_0x70feec.md) |
| `Clone` | `0x716920` | Yes | [`function doc`](../functions/CTaskSimpleCarShuffle_Clone_0x716920.md) |
| `GetTaskType` | `0x716998` | Yes | [`function doc`](../functions/CTaskSimpleCarShuffle_GetTaskType_0x716998.md) |
| `MakeAbortable` | `0x70ff4c` | Yes | [`function doc`](../functions/CTaskSimpleCarShuffle_MakeAbortable_0x70ff4c.md) |
| `ProcessPed` | `0x70ff74` | Yes | [`function doc`](../functions/CTaskSimpleCarShuffle_ProcessPed_0x70ff74.md) |
| `SetPedPosition` | `0x710080` | Yes | [`function doc`](../functions/CTaskSimpleCarShuffle_SetPedPosition_0x710080.md) |
| `~CTaskSimpleCarWaitToSlowDown` | `0x710164` | Yes | [`function doc`](../functions/CTaskSimpleCarWaitToSlowDown_dtor_CTaskSimpleCarWaitToSlowDown_0x710164.md) |
| `~CTaskSimpleCarWaitToSlowDown` | `0x7101a4` | Yes | [`function doc`](../functions/CTaskSimpleCarWaitToSlowDown_dtor_CTaskSimpleCarWaitToSlowDown_0x7101a4.md) |
| `Clone` | `0x7169a0` | Yes | [`function doc`](../functions/CTaskSimpleCarWaitToSlowDown_Clone_0x7169a0.md) |
| `GetTaskType` | `0x716a08` | Yes | [`function doc`](../functions/CTaskSimpleCarWaitToSlowDown_GetTaskType_0x716a08.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CPointRoute`](CPointRoute.md) |
| `param_type` | [`CTaskComplexGoToCarDoorAndStandStill`](CTaskComplexGoToCarDoorAndStandStill.md) |
| `param_type` | [`CVehicle`](CVehicle.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`ComputeRouteToDoor`](../types_funcdefs/ComputeRouteToDoor.md) |
| `param_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `param_type` | [`CreateSubTask`](../types_funcdefs/CreateSubTask.md) |
| `param_type` | [`CTaskComplexGoToCarDoorAndStandStill`](CTaskComplexGoToCarDoorAndStandStill.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`IsVehicleInRange`](../types_funcdefs/IsVehicleInRange.md) |
| `param_type` | [`MakeAbortable`](../types_funcdefs/MakeAbortable.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`~CTaskComplexGoToCarDoorAndStandStill`](../types_funcdefs/dtor_CTaskComplexGoToCarDoorAndStandStill.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplex | CTaskComplex | 24 |  | merged filler bytes into base subobject (size from type `CTaskComplex`) |
| 0x18 | m_pTargetVehicle | CVehicle * | 8 |  |  |
| 0x20 | m_iMoveState | int | 4 |  |  |
| 0x24 | m_bIsDriver | bool | 1 |  |  |
| 0x25 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
| 0x28 | m_fTargetRadius | float | 4 |  |  |
| 0x2c | m_fSlowDownDistance | float | 4 |  |  |
| 0x30 | m_fMaxSeekDistance | float | 4 |  |  |
| 0x34 | m_iMaxSeekTime | int | 4 |  |  |
| 0x38 | m_timer | CTaskTimer | 12 |  |  |
| 0x44 | m_iTargetDoor | int | 4 |  |  |
| 0x48 | m_vTarget | CVector | 12 |  |  |
| 0x54 | m_iTargetSeat | int | 4 |  |  |
| 0x58 | m_bTryingToEnterInWater | bool | 1 |  |  |
| 0x59 | m_bAchievedTargetDoor | bool | 1 |  |  |
| 0x5a | [padding] | byte[6] | 6 |  | merged 6 filler slot(s) |
| 0x60 | m_RouteToDoor | CPointRoute * | 8 |  |  |

## References: `CTaskComplexGoToCarDoorAndStandStill`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9452c0` | — | — | DATA | Yes |
| `0x32842c` | CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | COMPUTED_CALL | Yes |
| `0x880e48` | — | — | INDIRECTION | Yes |
| `0x8f33d0` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e5a8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | WRITE | Yes |
