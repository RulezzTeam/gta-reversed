# Struct `RpWorldChunkInfoSector`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babinwor.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`_rpWorldSector`](../types_typedefs/rpWorldSector.md) |
| `typedef_base` | [`RpWorldSectorChunkInfo`](../types_typedefs/RpWorldSectorChunkInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | matListWindowBase | RwInt32 | 4 |  |  |
| 0x4 | numPolygons | RwInt32 | 4 |  |  |
| 0x8 | numVertices | RwInt32 | 4 |  |  |
| 0xc | inf | RwV3d | 12 |  |  |
| 0x18 | sup | RwV3d | 12 |  |  |
| 0x24 | collSectorPresent | RwBool | 4 |  |  |
| 0x28 | unused | RwBool | 4 |  |  |
