# Struct `CAudioSphere`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/audiozones.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CAudioZoneData`](CAudioZoneData.md) |
| `struct_field` | [`CVector`](CVector.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CAudioZoneData | CAudioZoneData | 12 |  |  |
| 0xc | m_Coors | CVector | 12 |  |  |
| 0x18 | m_Range | float | 4 |  |  |
