# Struct `mpg123_id3v1`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/mpg123.h.in` |
| **Size** | 128 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`mpg123_id3`](../types_funcdefs/mpg123_id3.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tag | char[3] | 3 |  |  |
| 0x3 | title | char[30] | 30 |  |  |
| 0x21 | artist | char[30] | 30 |  |  |
| 0x3f | album | char[30] | 30 |  |  |
| 0x5d | year | char[4] | 4 |  |  |
| 0x61 | comment | char[30] | 30 |  |  |
| 0x7f | genre | uchar | 1 |  |  |
