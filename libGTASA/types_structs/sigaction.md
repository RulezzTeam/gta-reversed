# Struct `sigaction`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/signal.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`anon_union_8_2_5ad2d23e_for_sigaction_1`](../types_unions/anon_union_8_2_5ad2d23e_for_sigaction_1.md) |
| `struct_field` | [`sigset_t`](sigset_t_2.md) |
| `struct_field` | [`_func_void`](../types_funcdefs/func_void.md) |
| `struct_field` | [`_union_1457`](../types_unions/union_1457.md) |
| `struct_field` | [`__sigset_t`](sigset_t.md) |
| `struct_field` | [`_func_5327`](../types_funcdefs/func_5327.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | sa_flags | uint | 4 |  |  |
| 0x8 | field_1 | anon_union_8_2_5ad2d23e_for_sigaction_1 | 8 |  |  |
| 0x10 | sa_mask | sigset_t | 8 |  |  |
| 0x18 | sa_restorer | _func_void * | 8 |  |  |
