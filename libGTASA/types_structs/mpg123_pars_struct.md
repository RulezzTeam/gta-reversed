# Struct `mpg123_pars_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/frame.h` |
| **Size** | 336 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_handle_struct`](mpg123_handle_struct.md) |
| `typedef_base` | [`mpg123_pars`](../types_typedefs/mpg123_pars.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | verbose | int | 4 |  |  |
| 0x8 | flags | long | 8 |  |  |
| 0x10 | force_rate | long | 8 |  |  |
| 0x18 | down_sample | int | 4 |  |  |
| 0x1c | rva | int | 4 |  |  |
| 0x20 | halfspeed | long | 8 |  |  |
| 0x28 | doublespeed | long | 8 |  |  |
| 0x30 | timeout | long | 8 |  |  |
| 0x38 | audio_caps | char[2][10][12] | 240 |  |  |
| 0x128 | icy_interval | long | 8 |  |  |
| 0x130 | outscale | double | 8 |  |  |
| 0x138 | resync_limit | long | 8 |  |  |
| 0x140 | index_size | long | 8 |  |  |
| 0x148 | preframes | long | 8 |  |  |
