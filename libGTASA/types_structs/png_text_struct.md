# Struct `png_text_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/png.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_charp`](../types_typedefs/png_charp.md) |
| `struct_field` | [`png_size_t`](../types_typedefs/png_size_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_text`](../types_typedefs/png_text.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | compression | int | 4 |  |  |
| 0x8 | key | png_charp | 8 |  |  |
| 0x10 | text | png_charp | 8 |  |  |
| 0x18 | text_length | png_size_t | 8 |  |  |
| 0x20 | itxt_length | png_size_t | 8 |  |  |
| 0x28 | lang | png_charp | 8 |  |  |
| 0x30 | lang_key | png_charp | 8 |  |  |
