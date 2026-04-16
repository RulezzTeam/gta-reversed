# Struct `CTaskComplexSeekEntity<CEntitySeekPosCalculator>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |

Related class-like documentation: [`CTaskComplexSeekEntity<CEntitySeekPosCalculator>`](CTaskComplexSeekEntity_CEntitySeekPosCalculator.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CEntitySeekPosCalculator`](CEntitySeekPosCalculator.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateTask` | `0x31e030` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_CreateTask_0x31e030.md) |
| `CreateSubTask` | `0x32d280` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_CreateSubTask_0x32d280.md) |
| `CreateTask` | `0x688e78` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_CreateTask_0x688e78.md) |
| `~CTaskComplexSeekEntity` | `0x68d010` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_dtor_CTaskComplexSeekEntity_0x68d010.md) |
| `~CTaskComplexSeekEntity` | `0x68d050` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_dtor_CTaskComplexSeekEntity_0x68d050.md) |
| `Clone` | `0x68d098` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_Clone_0x68d098.md) |
| `GetTaskType` | `0x68d194` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_GetTaskType_0x68d194.md) |
| `MakeAbortable` | `0x68d19c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_MakeAbortable_0x68d19c.md) |
| `Serialize` | `0x68d20c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_Serialize_0x68d20c.md) |
| `CreateNextSubTask` | `0x68d574` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_CreateNextSubTask_0x68d574.md) |
| `CreateFirstSubTask` | `0x68d760` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_CreateFirstSubTask_0x68d760.md) |
| `ControlSubTask` | `0x68d894` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_ControlSubTask_0x68d894.md) |
| `CreateSubTask` | `0x68df1c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculator_CreateSubTask_0x68df1c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`CEntitySeekPosCalculator`](CEntitySeekPosCalculator.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`TTaskComplexSeekEntityBase`](../types_typedefs/TTaskComplexSeekEntityBase.md) |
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
| 0x50 | m_entitySeekPosCalculator | CEntitySeekPosCalculator | 8 |  |  |
| 0x58 | m_iMoveState | int | 4 |  |  |
| 0x5c | m_bAchievedSeekEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5c | m_bFaceEntityWhenDone | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5c | m_bPlayTiredAnim | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5c | m_bTrackingEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5d | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
