# Struct `png_sPLT_entry_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/png.h` |
| **Size** | 10 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_uint_16`](../types_typedefs/png_uint_16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_sPLT_entry`](../types_typedefs/png_sPLT_entry.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | red | png_uint_16 | 2 |  |  |
| 0x2 | green | png_uint_16 | 2 |  |  |
| 0x4 | blue | png_uint_16 | 2 |  |  |
| 0x6 | alpha | png_uint_16 | 2 |  |  |
| 0x8 | frequency | png_uint_16 | 2 |  |  |
