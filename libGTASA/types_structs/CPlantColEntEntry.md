# Struct `CPlantColEntEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PC_PlantsMgr.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlantColEntEntry::CPlantColEntEntry` |

Related class-like documentation: [`CPlantColEntEntry`](CPlantColEntEntry.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CPlantLocTri`](CPlantLocTri.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ReleaseEntry` | `0x48f5e0` | No | [`function doc`](../functions/CPlantColEntEntry_ReleaseEntry_0x48f5e0.md) |
| `AddEntry` | `0x48ffd8` | No | [`function doc`](../functions/CPlantColEntEntry_AddEntry_0x48ffd8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CPlantLocTri`](CPlantLocTri.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`CPlantColEntEntry`](CPlantColEntEntry.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPlantColEntEntry`](CPlantColEntEntry.md) |
| `return_type` | [`_ColEntityCache_Add`](../types_funcdefs/ColEntityCache_Add.md) |
| `return_type` | [`_ColEntityCache_FindInCache`](../types_funcdefs/ColEntityCache_FindInCache.md) |
| `param_type` | [`_ProcessEntryCollisionDataSections`](../types_funcdefs/ProcessEntryCollisionDataSections.md) |
| `param_type` | [`_ProcessEntryCollisionDataSections_AddLocTris`](../types_funcdefs/ProcessEntryCollisionDataSections_AddLocTris.md) |
| `param_type` | [`_ProcessEntryCollisionDataSections_RemoveLocTris`](../types_funcdefs/ProcessEntryCollisionDataSections_RemoveLocTris.md) |
| `return_type` | [`AddEntry`](../types_funcdefs/AddEntry.md) |
| `param_type` | [`AddEntry`](../types_funcdefs/AddEntry.md) |
| `return_type` | [`MoveColEntToList`](../types_funcdefs/MoveColEntToList.md) |
| `param_type` | [`MoveColEntToList`](../types_funcdefs/MoveColEntToList.md) |
| `param_type` | [`ReleaseEntry`](../types_funcdefs/ReleaseEntry.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pEntity | CEntity * | 8 |  |  |
| 0x8 | m_LocTriArray | CPlantLocTri * * | 8 |  |  |
| 0x10 | m_nNumTris | uint16 | 2 |  |  |
| 0x18 | m_pNextEntry | CPlantColEntEntry * | 8 |  |  |
| 0x20 | m_pPrevEntry | CPlantColEntEntry * | 8 |  |  |
