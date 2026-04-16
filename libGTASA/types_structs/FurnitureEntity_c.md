# Struct `FurnitureEntity_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/FurnitureManager.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`GetBoundingBox`](../types_funcdefs/GetBoundingBox.md) |
| `return_type` | [`GetFurnitureEntity`](../types_funcdefs/GetFurnitureEntity.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
| 0x10 | m_pData | CEntity * | 8 |  |  |
| 0x18 | m_tileX | uint16 | 2 |  |  |
| 0x1a | m_tileY | uint16 | 2 |  |  |
