# Struct `CStoredCollPoly`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/StoredCollPoly.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `param_type` | [`IsStoredPolyStillValidVerticalLine`](../types_funcdefs/IsStoredPolyStillValidVerticalLine.md) |
| `param_type` | [`ProcessLineTriangle`](../types_funcdefs/ProcessLineTriangle.md) |
| `param_type` | [`ProcessVerticalLine`](../types_funcdefs/ProcessVerticalLine.md) |
| `param_type` | [`ProcessVerticalLine_FillGlobeColPoints`](../types_funcdefs/ProcessVerticalLine_FillGlobeColPoints.md) |
| `param_type` | [`ProcessVerticalLineSector`](../types_funcdefs/ProcessVerticalLineSector.md) |
| `param_type` | [`ProcessVerticalLineSector_FillGlobeColPoints`](../types_funcdefs/ProcessVerticalLineSector_FillGlobeColPoints.md) |
| `param_type` | [`ProcessVerticalLineSectorList`](../types_funcdefs/ProcessVerticalLineSectorList.md) |
| `param_type` | [`ProcessVerticalLineSectorList_FillGlobeColPoints`](../types_funcdefs/ProcessVerticalLineSectorList_FillGlobeColPoints.md) |
| `param_type` | [`ProcessVerticalLineTriangle`](../types_funcdefs/ProcessVerticalLineTriangle.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | V1 | CVector | 12 |  |  |
| 0xc | V2 | CVector | 12 |  |  |
| 0x18 | V3 | CVector | 12 |  |  |
| 0x24 | bValidPolyStored | bool | 1 |  |  |
| 0x28 | lighting | uint32 | 4 |  |  |
