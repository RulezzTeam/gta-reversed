# Struct `jpeg_marker_writer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGINT.H` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_j_compress_ptr`](../types_funcdefs/func_void_j_compress_ptr.md) |
| `struct_field` | [`_func_void_j_compress_ptr_int_uint`](../types_funcdefs/func_void_j_compress_ptr_int_uint.md) |
| `struct_field` | [`_func_void_j_compress_ptr_int`](../types_funcdefs/func_void_j_compress_ptr_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_compress_struct`](jpeg_compress_struct.md) |
| `struct_field` | [`my_marker_writer`](my_marker_writer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | write_file_header | _func_void_j_compress_ptr * | 8 |  |  |
| 0x8 | write_frame_header | _func_void_j_compress_ptr * | 8 |  |  |
| 0x10 | write_scan_header | _func_void_j_compress_ptr * | 8 |  |  |
| 0x18 | write_file_trailer | _func_void_j_compress_ptr * | 8 |  |  |
| 0x20 | write_tables_only | _func_void_j_compress_ptr * | 8 |  |  |
| 0x28 | write_marker_header | _func_void_j_compress_ptr_int_uint * | 8 |  |  |
| 0x30 | write_marker_byte | _func_void_j_compress_ptr_int * | 8 |  |  |
