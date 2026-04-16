# Struct `png_sPLT_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/png.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_charp`](../types_typedefs/png_charp.md) |
| `struct_field` | [`png_byte`](../types_typedefs/png_byte.md) |
| `struct_field` | [`png_sPLT_entryp`](../types_typedefs/png_sPLT_entryp.md) |
| `struct_field` | [`png_int_32`](../types_typedefs/png_int_32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_sPLT_t`](../types_typedefs/png_sPLT_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | png_charp | 8 |  |  |
| 0x8 | depth | png_byte | 1 |  |  |
| 0x10 | entries | png_sPLT_entryp | 8 |  |  |
| 0x18 | nentries | png_int_32 | 4 |  |  |
