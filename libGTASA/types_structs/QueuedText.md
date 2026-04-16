# Struct `QueuedText`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/HIDKeyboard.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`HIDMapping`](../types_enums/HIDMapping.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Mapping | HIDMapping | 4 |  |  |
| 0x4 | m_fX | float | 4 |  |  |
| 0x8 | m_fY | float | 4 |  |  |
| 0xc | m_fHeight | float | 4 |  |  |
| 0x10 | m_nAlpha | int | 4 |  |  |
| 0x14 | m_bNegated | bool | 1 |  |  |
