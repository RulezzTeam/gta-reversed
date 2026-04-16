# Struct `png_control`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pngpriv.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_structp`](../types_typedefs/png_structp.md) |
| `struct_field` | [`png_infop`](../types_typedefs/png_infop.md) |
| `struct_field` | [`png_voidp`](../types_typedefs/png_voidp.md) |
| `struct_field` | [`png_const_bytep`](../types_typedefs/png_const_bytep.md) |
| `struct_field` | [`png_size_t`](../types_typedefs/png_size_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_controlp`](../types_typedefs/png_controlp.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | png_ptr | png_structp | 8 |  |  |
| 0x8 | info_ptr | png_infop | 8 |  |  |
| 0x10 | error_buf | png_voidp | 8 |  |  |
| 0x18 | memory | png_const_bytep | 8 |  |  |
| 0x20 | size | png_size_t | 8 |  |  |
| 0x28 | for_write | uint:1 | 1 | bitfield[None+None] |  |
| 0x28 | owned_file | uint:1 | 1 | bitfield[None+None] |  |
