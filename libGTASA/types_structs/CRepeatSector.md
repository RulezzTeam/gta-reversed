# Struct `CRepeatSector`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Sector.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`GetIsLineOfSightSectorClear`](../types_funcdefs/GetIsLineOfSightSectorClear.md) |
| `param_type` | [`ProcessCollisionSectorList_SimpleCar`](../types_funcdefs/ProcessCollisionSectorList_SimpleCar.md) |
| `param_type` | [`ProcessLineOfSightSector`](../types_funcdefs/ProcessLineOfSightSector.md) |
| `param_type` | [`ProcessVerticalLineSector`](../types_funcdefs/ProcessVerticalLineSector.md) |
| `param_type` | [`ProcessVerticalLineSector_FillGlobeColPoints`](../types_funcdefs/ProcessVerticalLineSector_FillGlobeColPoints.md) |
| `union_field` | [`anon_union_8_2_97526ba3_for_m_pSector`](../types_unions/anon_union_8_2_97526ba3_for_m_pSector.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_ptrListArray | CPtrListDoubleLink[3] | 24 |  |  |
