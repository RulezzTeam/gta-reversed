# Struct `timeval`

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
| `struct_field` | [`__kernel_suseconds_t`](../types_typedefs/kernel_suseconds_t.md) |
| `struct_field` | [`__time_t`](../types_typedefs/time_t.md) |
| `struct_field` | [`__suseconds_t`](../types_typedefs/suseconds_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tv_sec | __kernel_time_t | 8 |  |  |
| 0x8 | tv_usec | __kernel_suseconds_t | 8 |  |  |
