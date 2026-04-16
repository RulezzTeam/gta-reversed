# Struct `CAudioBox`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/audiozones.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CAudioZoneData`](CAudioZoneData.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CAudioZoneData | CAudioZoneData | 12 |  |  |
| 0xc | m_iMinX | Int16 | 2 |  |  |
| 0xe | m_iMinY | Int16 | 2 |  |  |
| 0x10 | m_iMinZ | Int16 | 2 |  |  |
| 0x12 | m_iMaxX | Int16 | 2 |  |  |
| 0x14 | m_iMaxY | Int16 | 2 |  |  |
| 0x16 | m_iMaxZ | Int16 | 2 |  |  |
