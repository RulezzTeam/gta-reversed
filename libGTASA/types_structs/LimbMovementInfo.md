# Struct `LimbMovementInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIK.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`MoveLimb`](../types_funcdefs/MoveLimb.md) |
| `param_type` | [`MoveLimb.conflict`](../types_funcdefs/MoveLimb.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | maxYaw | float | 4 |  |  |
| 0x4 | minYaw | float | 4 |  |  |
| 0x8 | yawD | float | 4 |  |  |
| 0xc | maxPitch | float | 4 |  |  |
| 0x10 | minPitch | float | 4 |  |  |
| 0x14 | pitchD | float | 4 |  |  |
