# Struct `png_colorspace`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pngstruct.h` |
| **Size** | 76 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_fixed_point`](../types_typedefs/png_fixed_point.md) |
| `struct_field` | [`png_xy`](png_xy.md) |
| `struct_field` | [`png_XYZ`](png_XYZ.md) |
| `struct_field` | [`png_uint_16`](../types_typedefs/png_uint_16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`png_info_def`](png_info_def.md) |
| `struct_field` | [`png_struct_def`](png_struct_def.md) |
| `typedef_base` | [`png_colorspacerp`](../types_typedefs/png_colorspacerp.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | gamma | png_fixed_point | 4 |  |  |
| 0x4 | end_points_xy | png_xy | 32 |  |  |
| 0x24 | end_points_XYZ | png_XYZ | 36 |  |  |
| 0x48 | rendering_intent | png_uint_16 | 2 |  |  |
| 0x4a | flags | png_uint_16 | 2 |  |  |
