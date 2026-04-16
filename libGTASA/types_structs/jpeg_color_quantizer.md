# Struct `jpeg_color_quantizer`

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
| `struct_field` | [`_func_void_j_decompress_ptr_boolean`](../types_funcdefs/func_void_j_decompress_ptr_boolean.md) |
| `struct_field` | [`_func_void_j_decompress_ptr_JSAMPARRAY_JSAMPARRAY_int`](../types_funcdefs/func_void_j_decompress_ptr_JSAMPARRAY_JSAMPARRAY_int.md) |
| `struct_field` | [`_func_void_j_decompress_ptr`](../types_funcdefs/func_void_j_decompress_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |
| `struct_field` | [`my_decomp_master`](my_decomp_master.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | start_pass | _func_void_j_decompress_ptr_boolean * | 8 |  |  |
| 0x8 | color_quantize | _func_void_j_decompress_ptr_JSAMPARRAY_JSAMPARRAY_int * | 8 |  |  |
| 0x10 | finish_pass | _func_void_j_decompress_ptr * | 8 |  |  |
| 0x18 | new_color_map | _func_void_j_decompress_ptr * | 8 |  |  |
