# Struct `CStuntJump`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/stuntjump.h` |
| **Size** | 68 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBoundBox`](CBoundBox.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`ReturnType`](ReturnType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bbStart | CBoundBox | 24 |  |  |
| 0x18 | m_bbEnd | CBoundBox | 24 |  |  |
| 0x30 | m_vecCamera | CVector | 12 |  |  |
| 0x3c | m_iScore | int32 | 4 |  |  |
| 0x40 | m_bPassed | bool | 1 |  |  |
| 0x41 | m_bFound | bool | 1 |  |  |
