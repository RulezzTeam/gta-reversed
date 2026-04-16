# Struct `jpeg_color_converter`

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
| `struct_field` | [`_func_void_j_compress_ptr`](../types_funcdefs/func_void_j_compress_ptr.md) |
| `struct_field` | [`_func_void_j_compress_ptr_JSAMPARRAY_JSAMPIMAGE_JDIMENSION_int`](../types_funcdefs/func_void_j_compress_ptr_JSAMPARRAY_JSAMPIMAGE_JDIMENSION_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_compress_struct`](jpeg_compress_struct.md) |
| `struct_field` | [`my_color_converter`](my_color_converter.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | start_pass | _func_void_j_compress_ptr * | 8 |  |  |
| 0x8 | color_convert | _func_void_j_compress_ptr_JSAMPARRAY_JSAMPIMAGE_JDIMENSION_int * | 8 |  |  |
