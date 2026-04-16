# Struct `anon_struct_32_7_8f48b585`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/png.c` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_uint_32`](../types_typedefs/png_uint_32.md) |
| `struct_field` | [`png_byte`](../types_typedefs/png_byte.md) |
| `struct_field` | [`png_uint_16`](../types_typedefs/png_uint_16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | adler | png_uint_32 | 4 |  |  |
| 0x4 | crc | png_uint_32 | 4 |  |  |
| 0x8 | length | png_uint_32 | 4 |  |  |
| 0xc | md5 | png_uint_32[4] | 16 |  |  |
| 0x1c | have_md5 | png_byte | 1 |  |  |
| 0x1d | is_broken | png_byte | 1 |  |  |
| 0x1e | intent | png_uint_16 | 2 |  |  |
