# Struct `jpeg_error_mgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_j_common_ptr`](../types_funcdefs/func_void_j_common_ptr.md) |
| `struct_field` | [`_func_void_j_common_ptr_int`](../types_funcdefs/func_void_j_common_ptr_int.md) |
| `struct_field` | [`_func_void_j_common_ptr_char_ptr`](../types_funcdefs/func_void_j_common_ptr_char_ptr.md) |
| `struct_field` | [`anon_union_80_2_9473010b_for_msg_parm`](../types_unions/anon_union_80_2_9473010b_for_msg_parm.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_common_struct`](jpeg_common_struct.md) |
| `struct_field` | [`jpeg_compress_struct`](jpeg_compress_struct.md) |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |
| `return_type` | [`jpeg_std_error`](../types_funcdefs/jpeg_std_error.md) |
| `param_type` | [`jpeg_std_error`](../types_funcdefs/jpeg_std_error.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | error_exit | _func_void_j_common_ptr * | 8 |  |  |
| 0x8 | emit_message | _func_void_j_common_ptr_int * | 8 |  |  |
| 0x10 | output_message | _func_void_j_common_ptr * | 8 |  |  |
| 0x18 | format_message | _func_void_j_common_ptr_char_ptr * | 8 |  |  |
| 0x20 | reset_error_mgr | _func_void_j_common_ptr * | 8 |  |  |
| 0x28 | msg_code | int | 4 |  |  |
| 0x2c | msg_parm | anon_union_80_2_9473010b_for_msg_parm | 80 |  |  |
| 0x7c | trace_level | int | 4 |  |  |
| 0x80 | num_warnings | long | 8 |  |  |
| 0x88 | jpeg_message_table | char * * | 8 |  |  |
| 0x90 | last_jpeg_message | int | 4 |  |  |
| 0x98 | addon_message_table | char * * | 8 |  |  |
| 0xa0 | first_addon_message | int | 4 |  |  |
| 0xa4 | last_addon_message | int | 4 |  |  |
