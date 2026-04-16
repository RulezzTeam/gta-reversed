# Struct `pthread_attr_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pthread_types.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32_t`](../types_typedefs/uint32_t_2.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |
| `struct_field` | [`int32_t`](../types_typedefs/int32_t_2.md) |
| `struct_field` | [`char16`](../types_typedefs/char16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ANDThread`](ANDThread.md) |
| `param_type` | [`NVThreadSpawnJNIThread`](../types_funcdefs/NVThreadSpawnJNIThread.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | flags | uint32_t | 4 |  |  |
| 0x8 | stack_base | void * | 8 |  |  |
| 0x10 | stack_size | size_t | 8 |  |  |
| 0x18 | guard_size | size_t | 8 |  |  |
| 0x20 | sched_policy | int32_t | 4 |  |  |
| 0x24 | sched_priority | int32_t | 4 |  |  |
| 0x28 | __reserved | char[16] | 16 |  |  |
