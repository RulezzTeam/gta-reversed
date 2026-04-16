# Struct `DateTime`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OSTime.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`OS_GetDateTime`](../types_funcdefs/OS_GetDateTime.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | month | int | 4 |  |  |
| 0x4 | day | int | 4 |  |  |
| 0x8 | year | int | 4 |  |  |
| 0xc | hour | int | 4 |  |  |
| 0x10 | minute | int | 4 |  |  |
| 0x14 | second | int | 4 |  |  |
| 0x18 | centisecond | int | 4 |  |  |
