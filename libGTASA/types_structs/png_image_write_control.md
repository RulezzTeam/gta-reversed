# Struct `png_image_write_control`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pngwrite.c` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_imagep`](../types_typedefs/png_imagep.md) |
| `struct_field` | [`png_const_voidp`](../types_typedefs/png_const_voidp.md) |
| `struct_field` | [`png_int_32`](../types_typedefs/png_int_32.md) |
| `struct_field` | [`ptrdiff_t`](../types_typedefs/ptrdiff_t.md) |
| `struct_field` | [`png_voidp`](../types_typedefs/png_voidp.md) |
| `struct_field` | [`png_bytep`](../types_typedefs/png_bytep.md) |
| `struct_field` | [`png_alloc_size_t`](../types_typedefs/png_alloc_size_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | image | png_imagep | 8 |  |  |
| 0x8 | buffer | png_const_voidp | 8 |  |  |
| 0x10 | row_stride | png_int_32 | 4 |  |  |
| 0x18 | colormap | png_const_voidp | 8 |  |  |
| 0x20 | convert_to_8bit | int | 4 |  |  |
| 0x28 | first_row | png_const_voidp | 8 |  |  |
| 0x30 | row_bytes | ptrdiff_t | 8 |  |  |
| 0x38 | local_row | png_voidp | 8 |  |  |
| 0x40 | memory | png_bytep | 8 |  |  |
| 0x48 | memory_bytes | png_alloc_size_t | 8 |  |  |
| 0x50 | output_bytes | png_alloc_size_t | 8 |  |  |
