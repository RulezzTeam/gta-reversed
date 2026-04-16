# Struct `CAudioZoneData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/audiozones.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAudioBox`](CAudioBox.md) |
| `struct_field` | [`CAudioSphere`](CAudioSphere.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Name | char[8] | 8 |  |  |
| 0x8 | m_Sound | Int16 | 2 |  |  |
| 0xa | m_bActive | Int16:1 | 1 | bitfield[None+None] |  |
