# Struct `png_compression_buffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pngstruct.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_compression_buffer`](png_compression_buffer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`png_compression_buffer`](png_compression_buffer.md) |
| `typedef_base` | [`png_compression_bufferp`](../types_typedefs/png_compression_bufferp.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | next | png_compression_buffer * | 8 |  |  |
| 0x8 | output | png_byte[1] | 1 |  |  |
