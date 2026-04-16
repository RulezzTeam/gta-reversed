# Struct `png_xy`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pngstruct.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_fixed_point`](../types_typedefs/png_fixed_point.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`png_colorspace`](png_colorspace.md) |
| `param_type` | [`png_colorspace_check_xy`](../types_funcdefs/png_colorspace_check_xy.md) |
| `param_type` | [`png_colorspace_endpoints_match`](../types_funcdefs/png_colorspace_endpoints_match.md) |
| `param_type` | [`png_colorspace_set_chromaticities`](../types_funcdefs/png_colorspace_set_chromaticities.md) |
| `param_type` | [`png_write_cHRM_fixed`](../types_funcdefs/png_write_cHRM_fixed.md) |
| `param_type` | [`png_xy_from_XYZ`](../types_funcdefs/png_xy_from_XYZ.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | redx | png_fixed_point | 4 |  |  |
| 0x4 | redy | png_fixed_point | 4 |  |  |
| 0x8 | greenx | png_fixed_point | 4 |  |  |
| 0xc | greeny | png_fixed_point | 4 |  |  |
| 0x10 | bluex | png_fixed_point | 4 |  |  |
| 0x14 | bluey | png_fixed_point | 4 |  |  |
| 0x18 | whitex | png_fixed_point | 4 |  |  |
| 0x1c | whitey | png_fixed_point | 4 |  |  |
