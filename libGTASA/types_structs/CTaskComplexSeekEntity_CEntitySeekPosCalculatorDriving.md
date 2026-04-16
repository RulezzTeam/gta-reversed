# Struct `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` |

Related class-like documentation: [`CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>`](CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CEntitySeekPosCalculatorDriving`](CEntitySeekPosCalculatorDriving.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateSubTask` | `0x31c760` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_CreateSubTask_0x31c760.md) |
| `CreateTask` | `0x327630` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_CreateTask_0x327630.md) |
| `CreateTask` | `0x6898a0` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_CreateTask_0x6898a0.md) |
| `~CTaskComplexSeekEntity` | `0x6919b4` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_dtor_CTaskComplexSeekEntity_0x6919b4.md) |
| `~CTaskComplexSeekEntity` | `0x6919f4` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_dtor_CTaskComplexSeekEntity_0x6919f4.md) |
| `Clone` | `0x691a3c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_Clone_0x691a3c.md) |
| `GetTaskType` | `0x691b54` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_GetTaskType_0x691b54.md) |
| `MakeAbortable` | `0x691b5c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_MakeAbortable_0x691b5c.md) |
| `Serialize` | `0x691bcc` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_Serialize_0x691bcc.md) |
| `CreateNextSubTask` | `0x691f38` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_CreateNextSubTask_0x691f38.md) |
| `CreateFirstSubTask` | `0x69213c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_CreateFirstSubTask_0x69213c.md) |
| `ControlSubTask` | `0x69228c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_ControlSubTask_0x69228c.md) |
| `CreateSubTask` | `0x6929d8` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_CreateSubTask_0x6929d8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`CEntitySeekPosCalculatorDriving`](CEntitySeekPosCalculatorDriving.md) |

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
| 0x50 | m_entitySeekPosCalculator | CEntitySeekPosCalculatorDriving | 24 |  |  |
| 0x68 | m_iMoveState | int | 4 |  |  |
| 0x6c | m_bAchievedSeekEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6c | m_bFaceEntityWhenDone | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6c | m_bPlayTiredAnim | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6c | m_bTrackingEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x6d | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
