# Struct `png_unknown_chunk_t`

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
| `struct_field` | [`png_byte`](../types_typedefs/png_byte.md) |
| `struct_field` | [`png_size_t`](../types_typedefs/png_size_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_unknown_chunk`](../types_typedefs/png_unknown_chunk.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | png_byte[5] | 5 |  |  |
| 0x8 | data | png_byte * | 8 |  |  |
| 0x10 | size | png_size_t | 8 |  |  |
| 0x18 | location | png_byte | 1 |  |  |
