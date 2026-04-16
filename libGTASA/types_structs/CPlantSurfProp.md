# Struct `CPlantSurfProp`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PlantSurfPropMgr.h` |
| **Size** | 124 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`AllocSurfProperties`](../types_funcdefs/AllocSurfProperties.md) |
| `return_type` | [`GetSurfProperties`](../types_funcdefs/GetSurfProperties.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nPlantSlotID | uint16 | 2 |  |  |
| 0x4 | m_PlantData | CPlantSurfPropPlantData[3] | 120 |  |  |
