# Struct `png_row_info_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/png.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_uint_32`](../types_typedefs/png_uint_32.md) |
| `struct_field` | [`png_size_t`](../types_typedefs/png_size_t.md) |
| `struct_field` | [`png_byte`](../types_typedefs/png_byte.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_row_info`](../types_typedefs/png_row_info.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | width | png_uint_32 | 4 |  |  |
| 0x8 | rowbytes | png_size_t | 8 |  |  |
| 0x10 | color_type | png_byte | 1 |  |  |
| 0x11 | bit_depth | png_byte | 1 |  |  |
| 0x12 | channels | png_byte | 1 |  |  |
| 0x13 | pixel_depth | png_byte | 1 |  |  |
