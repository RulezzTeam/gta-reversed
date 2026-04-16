# Struct `my_marker_reader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDMARKER.C` |
| **Size** | 264 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_marker_reader`](jpeg_marker_reader.md) |
| `struct_field` | [`jpeg_marker_parser_method`](../types_typedefs/jpeg_marker_parser_method.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`jpeg_saved_marker_ptr`](../types_typedefs/jpeg_saved_marker_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_marker_ptr.conflict`](../types_typedefs/my_marker_ptr.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_marker_reader | 40 |  |  |
| 0x28 | process_COM | jpeg_marker_parser_method | 8 |  |  |
| 0x30 | process_APPn | jpeg_marker_parser_method[16] | 128 |  |  |
| 0xb0 | length_limit_COM | uint | 4 |  |  |
| 0xb4 | length_limit_APPn | uint[16] | 64 |  |  |
| 0xf8 | cur_marker | jpeg_saved_marker_ptr | 8 |  |  |
| 0x100 | bytes_read | uint | 4 |  |  |
