# Struct `CPlantLocTri`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PC_PlantsMgr.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlantLocTri::CPlantLocTri` |

Related class-like documentation: [`CPlantLocTri`](CPlantLocTri.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CPlantColEntEntry`](CPlantColEntEntry.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Release` | `0x490888` | No | [`function doc`](../functions/CPlantLocTri_Release_0x490888.md) |
| `Add` | `0x490994` | No | [`function doc`](../functions/CPlantLocTri_Add_0x490994.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CPlantLocTri`](CPlantLocTri.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPlantColEntEntry`](CPlantColEntEntry.md) |
| `struct_field` | [`CPlantLocTri`](CPlantLocTri.md) |
| `struct_field` | [`EntityItem_c`](EntityItem_c.md) |
| `return_type` | [`Add`](../types_funcdefs/Add.md) |
| `param_type` | [`Add`](../types_funcdefs/Add.md) |
| `param_type` | [`AddObjects`](../types_funcdefs/AddObjects.md) |
| `return_type` | [`MoveLocTriToList`](../types_funcdefs/MoveLocTriToList.md) |
| `param_type` | [`MoveLocTriToList`](../types_funcdefs/MoveLocTriToList.md) |
| `param_type` | [`ProcessTriangleAdded`](../types_funcdefs/ProcessTriangleAdded.md) |
| `param_type` | [`ProcessTriangleRemoved`](../types_funcdefs/ProcessTriangleRemoved.md) |
| `param_type` | [`Release`](../types_funcdefs/Release.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_V1 | CVector | 12 |  |  |
| 0xc | m_V2 | CVector | 12 |  |  |
| 0x18 | m_V3 | CVector | 12 |  |  |
| 0x24 | m_Center | CVector | 12 |  |  |
| 0x30 | m_SphereRadius | float | 4 |  |  |
| 0x34 | m_Seed | float[3] | 12 |  |  |
| 0x40 | m_nMaxNumPlants | uint16[3] | 6 |  |  |
| 0x46 | m_nSurfaceType | uint8 | 1 |  |  |
| 0x47 | m_nLighting | uint8 | 1 |  |  |
| 0x48 | m_createdObjects | bool8:1 | 1 | bitfield[None+None] |  |
| 0x48 | m_createsObjects | bool8:1 | 1 | bitfield[None+None] |  |
| 0x48 | m_createsPlants | bool8:1 | 1 | bitfield[None+None] |  |
| 0x48 | m_pad | uint8:5 | 1 | bitfield[None+None] |  |
| 0x50 | m_pNextTri | CPlantLocTri * | 8 |  |  |
| 0x58 | m_pPrevTri | CPlantLocTri * | 8 |  |  |
