# Struct `jpeg_destination_mgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`JOCTET`](../types_typedefs/JOCTET.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |
| `struct_field` | [`_func_void_j_compress_ptr`](../types_funcdefs/func_void_j_compress_ptr.md) |
| `struct_field` | [`_func_boolean_j_compress_ptr`](../types_funcdefs/func_boolean_j_compress_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_compress_struct`](jpeg_compress_struct.md) |
| `struct_field` | [`my_destination_mgr`](my_destination_mgr.md) |
| `param_type` | [`JPegCompressScreen`](../types_funcdefs/JPegCompressScreen.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | next_output_byte | JOCTET * | 8 |  |  |
| 0x8 | free_in_buffer | size_t | 8 |  |  |
| 0x10 | init_destination | _func_void_j_compress_ptr * | 8 |  |  |
| 0x18 | empty_output_buffer | _func_boolean_j_compress_ptr * | 8 |  |  |
| 0x20 | term_destination | _func_void_j_compress_ptr * | 8 |  |  |
