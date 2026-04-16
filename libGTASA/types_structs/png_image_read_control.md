# Struct `png_image_read_control`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pngread.c` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_imagep`](../types_typedefs/png_imagep.md) |
| `struct_field` | [`png_voidp`](../types_typedefs/png_voidp.md) |
| `struct_field` | [`png_int_32`](../types_typedefs/png_int_32.md) |
| `struct_field` | [`png_const_colorp`](../types_typedefs/png_const_colorp.md) |
| `struct_field` | [`ptrdiff_t`](../types_typedefs/ptrdiff_t.md) |
| `struct_field` | [`png_fixed_point`](../types_typedefs/png_fixed_point.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`decode_gamma`](../types_funcdefs/decode_gamma.md) |
| `param_type` | [`make_ga_colormap`](../types_funcdefs/make_ga_colormap.md) |
| `param_type` | [`make_rgb_colormap`](../types_funcdefs/make_rgb_colormap.md) |
| `param_type` | [`png_create_colormap_entry`](../types_funcdefs/png_create_colormap_entry.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | image | png_imagep | 8 |  |  |
| 0x8 | buffer | png_voidp | 8 |  |  |
| 0x10 | row_stride | png_int_32 | 4 |  |  |
| 0x18 | colormap | png_voidp | 8 |  |  |
| 0x20 | background | png_const_colorp | 8 |  |  |
| 0x28 | local_row | png_voidp | 8 |  |  |
| 0x30 | first_row | png_voidp | 8 |  |  |
| 0x38 | row_bytes | ptrdiff_t | 8 |  |  |
| 0x40 | file_encoding | int | 4 |  |  |
| 0x44 | gamma_to_linear | png_fixed_point | 4 |  |  |
| 0x48 | colormap_processing | int | 4 |  |  |
