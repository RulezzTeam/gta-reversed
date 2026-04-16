# Struct `audioformat`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/frame.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_handle_struct`](mpg123_handle_struct.md) |
| `param_type` | [`freq_fit`](../types_funcdefs/freq_fit.md) |
| `param_type` | [`INT123_invalidate_format`](../types_funcdefs/INT123_invalidate_format.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | encoding | int | 4 |  |  |
| 0x4 | encsize | int | 4 |  |  |
| 0x8 | channels | int | 4 |  |  |
| 0x10 | rate | long | 8 |  |  |
