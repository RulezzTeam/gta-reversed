# Struct `siginfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/siginfo.h` |
| **Size** | 128 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`anon_union_112_8_26c2b70a_for__sifields`](../types_unions/anon_union_112_8_26c2b70a_for_sifields.md) |
| `struct_field` | [`_union_1441`](../types_unions/union_1441.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`siginfo_t`](../types_typedefs/siginfo_t.md) |
| `param_type` | [`_func_void_int_siginfo_ptr_void_ptr`](../types_funcdefs/func_void_int_siginfo_ptr_void_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | si_signo | int | 4 |  |  |
| 0x4 | si_errno | int | 4 |  |  |
| 0x8 | si_code | int | 4 |  |  |
| 0x10 | _sifields | anon_union_112_8_26c2b70a_for__sifields | 112 |  |  |
