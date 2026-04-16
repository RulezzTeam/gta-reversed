# Struct `jpeg_c_coef_controller`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGINT.H` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_j_compress_ptr_J_BUF_MODE`](../types_funcdefs/func_void_j_compress_ptr_J_BUF_MODE.md) |
| `struct_field` | [`_func_boolean_j_compress_ptr_JSAMPIMAGE`](../types_funcdefs/func_boolean_j_compress_ptr_JSAMPIMAGE.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_compress_struct`](jpeg_compress_struct.md) |
| `struct_field` | [`my_coef_controller`](my_coef_controller.md) |
| `struct_field` | [`my_coef_controller.conflict`](my_coef_controller.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | start_pass | _func_void_j_compress_ptr_J_BUF_MODE * | 8 |  |  |
| 0x8 | compress_data | _func_boolean_j_compress_ptr_JSAMPIMAGE * | 8 |  |  |
