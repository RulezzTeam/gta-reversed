# Struct `CPedTaskPair`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedAttractor.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedTaskPair::CPedTaskPair` |

Related class-like documentation: [`CPedTaskPair`](CPedTaskPair.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`CTask`](CTask.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Flush` | `0x32e770` | No | [`function doc`](../functions/CPedTaskPair_Flush_0x32e770.md) |
| `Flush` | `0x69f838` | No | [`function doc`](../functions/CPedTaskPair_Flush_0x69f838.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CTask`](CTask.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`SArray<CPedTaskPair>`](SArray_CPedTaskPair.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`FlushTasks`](../types_funcdefs/FlushTasks.md) |
| `param_type` | [`GetTask`](../types_funcdefs/GetTask.md) |
| `param_type` | [`GetTaskSlot`](../types_funcdefs/GetTaskSlot.md) |
| `param_type` | [`ReportAllTasksFinished.conflict`](../types_funcdefs/ReportAllTasksFinished.conflict.md) |
| `param_type` | [`ReportFinishedTask.conflict`](../types_funcdefs/ReportFinishedTask.conflict.md) |
| `param_type` | [`SetTask`](../types_funcdefs/SetTask.md) |
| `param_type` | [`SetTask.conflict`](../types_funcdefs/SetTask.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pPed | CPed * | 8 |  |  |
| 0x8 | m_pTask | CTask * | 8 |  |  |
| 0x10 | m_iSlot | int | 4 |  |  |
| 0x14 | m_matchID | int | 4 |  |  |
| 0x18 | m_bUsedTask | bool | 1 |  |  |
