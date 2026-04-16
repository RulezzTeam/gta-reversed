# Struct `mpg123_id3v2`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/mpg123.h.in` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`mpg123_string`](mpg123_string.md) |
| `struct_field` | [`mpg123_text`](mpg123_text.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_handle_struct`](mpg123_handle_struct.md) |
| `param_type` | [`mpg123_id3`](../types_funcdefs/mpg123_id3.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | version | uchar | 1 |  |  |
| 0x8 | title | mpg123_string * | 8 |  |  |
| 0x10 | artist | mpg123_string * | 8 |  |  |
| 0x18 | album | mpg123_string * | 8 |  |  |
| 0x20 | year | mpg123_string * | 8 |  |  |
| 0x28 | genre | mpg123_string * | 8 |  |  |
| 0x30 | comment | mpg123_string * | 8 |  |  |
| 0x38 | comment_list | mpg123_text * | 8 |  |  |
| 0x40 | comments | size_t | 8 |  |  |
| 0x48 | text | mpg123_text * | 8 |  |  |
| 0x50 | texts | size_t | 8 |  |  |
| 0x58 | extra | mpg123_text * | 8 |  |  |
| 0x60 | extras | size_t | 8 |  |  |
