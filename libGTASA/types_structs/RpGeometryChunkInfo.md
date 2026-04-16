# Struct `RpGeometryChunkInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bageomet.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`_rpGeometry`](../types_typedefs/rpGeometry.md) |
| `return_type` | [`_rpGeometryChunkInfoRead`](../types_funcdefs/rpGeometryChunkInfoRead.md) |
| `param_type` | [`_rpGeometryChunkInfoRead`](../types_funcdefs/rpGeometryChunkInfoRead.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | format | RwInt32 | 4 |  |  |
| 0x4 | numTriangles | RwInt32 | 4 |  |  |
| 0x8 | numVertices | RwInt32 | 4 |  |  |
| 0xc | numMorphTargets | RwInt32 | 4 |  |  |
