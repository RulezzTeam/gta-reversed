# Struct `jpeg_d_coef_controller`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGINT.H` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_j_decompress_ptr`](../types_funcdefs/func_void_j_decompress_ptr.md) |
| `struct_field` | [`_func_int_j_decompress_ptr`](../types_funcdefs/func_int_j_decompress_ptr.md) |
| `struct_field` | [`_func_int_j_decompress_ptr_JSAMPIMAGE`](../types_funcdefs/func_int_j_decompress_ptr_JSAMPIMAGE.md) |
| `struct_field` | [`jvirt_barray_ptr`](../types_typedefs/jvirt_barray_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |
| `struct_field` | [`my_coef_controller.conflict1`](my_coef_controller.conflict1.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | start_input_pass | _func_void_j_decompress_ptr * | 8 |  |  |
| 0x8 | consume_data | _func_int_j_decompress_ptr * | 8 |  |  |
| 0x10 | start_output_pass | _func_void_j_decompress_ptr * | 8 |  |  |
| 0x18 | decompress_data | _func_int_j_decompress_ptr_JSAMPIMAGE * | 8 |  |  |
| 0x20 | coef_arrays | jvirt_barray_ptr * | 8 |  |  |
