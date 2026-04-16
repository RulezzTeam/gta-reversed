# Struct `FxBox_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxSystem.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`GetBoundingBox`](../types_funcdefs/GetBoundingBox.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | minX | float | 4 |  |  |
| 0x4 | maxX | float | 4 |  |  |
| 0x8 | minY | float | 4 |  |  |
| 0xc | maxY | float | 4 |  |  |
| 0x10 | minZ | float | 4 |  |  |
| 0x14 | maxZ | float | 4 |  |  |
