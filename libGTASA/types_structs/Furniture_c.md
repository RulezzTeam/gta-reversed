# Struct `Furniture_c`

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
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`GetFurniture`](../types_funcdefs/GetFurniture.md) |
| `param_type` | [`PlaceFurniture`](../types_funcdefs/PlaceFurniture.md) |
| `param_type` | [`PlaceObject`](../types_funcdefs/PlaceObject.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
| 0x10 | m_modelIndex | uint16 | 2 |  |  |
| 0x12 | m_refId | int16 | 2 |  |  |
| 0x14 | m_width | uint8 | 1 |  |  |
| 0x15 | m_depth | uint8 | 1 |  |  |
| 0x16 | m_ratingMin | uint8 | 1 |  |  |
| 0x17 | m_ratingMax | uint8 | 1 |  |  |
| 0x18 | m_onWindowTile | bool8 | 1 |  |  |
| 0x19 | m_isTall | bool8 | 1 |  |  |
| 0x1a | m_isStealable | bool8 | 1 |  |  |
| 0x1b | m_maxAngle | uint8 | 1 |  |  |
