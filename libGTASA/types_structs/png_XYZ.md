# Struct `png_XYZ`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pngstruct.h` |
| **Size** | 36 bytes |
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
| `param_type` | [`png_colorspace_set_endpoints`](../types_funcdefs/png_colorspace_set_endpoints.md) |
| `param_type` | [`png_xy_from_XYZ`](../types_funcdefs/png_xy_from_XYZ.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | red_X | png_fixed_point | 4 |  |  |
| 0x4 | red_Y | png_fixed_point | 4 |  |  |
| 0x8 | red_Z | png_fixed_point | 4 |  |  |
| 0xc | green_X | png_fixed_point | 4 |  |  |
| 0x10 | green_Y | png_fixed_point | 4 |  |  |
| 0x14 | green_Z | png_fixed_point | 4 |  |  |
| 0x18 | blue_X | png_fixed_point | 4 |  |  |
| 0x1c | blue_Y | png_fixed_point | 4 |  |  |
| 0x20 | blue_Z | png_fixed_point | 4 |  |  |
