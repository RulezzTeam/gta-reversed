# Struct `png_color_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/png.h` |
| **Size** | 3 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_byte`](../types_typedefs/png_byte.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_color`](../types_typedefs/png_color.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | red | png_byte | 1 |  |  |
| 0x1 | green | png_byte | 1 |  |  |
| 0x2 | blue | png_byte | 1 |  |  |
