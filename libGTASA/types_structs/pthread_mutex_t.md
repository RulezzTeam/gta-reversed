# Struct `pthread_mutex_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pthread_types.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `union_field` | [`__pthread_mutex_s`](pthread_mutex_s.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ANDMutex`](ANDMutex.md) |
| `struct_field` | [`NVEventQueue`](NVEventQueue.md) |
| `typedef_base` | [`CRITICAL_SECTION`](../types_typedefs/CRITICAL_SECTION.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | __private | int32_t[10] | 40 |  |  |
