# Struct `timespec`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/time.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`__kernel_time_t`](../types_typedefs/kernel_time_t.md) |
| `struct_field` | [`__time_t`](../types_typedefs/time_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`stat`](stat.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tv_sec | __kernel_time_t | 8 |  |  |
| 0x8 | tv_nsec | long | 8 |  |  |
