# Struct `__pthread_internal_list`

| Property | Value |
| -------- | ----- |
| **Category** | `/pthreadtypes.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`__pthread_internal_list`](pthread_internal_list.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`__pthread_internal_list`](pthread_internal_list.md) |
| `typedef_base` | [`__pthread_list_t`](../types_typedefs/pthread_list_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | __prev | __pthread_internal_list * | 8 |  |  |
| 0x8 | __next | __pthread_internal_list * | 8 |  |  |
