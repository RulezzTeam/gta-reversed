# Struct `CDNGeomExtension`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/CustomBuildingDNPipeline.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pNightColTable | RwRGBA * | 8 |  |  |
| 0x8 | m_pDayColTable | RwRGBA * | 8 |  |  |
| 0x10 | m_fCurrentDNValue | float | 4 |  |  |
