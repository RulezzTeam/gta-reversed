# Struct `CPlayerRelationshipRecord`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PlayerRelationships.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pPed | CPed * | 8 |  |  |
| 0x8 | m_iType | uint8 | 1 |  |  |
