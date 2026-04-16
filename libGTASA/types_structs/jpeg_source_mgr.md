# Struct `jpeg_source_mgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`JOCTET`](../types_typedefs/JOCTET.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |
| `struct_field` | [`_func_void_j_decompress_ptr`](../types_funcdefs/func_void_j_decompress_ptr.md) |
| `struct_field` | [`_func_boolean_j_decompress_ptr`](../types_funcdefs/func_boolean_j_decompress_ptr.md) |
| `struct_field` | [`_func_void_j_decompress_ptr_long`](../types_funcdefs/func_void_j_decompress_ptr_long.md) |
| `struct_field` | [`_func_boolean_j_decompress_ptr_int`](../types_funcdefs/func_boolean_j_decompress_ptr_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |
| `struct_field` | [`my_source_mgr`](my_source_mgr.md) |
| `param_type` | [`JPegDecompressToRaster`](../types_funcdefs/JPegDecompressToRaster.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | next_input_byte | JOCTET * | 8 |  |  |
| 0x8 | bytes_in_buffer | size_t | 8 |  |  |
| 0x10 | init_source | _func_void_j_decompress_ptr * | 8 |  |  |
| 0x18 | fill_input_buffer | _func_boolean_j_decompress_ptr * | 8 |  |  |
| 0x20 | skip_input_data | _func_void_j_decompress_ptr_long * | 8 |  |  |
| 0x28 | resync_to_restart | _func_boolean_j_decompress_ptr_int * | 8 |  |  |
| 0x30 | term_source | _func_void_j_decompress_ptr * | 8 |  |  |
