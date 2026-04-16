# Struct `png_color_16_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/png.h` |
| **Size** | 10 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_byte`](../types_typedefs/png_byte.md) |
| `struct_field` | [`png_uint_16`](../types_typedefs/png_uint_16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_color_16`](../types_typedefs/png_color_16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | index | png_byte | 1 |  |  |
| 0x2 | red | png_uint_16 | 2 |  |  |
| 0x4 | green | png_uint_16 | 2 |  |  |
| 0x6 | blue | png_uint_16 | 2 |  |  |
| 0x8 | gray | png_uint_16 | 2 |  |  |
