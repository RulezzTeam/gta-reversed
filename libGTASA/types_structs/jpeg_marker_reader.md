# Struct `jpeg_marker_reader`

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
| `struct_field` | [`jpeg_marker_parser_method`](../types_typedefs/jpeg_marker_parser_method.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |
| `struct_field` | [`my_marker_reader`](my_marker_reader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | reset_marker_reader | _func_void_j_decompress_ptr * | 8 |  |  |
| 0x8 | read_markers | _func_int_j_decompress_ptr * | 8 |  |  |
| 0x10 | read_restart_marker | jpeg_marker_parser_method | 8 |  |  |
| 0x18 | saw_SOI | boolean | 1 |  |  |
| 0x19 | saw_SOF | boolean | 1 |  |  |
| 0x1c | next_restart_num | int | 4 |  |  |
| 0x20 | discarded_bytes | uint | 4 |  |  |
