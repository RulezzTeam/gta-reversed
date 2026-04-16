# Struct `TInterestingEvent`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`CEntity`](CEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`GetInterestingEvent`](../types_funcdefs/GetInterestingEvent.md) |
| `param_type` | [`InvalidateEvent`](../types_funcdefs/InvalidateEvent.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_eType | uint32 | 4 |  |  |
| 0x4 | m_iStartTime | uint32 | 4 |  |  |
| 0x8 | m_pEntity | CEntity * | 8 |  |  |
