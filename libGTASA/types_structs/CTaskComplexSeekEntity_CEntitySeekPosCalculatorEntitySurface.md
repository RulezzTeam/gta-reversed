# Struct `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |

Related class-like documentation: [`CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>`](CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CEntitySeekPosCalculatorEntitySurface`](CEntitySeekPosCalculatorEntitySurface.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateTask` | `0x31bd70` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_CreateTask_0x31bd70.md) |
| `CreateSubTask` | `0x323e10` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_CreateSubTask_0x323e10.md) |
| `CreateTask` | `0x68953c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_CreateTask_0x68953c.md) |
| `~CTaskComplexSeekEntity` | `0x68f440` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_dtor_CTaskComplexSeekEntity_0x68f440.md) |
| `~CTaskComplexSeekEntity` | `0x68f480` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_dtor_CTaskComplexSeekEntity_0x68f480.md) |
| `Clone` | `0x68f4c8` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_Clone_0x68f4c8.md) |
| `GetTaskType` | `0x68f5c4` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_GetTaskType_0x68f5c4.md) |
| `MakeAbortable` | `0x68f5cc` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_MakeAbortable_0x68f5cc.md) |
| `Serialize` | `0x68f63c` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_Serialize_0x68f63c.md) |
| `CreateNextSubTask` | `0x68f9a8` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_CreateNextSubTask_0x68f9a8.md) |
| `CreateFirstSubTask` | `0x68fbac` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_CreateFirstSubTask_0x68fbac.md) |
| `ControlSubTask` | `0x68fcfc` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_ControlSubTask_0x68fcfc.md) |
| `CreateSubTask` | `0x690448` | No | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_CreateSubTask_0x690448.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`CEntitySeekPosCalculatorEntitySurface`](CEntitySeekPosCalculatorEntitySurface.md) |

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
| 0x50 | m_entitySeekPosCalculator | CEntitySeekPosCalculatorEntitySurface | 8 |  |  |
| 0x58 | m_iMoveState | int | 4 |  |  |
| 0x5c | m_bAchievedSeekEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5c | m_bFaceEntityWhenDone | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5c | m_bPlayTiredAnim | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5c | m_bTrackingEntity | uint8:1 | 1 | bitfield[None+None] |  |
| 0x5d | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
