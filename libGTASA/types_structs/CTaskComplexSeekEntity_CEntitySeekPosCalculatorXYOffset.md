# Struct `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` |

Related class-like documentation: [`CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>`](CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CEntitySeekPosCalculatorXYOffset`](CEntitySeekPosCalculatorXYOffset.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateSubTask` | `0x32ba10` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_CreateSubTask_0x32ba10.md) |
| `CreateTask` | `0x32cf50` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_CreateTask_0x32cf50.md) |
| `CreateTask` | `0x689388` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_CreateTask_0x689388.md) |
| `~CTaskComplexSeekEntity` | `0x68e170` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_dtor_CTaskComplexSeekEntity_0x68e170.md) |
| `~CTaskComplexSeekEntity` | `0x68e1b0` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_dtor_CTaskComplexSeekEntity_0x68e1b0.md) |
| `Clone` | `0x68e1f8` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_Clone_0x68e1f8.md) |
| `GetTaskType` | `0x68e310` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_GetTaskType_0x68e310.md) |
| `MakeAbortable` | `0x68e318` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_MakeAbortable_0x68e318.md) |
| `Serialize` | `0x68e388` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_Serialize_0x68e388.md) |
| `CreateNextSubTask` | `0x68e6f4` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_CreateNextSubTask_0x68e6f4.md) |
| `CreateFirstSubTask` | `0x68e8f8` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_CreateFirstSubTask_0x68e8f8.md) |
| `ControlSubTask` | `0x68ea48` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_ControlSubTask_0x68ea48.md) |
| `CreateSubTask` | `0x68f194` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_CreateSubTask_0x68f194.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`CEntitySeekPosCalculatorXYOffset`](CEntitySeekPosCalculatorXYOffset.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`TTaskComplexSeekEntityXYOffset`](../types_typedefs/TTaskComplexSeekEntityXYOffset.md) |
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
| 0x50 | m_entitySeekPosCalculator | CEntitySeekPosCalculatorXYOffset | 24 |  |  |
| 0x68 | m_iMoveState | int | 4 |  |  |
| 0x6c | m_bAchievedSeekEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6c | m_bFaceEntityWhenDone | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6c | m_bPlayTiredAnim | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6c | m_bTrackingEntity | uint8:1 | 1 | bitfield[None+None] |  |
