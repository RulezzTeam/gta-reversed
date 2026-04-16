# Struct `_struct_16`

| Property | Value |
| -------- | ----- |
| **Category** | `/pthreadtypes.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`pthread_cond_t`](pthread_cond_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | __lock | int | 4 |  |  |
| 0x4 | __futex | uint | 4 |  |  |
| 0x8 | __total_seq | ulonglong | 8 |  |  |
| 0x10 | __wakeup_seq | ulonglong | 8 |  |  |
| 0x18 | __woken_seq | ulonglong | 8 |  |  |
| 0x20 | __mutex | void * | 8 |  |  |
| 0x28 | __nwaiters | uint | 4 |  |  |
| 0x2c | __broadcast_seq | uint | 4 |  |  |
