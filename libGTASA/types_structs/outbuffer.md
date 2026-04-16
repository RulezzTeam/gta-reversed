# Struct `outbuffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/frame.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_handle_struct`](mpg123_handle_struct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | data | uchar * | 8 |  |  |
| 0x8 | p | uchar * | 8 |  |  |
| 0x10 | fill | size_t | 8 |  |  |
| 0x18 | size | size_t | 8 |  |  |
