# Struct `RpWorldChunkInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babinwor.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwBBox`](RwBBox.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`_rpWorld`](../types_typedefs/rpWorld.md) |
| `return_type` | [`_rpWorldChunkInfoRead`](../types_funcdefs/rpWorldChunkInfoRead.md) |
| `param_type` | [`_rpWorldChunkInfoRead`](../types_funcdefs/rpWorldChunkInfoRead.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | rootIsWorldSector | RwBool | 4 |  |  |
| 0x4 | invWorldOrigin | RwV3d | 12 |  |  |
| 0x10 | numPolygons | RwInt32 | 4 |  |  |
| 0x14 | numVertices | RwInt32 | 4 |  |  |
| 0x18 | numPlaneSectors | RwInt32 | 4 |  |  |
| 0x1c | numWorldSectors | RwInt32 | 4 |  |  |
| 0x20 | colSectorSize | RwInt32 | 4 |  |  |
| 0x24 | format | RwInt32 | 4 |  |  |
| 0x28 | boundingBox | RwBBox | 24 |  |  |
