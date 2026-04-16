# Struct `rpWorldChunkInfo34000`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babinwor.h` |
| **Size** | 52 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwSurfaceProperties`](RwSurfaceProperties.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | rootIsWorldSector | RwBool | 4 |  |  |
| 0x4 | invWorldOrigin | RwV3d | 12 |  |  |
| 0x10 | surfaceProps | RwSurfaceProperties | 12 |  |  |
| 0x1c | numPolygons | RwInt32 | 4 |  |  |
| 0x20 | numVertices | RwInt32 | 4 |  |  |
| 0x24 | numPlaneSectors | RwInt32 | 4 |  |  |
| 0x28 | numWorldSectors | RwInt32 | 4 |  |  |
| 0x2c | colSectorSize | RwInt32 | 4 |  |  |
| 0x30 | format | RwInt32 | 4 |  |  |
