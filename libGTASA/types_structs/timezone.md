# Struct `timezone`

| Property | Value |
| -------- | ----- |
| **Category** | `/time.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`__timezone_ptr_t`](../types_typedefs/timezone_ptr_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tz_minuteswest | int | 4 |  |  |
| 0x4 | tz_dsttime | int | 4 |  |  |
