# Struct `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |

Related class-like documentation: [`CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>`](CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CEntitySeekPosCalculatorFixedPos`](CEntitySeekPosCalculatorFixedPos.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateSubTask` | `0x31dd80` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_CreateSubTask_0x31dd80.md) |
| `CreateTask` | `0x321550` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_CreateTask_0x321550.md) |
| `CreateTask` | `0x689a54` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_CreateTask_0x689a54.md) |
| `~CTaskComplexSeekEntity` | `0x692c84` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_dtor_CTaskComplexSeekEntity_0x692c84.md) |
| `~CTaskComplexSeekEntity` | `0x692cc4` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_dtor_CTaskComplexSeekEntity_0x692cc4.md) |
| `Clone` | `0x692d0c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_Clone_0x692d0c.md) |
| `GetTaskType` | `0x692e24` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_GetTaskType_0x692e24.md) |
| `MakeAbortable` | `0x692e2c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_MakeAbortable_0x692e2c.md) |
| `Serialize` | `0x692e9c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_Serialize_0x692e9c.md) |
| `CreateNextSubTask` | `0x693208` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_CreateNextSubTask_0x693208.md) |
| `CreateFirstSubTask` | `0x69340c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_CreateFirstSubTask_0x69340c.md) |
| `ControlSubTask` | `0x69355c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_ControlSubTask_0x69355c.md) |
| `CreateSubTask` | `0x693ca8` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_CreateSubTask_0x693ca8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`CEntitySeekPosCalculatorFixedPos`](CEntitySeekPosCalculatorFixedPos.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`TTaskComplexSeekEntityFixedPos`](../types_typedefs/TTaskComplexSeekEntityFixedPos.md) |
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
| 0x50 | m_entitySeekPosCalculator | CEntitySeekPosCalculatorFixedPos | 24 |  |  |
| 0x68 | m_iMoveState | int | 4 |  |  |
| 0x6c | m_bAchievedSeekEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6c | m_bFaceEntityWhenDone | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6c | m_bPlayTiredAnim | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6c | m_bTrackingEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6d | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
