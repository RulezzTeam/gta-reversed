# Struct `jpeg_comp_master`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGINT.H` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_j_compress_ptr`](../types_funcdefs/func_void_j_compress_ptr.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_compress_struct`](jpeg_compress_struct.md) |
| `struct_field` | [`my_comp_master`](my_comp_master.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | prepare_for_pass | _func_void_j_compress_ptr * | 8 |  |  |
| 0x8 | pass_startup | _func_void_j_compress_ptr * | 8 |  |  |
| 0x10 | finish_pass | _func_void_j_compress_ptr * | 8 |  |  |
| 0x18 | call_pass_startup | boolean | 1 |  |  |
| 0x19 | is_last_pass | boolean | 1 |  |  |
