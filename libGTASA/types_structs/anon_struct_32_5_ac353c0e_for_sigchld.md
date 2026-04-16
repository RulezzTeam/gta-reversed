# Struct `anon_struct_32_5_ac353c0e_for__sigchld`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/siginfo.h/siginfo/anon_union_112_8_26c2b70a_for__sifields` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`__kernel_pid_t`](../types_typedefs/kernel_pid_t.md) |
| `struct_field` | [`__kernel_uid32_t`](../types_typedefs/kernel_uid32_t.md) |
| `struct_field` | [`__kernel_clock_t`](../types_typedefs/kernel_clock_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`anon_union_112_8_26c2b70a_for__sifields`](../types_unions/anon_union_112_8_26c2b70a_for_sifields.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _pid | __kernel_pid_t | 4 |  |  |
| 0x4 | _uid | __kernel_uid32_t | 4 |  |  |
| 0x8 | _status | int | 4 |  |  |
| 0x10 | _utime | __kernel_clock_t | 8 |  |  |
| 0x18 | _stime | __kernel_clock_t | 8 |  |  |
