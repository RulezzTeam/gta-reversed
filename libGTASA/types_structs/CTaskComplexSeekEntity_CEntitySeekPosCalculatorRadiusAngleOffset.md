# Struct `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` |

Related class-like documentation: [`CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>`](CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CEntitySeekPosCalculatorRadiusAngleOffset`](CEntitySeekPosCalculatorRadiusAngleOffset.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateSubTask` | `0x325850` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_CreateSubTask_0x325850.md) |
| `CreateTask` | `0x32a680` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_CreateTask_0x32a680.md) |
| `~CTaskComplexSeekEntity` | `0x52bb78` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_dtor_CTaskComplexSeekEntity_0x52bb78.md) |
| `~CTaskComplexSeekEntity` | `0x52bbb8` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_dtor_CTaskComplexSeekEntity_0x52bbb8.md) |
| `Clone` | `0x52bc00` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_Clone_0x52bc00.md) |
| `GetTaskType` | `0x52bd04` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_GetTaskType_0x52bd04.md) |
| `MakeAbortable` | `0x52bd0c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_MakeAbortable_0x52bd0c.md) |
| `Serialize` | `0x52bd7c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_Serialize_0x52bd7c.md) |
| `CreateNextSubTask` | `0x52bf34` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_CreateNextSubTask_0x52bf34.md) |
| `CreateFirstSubTask` | `0x52c138` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_CreateFirstSubTask_0x52c138.md) |
| `ControlSubTask` | `0x52c288` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_ControlSubTask_0x52c288.md) |
| `CreateSubTask` | `0x52c9d4` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_CreateSubTask_0x52c9d4.md) |
| `CreateTask` | `0x6891d8` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_CreateTask_0x6891d8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`CEntitySeekPosCalculatorRadiusAngleOffset`](CEntitySeekPosCalculatorRadiusAngleOffset.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`TTaskComplexSeekEntityRadiusAngleOffset`](../types_typedefs/TTaskComplexSeekEntityRadiusAngleOffset.md) |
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
| 0x50 | m_entitySeekPosCalculator | CEntitySeekPosCalculatorRadiusAngleOffset | 16 |  |  |
| 0x60 | m_iMoveState | int | 4 |  |  |
| 0x64 | m_bAchievedSeekEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x64 | m_bFaceEntityWhenDone | uint8:1 | 1 | bitfield[None+None] |  |
| 0x64 | m_bPlayTiredAnim | uint8:1 | 1 | bitfield[None+None] |  |
| 0x64 | m_bTrackingEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x65 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
