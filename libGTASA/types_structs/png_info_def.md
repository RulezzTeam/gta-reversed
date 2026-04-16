# Struct `png_info_def`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pnginfo.h` |
| **Size** | 360 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_uint_32`](../types_typedefs/png_uint_32.md) |
| `struct_field` | [`png_size_t`](../types_typedefs/png_size_t.md) |
| `struct_field` | [`png_colorp`](../types_typedefs/png_colorp.md) |
| `struct_field` | [`png_uint_16`](../types_typedefs/png_uint_16.md) |
| `struct_field` | [`png_byte`](../types_typedefs/png_byte.md) |
| `struct_field` | [`png_colorspace`](png_colorspace.md) |
| `struct_field` | [`png_charp`](../types_typedefs/png_charp.md) |
| `struct_field` | [`png_bytep`](../types_typedefs/png_bytep.md) |
| `struct_field` | [`png_textp`](../types_typedefs/png_textp.md) |
| `struct_field` | [`png_time`](../types_typedefs/png_time.md) |
| `struct_field` | [`png_color_8`](../types_typedefs/png_color_8.md) |
| `struct_field` | [`png_color_16`](../types_typedefs/png_color_16.md) |
| `struct_field` | [`png_int_32`](../types_typedefs/png_int_32.md) |
| `struct_field` | [`png_uint_16p`](../types_typedefs/png_uint_16p.md) |
| `struct_field` | [`png_charpp`](../types_typedefs/png_charpp.md) |
| `struct_field` | [`png_unknown_chunkp`](../types_typedefs/png_unknown_chunkp.md) |
| `struct_field` | [`png_sPLT_tp`](../types_typedefs/png_sPLT_tp.md) |
| `struct_field` | [`png_bytepp`](../types_typedefs/png_bytepp.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_info`](../types_typedefs/png_info.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | width | png_uint_32 | 4 |  |  |
| 0x4 | height | png_uint_32 | 4 |  |  |
| 0x8 | valid | png_uint_32 | 4 |  |  |
| 0x10 | rowbytes | png_size_t | 8 |  |  |
| 0x18 | palette | png_colorp | 8 |  |  |
| 0x20 | num_palette | png_uint_16 | 2 |  |  |
| 0x22 | num_trans | png_uint_16 | 2 |  |  |
| 0x24 | bit_depth | png_byte | 1 |  |  |
| 0x25 | color_type | png_byte | 1 |  |  |
| 0x26 | compression_type | png_byte | 1 |  |  |
| 0x27 | filter_type | png_byte | 1 |  |  |
| 0x28 | interlace_type | png_byte | 1 |  |  |
| 0x29 | channels | png_byte | 1 |  |  |
| 0x2a | pixel_depth | png_byte | 1 |  |  |
| 0x2b | spare_byte | png_byte | 1 |  |  |
| 0x2c | signature | png_byte[8] | 8 |  |  |
| 0x34 | colorspace | png_colorspace | 76 |  |  |
| 0x80 | iccp_name | png_charp | 8 |  |  |
| 0x88 | iccp_profile | png_bytep | 8 |  |  |
| 0x90 | iccp_proflen | png_uint_32 | 4 |  |  |
| 0x94 | num_text | int | 4 |  |  |
| 0x98 | max_text | int | 4 |  |  |
| 0xa0 | text | png_textp | 8 |  |  |
| 0xa8 | mod_time | png_time | 8 |  |  |
| 0xb0 | sig_bit | png_color_8 | 5 |  |  |
| 0xb8 | trans_alpha | png_bytep | 8 |  |  |
| 0xc0 | trans_color | png_color_16 | 10 |  |  |
| 0xca | background | png_color_16 | 10 |  |  |
| 0xd4 | x_offset | png_int_32 | 4 |  |  |
| 0xd8 | y_offset | png_int_32 | 4 |  |  |
| 0xdc | offset_unit_type | png_byte | 1 |  |  |
| 0xe0 | x_pixels_per_unit | png_uint_32 | 4 |  |  |
| 0xe4 | y_pixels_per_unit | png_uint_32 | 4 |  |  |
| 0xe8 | phys_unit_type | png_byte | 1 |  |  |
| 0xec | num_exif | int | 4 |  |  |
| 0xf0 | exif | png_bytep | 8 |  |  |
| 0xf8 | eXIf_buf | png_bytep | 8 |  |  |
| 0x100 | hist | png_uint_16p | 8 |  |  |
| 0x108 | pcal_purpose | png_charp | 8 |  |  |
| 0x110 | pcal_X0 | png_int_32 | 4 |  |  |
| 0x114 | pcal_X1 | png_int_32 | 4 |  |  |
| 0x118 | pcal_units | png_charp | 8 |  |  |
| 0x120 | pcal_params | png_charpp | 8 |  |  |
| 0x128 | pcal_type | png_byte | 1 |  |  |
| 0x129 | pcal_nparams | png_byte | 1 |  |  |
| 0x12c | free_me | png_uint_32 | 4 |  |  |
| 0x130 | unknown_chunks | png_unknown_chunkp | 8 |  |  |
| 0x138 | unknown_chunks_num | int | 4 |  |  |
| 0x140 | splt_palettes | png_sPLT_tp | 8 |  |  |
| 0x148 | splt_palettes_num | int | 4 |  |  |
| 0x14c | scal_unit | png_byte | 1 |  |  |
| 0x150 | scal_s_width | png_charp | 8 |  |  |
| 0x158 | scal_s_height | png_charp | 8 |  |  |
| 0x160 | row_pointers | png_bytepp | 8 |  |  |
