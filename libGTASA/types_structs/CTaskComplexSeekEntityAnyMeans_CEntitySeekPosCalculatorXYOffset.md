# Struct `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` |

Related class-like documentation: [`CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>`](CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CEntitySeekPosCalculatorXYOffset`](CEntitySeekPosCalculatorXYOffset.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~CTaskComplexSeekEntityAnyMeans` | `0x764d80` | No | [`function doc`](../functions/CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_dtor_CTaskComplexSeekEntityAnyMe_0x764d80.md) |
| `~CTaskComplexSeekEntityAnyMeans` | `0x764dc0` | No | [`function doc`](../functions/CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_dtor_CTaskComplexSeekEntityAnyMe_0x764dc0.md) |
| `Clone` | `0x764e08` | No | [`function doc`](../functions/CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_Clone_0x764e08.md) |
| `GetTaskType` | `0x764ea4` | No | [`function doc`](../functions/CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_GetTaskType_0x764ea4.md) |
| `CreateNextSubTask` | `0x764eac` | No | [`function doc`](../functions/CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_CreateNextSubTask_0x764eac.md) |
| `CreateFirstSubTask` | `0x764eb4` | No | [`function doc`](../functions/CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_CreateFirstSubTask_0x764eb4.md) |
| `ControlSubTask` | `0x764f8c` | No | [`function doc`](../functions/CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_ControlSubTask_0x764f8c.md) |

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
| `typedef_base` | [`TTaskComplexSeekEntityAnyMeansXYOffset`](../types_typedefs/TTaskComplexSeekEntityAnyMeansXYOffset.md) |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`~CTaskComplexSeekEntityAnyMeans`](../types_funcdefs/dtor_CTaskComplexSeekEntityAnyMeans.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplex | CTaskComplex | 24 |  |  |
| 0x18 | m_pEntity | CEntity * | 8 |  |  |
| 0x20 | m_iPeriod | int | 4 |  |  |
| 0x24 | m_fTargetRadius | float | 4 |  |  |
| 0x28 | m_scanTimer | CTaskTimer | 12 |  |  |
| 0x38 | m_entitySeekPosCalculator | CEntitySeekPosCalculatorXYOffset | 24 |  |  |
