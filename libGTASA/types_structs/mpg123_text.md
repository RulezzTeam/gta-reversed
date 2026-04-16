# Struct `mpg123_text`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/mpg123.h.in` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`mpg123_string`](mpg123_string.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_id3v2`](mpg123_id3v2.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | lang | char[3] | 3 |  |  |
| 0x3 | id | char[4] | 4 |  |  |
| 0x8 | description | mpg123_string | 24 |  |  |
| 0x20 | text | mpg123_string | 24 |  |  |
