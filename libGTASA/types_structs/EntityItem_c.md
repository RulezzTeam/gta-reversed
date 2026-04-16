# Struct `EntityItem_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ProcObjects.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CPlantLocTri`](CPlantLocTri.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`AddObject`](../types_funcdefs/AddObject.md) |
| `return_type` | [`GetEntityFromPool`](../types_funcdefs/GetEntityFromPool.md) |
| `param_type` | [`ReturnEntityToPool`](../types_funcdefs/ReturnEntityToPool.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
| 0x10 | pData | CEntity * | 8 |  |  |
| 0x18 | pLocTri | CPlantLocTri * | 8 |  |  |
| 0x20 | m_allocatedMatrix | bool8 | 1 |  |  |
