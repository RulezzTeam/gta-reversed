# Struct `png_dsort_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pngrtran.c` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_dsort_struct`](png_dsort_struct.md) |
| `struct_field` | [`png_byte`](../types_typedefs/png_byte.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`png_dsort_struct`](png_dsort_struct.md) |
| `typedef_base` | [`png_dsort`](../types_typedefs/png_dsort.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | next | png_dsort_struct * | 8 |  |  |
| 0x8 | left | png_byte | 1 |  |  |
| 0x9 | right | png_byte | 1 |  |  |
