# Struct `CPlantSurfPropPlantData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PlantSurfPropMgr.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nModelID | uint16 | 2 |  |  |
| 0x2 | m_nTextureID | uint16 | 2 |  |  |
| 0x4 | m_rgbaColor | RwRGBA | 4 |  |  |
| 0x8 | m_nIntensity | uint8 | 1 |  |  |
| 0x9 | m_nIntensityVar | uint8 | 1 |  |  |
| 0xc | m_fScaleXY | float | 4 |  |  |
| 0x10 | m_fScaleZ | float | 4 |  |  |
| 0x14 | m_fScaleVarXY | float | 4 |  |  |
| 0x18 | m_fScaleVarZ | float | 4 |  |  |
| 0x1c | m_fDensity | float | 4 |  |  |
| 0x20 | m_fWindBendScale | float | 4 |  |  |
| 0x24 | m_fWindBendVar | float | 4 |  |  |
