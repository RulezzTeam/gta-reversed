# Struct `FurnitureGroup_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/FurnitureManager.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FurnitureGroup_c::FurnitureGroup_c` |

Related class-like documentation: [`FurnitureGroup_c`](FurnitureGroup_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`List_c`](List_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Init` | `0x328f00` | No | [`function doc`](../functions/FurnitureGroup_c_Init_0x328f00.md) |
| `AddSubGroup` | `0x329300` | No | [`function doc`](../functions/FurnitureGroup_c_AddSubGroup_0x329300.md) |
| `Init` | `0x62a9ec` | No | [`function doc`](../functions/FurnitureGroup_c_Init_0x62a9ec.md) |
| `Exit` | `0x62a9f4` | No | [`function doc`](../functions/FurnitureGroup_c_Exit_0x62a9f4.md) |
| `AddSubGroup` | `0x62aa2c` | No | [`function doc`](../functions/FurnitureGroup_c_AddSubGroup_0x62aa2c.md) |
| `GetFurniture` | `0x62aa94` | No | [`function doc`](../functions/FurnitureGroup_c_GetFurniture_0x62aa94.md) |
| `GetRandomId` | `0x62aac4` | No | [`function doc`](../functions/FurnitureGroup_c_GetRandomId_0x62aac4.md) |
| `AddFurniture` | `0x662760` | No | [`function doc`](../functions/FurnitureGroup_c_AddFurniture_0x662760.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`List_c`](List_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddFurniture`](../types_funcdefs/AddFurniture.md) |
| `param_type` | [`AddSubGroup`](../types_funcdefs/AddSubGroup.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`GetFurniture`](../types_funcdefs/GetFurniture.md) |
| `param_type` | [`GetRandomId`](../types_funcdefs/GetRandomId.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_subGroupList | List_c | 24 |  |  |
