# Struct `CColAccelItem`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColAccel.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBoundingBox`](CBoundingBox.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bounds | CBoundingBox | 40 |  |  |
| 0x28 | m_iModelIndex | int32 | 4 |  |  |
| 0x2c | m_level | uint16:8 | 1 | bitfield[None+None] |  |
| 0x2d | m_hasCollisionVols | uint16:8 | 1 | bitfield[None+None] |  |
