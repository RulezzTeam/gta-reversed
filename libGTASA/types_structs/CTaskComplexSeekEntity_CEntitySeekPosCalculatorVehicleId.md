# Struct `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` |

Related class-like documentation: [`CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>`](CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CEntitySeekPosCalculatorVehicleId`](CEntitySeekPosCalculatorVehicleId.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateTask` | `0x31cf00` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_CreateTask_0x31cf00.md) |
| `CreateSubTask` | `0x323330` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_CreateSubTask_0x323330.md) |
| `CreateTask` | `0x6896ec` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_CreateTask_0x6896ec.md) |
| `~CTaskComplexSeekEntity` | `0x6906f4` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_dtor_CTaskComplexSeekEntity_0x6906f4.md) |
| `~CTaskComplexSeekEntity` | `0x690734` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_dtor_CTaskComplexSeekEntity_0x690734.md) |
| `Clone` | `0x69077c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_Clone_0x69077c.md) |
| `GetTaskType` | `0x690884` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_GetTaskType_0x690884.md) |
| `MakeAbortable` | `0x69088c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_MakeAbortable_0x69088c.md) |
| `Serialize` | `0x6908fc` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_Serialize_0x6908fc.md) |
| `CreateNextSubTask` | `0x690c68` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_CreateNextSubTask_0x690c68.md) |
| `CreateFirstSubTask` | `0x690e6c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_CreateFirstSubTask_0x690e6c.md) |
| `ControlSubTask` | `0x690fbc` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_ControlSubTask_0x690fbc.md) |
| `CreateSubTask` | `0x691708` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_CreateSubTask_0x691708.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`CEntitySeekPosCalculatorVehicleId`](CEntitySeekPosCalculatorVehicleId.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `param_type` | [`CreateSubTask`](../types_funcdefs/CreateSubTask.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`MakeAbortable`](../types_funcdefs/MakeAbortable.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`~CTaskComplexSeekEntity`](../types_funcdefs/dtor_CTaskComplexSeekEntity.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplex | CTaskComplex | 24 |  |  |
| 0x18 | m_pEntity | CEntity * | 8 |  |  |
| 0x20 | m_iMaxSeekTime | int | 4 |  |  |
| 0x24 | m_iPeriod | int | 4 |  |  |
| 0x28 | m_fTargetRadius | float | 4 |  |  |
| 0x2c | m_fSlowDownDistance | float | 4 |  |  |
| 0x30 | m_fGoToPointDistance | float | 4 |  |  |
| 0x34 | m_fFollowNodeThresholdHeightChange | float | 4 |  |  |
| 0x38 | m_scanTimer | CTaskTimer | 12 |  |  |
| 0x44 | m_seekTimer | CTaskTimer | 12 |  |  |
| 0x50 | m_entitySeekPosCalculator | CEntitySeekPosCalculatorVehicleId | 16 |  |  |
| 0x60 | m_iMoveState | int | 4 |  |  |
| 0x64 | m_bAchievedSeekEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x64 | m_bFaceEntityWhenDone | uint8:1 | 1 | bitfield[None+None] |  |
| 0x64 | m_bPlayTiredAnim | uint8:1 | 1 | bitfield[None+None] |  |
| 0x64 | m_bTrackingEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x65 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
