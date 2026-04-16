# Struct `ColData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColData.h` |
| **Size** | 3 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CColBox`](CColBox.md) |
| `struct_field` | [`CColPoint`](CColPoint.md) |
| `struct_field` | [`CColSphere`](CColSphere.md) |
| `param_type` | [`GetGroundLevel`](../types_funcdefs/GetGroundLevel.md) |
| `param_type` | [`GetGroundLevel_WS`](../types_funcdefs/GetGroundLevel_WS.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nSurfaceType | uint8 | 1 |  |  |
| 0x1 | m_nPieceType | uint8 | 1 |  |  |
| 0x2 | m_lighting | uint8 | 1 |  |  |
