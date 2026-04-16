# Struct `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |

Related class-like documentation: [`CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>`](CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CEntitySeekPosCalculatorStandard`](CEntitySeekPosCalculatorStandard.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateSubTask` | `0x321990` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_CreateSubTask_0x321990.md) |
| `CreateTask` | `0x327330` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_CreateTask_0x327330.md) |
| `~CTaskComplexSeekEntity` | `0x4fdeb4` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_dtor_CTaskComplexSeekEntity_0x4fdeb4.md) |
| `~CTaskComplexSeekEntity` | `0x4fdef4` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_dtor_CTaskComplexSeekEntity_0x4fdef4.md) |
| `Clone` | `0x4fdf3c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_Clone_0x4fdf3c.md) |
| `GetTaskType` | `0x4fe038` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_GetTaskType_0x4fe038.md) |
| `MakeAbortable` | `0x4fe040` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_MakeAbortable_0x4fe040.md) |
| `Serialize` | `0x4fe0b0` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_Serialize_0x4fe0b0.md) |
| `CreateNextSubTask` | `0x4fe268` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_CreateNextSubTask_0x4fe268.md) |
| `CreateFirstSubTask` | `0x4fe470` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_CreateFirstSubTask_0x4fe470.md) |
| `ControlSubTask` | `0x4fe5bc` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_ControlSubTask_0x4fe5bc.md) |
| `CreateSubTask` | `0x4fed20` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_CreateSubTask_0x4fed20.md) |
| `CreateTask` | `0x689028` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_CreateTask_0x689028.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`CEntitySeekPosCalculatorStandard`](CEntitySeekPosCalculatorStandard.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`TTaskComplexSeekEntityStandard`](../types_typedefs/TTaskComplexSeekEntityStandard.md) |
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
| 0x50 | m_entitySeekPosCalculator | CEntitySeekPosCalculatorStandard | 8 |  |  |
| 0x58 | m_iMoveState | int | 4 |  |  |
| 0x5c | m_bAchievedSeekEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5c | m_bFaceEntityWhenDone | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5c | m_bPlayTiredAnim | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5c | m_bTrackingEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5d | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
