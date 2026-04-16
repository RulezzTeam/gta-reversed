# Struct `anon_struct_104_9_a88dac66`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/png.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_controlp`](../types_typedefs/png_controlp.md) |
| `struct_field` | [`png_uint_32`](../types_typedefs/png_uint_32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_imagep`](../types_typedefs/png_imagep.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | opaque | png_controlp | 8 |  |  |
| 0x8 | version | png_uint_32 | 4 |  |  |
| 0xc | width | png_uint_32 | 4 |  |  |
| 0x10 | height | png_uint_32 | 4 |  |  |
| 0x14 | format | png_uint_32 | 4 |  |  |
| 0x18 | flags | png_uint_32 | 4 |  |  |
| 0x1c | colormap_entries | png_uint_32 | 4 |  |  |
| 0x20 | warning_or_error | png_uint_32 | 4 |  |  |
| 0x24 | message | char[64] | 64 |  |  |
