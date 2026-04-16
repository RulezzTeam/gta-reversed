# Struct `__pthread_mutex_s`

| Property | Value |
| -------- | ----- |
| **Category** | `/pthreadtypes.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`__pthread_list_t`](../types_typedefs/pthread_list_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`pthread_mutex_t`](pthread_mutex_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | __lock | int | 4 |  |  |
| 0x4 | __count | uint | 4 |  |  |
| 0x8 | __owner | int | 4 |  |  |
| 0xc | __nusers | uint | 4 |  |  |
| 0x10 | __kind | int | 4 |  |  |
| 0x14 | __spins | int | 4 |  |  |
| 0x18 | __list | __pthread_list_t | 16 |  |  |
