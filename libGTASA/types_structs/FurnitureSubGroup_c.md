# Struct `FurnitureSubGroup_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/FurnitureManager.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FurnitureSubGroup_c::FurnitureSubGroup_c` |

Related class-like documentation: [`FurnitureSubGroup_c`](FurnitureSubGroup_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`ListItem_c`](ListItem_c.md) |  |
| `composes` | → | [`List_c`](List_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetFurniture` | `0x62a7a8` | No | [`function doc`](../functions/FurnitureSubGroup_c_GetFurniture_0x62a7a8.md) |
| `GetRandomId` | `0x62a8dc` | No | [`function doc`](../functions/FurnitureSubGroup_c_GetRandomId_0x62a8dc.md) |
| `AddFurniture` | `0x6627e4` | No | [`function doc`](../functions/FurnitureSubGroup_c_AddFurniture_0x6627e4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`List_c`](List_c.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddFurniture`](../types_funcdefs/AddFurniture.md) |
| `param_type` | [`GetFurniture`](../types_funcdefs/GetFurniture.md) |
| `param_type` | [`GetRandomId`](../types_funcdefs/GetRandomId.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
| 0x10 | m_id | int32 | 4 |  |  |
| 0x18 | m_furnitureList | List_c | 24 |  |  |
| 0x30 | m_onWindowTile | bool8 | 1 |  |  |
| 0x31 | m_isTall | bool8 | 1 |  |  |
| 0x32 | m_isStealable | bool8 | 1 |  |  |
