# Struct `png_time_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/png.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_uint_16`](../types_typedefs/png_uint_16.md) |
| `struct_field` | [`png_byte`](../types_typedefs/png_byte.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_time`](../types_typedefs/png_time.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | year | png_uint_16 | 2 |  |  |
| 0x2 | month | png_byte | 1 |  |  |
| 0x3 | day | png_byte | 1 |  |  |
| 0x4 | hour | png_byte | 1 |  |  |
| 0x5 | minute | png_byte | 1 |  |  |
| 0x6 | second | png_byte | 1 |  |  |
