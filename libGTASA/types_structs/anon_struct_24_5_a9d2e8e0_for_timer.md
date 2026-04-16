# Struct `anon_struct_24_5_a9d2e8e0_for__timer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/siginfo.h/siginfo/anon_union_112_8_26c2b70a_for__sifields` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`__kernel_timer_t`](../types_typedefs/kernel_timer_t.md) |
| `struct_field` | [`sigval_t`](../types_typedefs/sigval_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`anon_union_112_8_26c2b70a_for__sifields`](../types_unions/anon_union_112_8_26c2b70a_for_sifields.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _tid | __kernel_timer_t | 4 |  |  |
| 0x4 | _overrun | int | 4 |  |  |
| 0x8 | _pad | char[0] | 0 |  |  |
| 0x8 | _sigval | sigval_t | 8 |  |  |
| 0x10 | _sys_private | int | 4 |  |  |
