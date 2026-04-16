# Struct `LimbOrientation`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIK.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedIK`](CPedIK.md) |
| `param_type` | [`MoveLimb`](../types_funcdefs/MoveLimb.md) |
| `param_type` | [`MoveLimb.conflict`](../types_funcdefs/MoveLimb.conflict.md) |
| `param_type` | [`RotateTorso`](../types_funcdefs/RotateTorso.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | yaw | float | 4 |  |  |
| 0x4 | pitch | float | 4 |  |  |
