# Struct `RpMaterialChunkInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamateri.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RwSurfaceProperties`](RwSurfaceProperties.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`_rpMaterial`](../types_typedefs/rpMaterial.md) |
| `return_type` | [`_rpMaterialChunkInfoRead`](../types_funcdefs/rpMaterialChunkInfoRead.md) |
| `param_type` | [`_rpMaterialChunkInfoRead`](../types_funcdefs/rpMaterialChunkInfoRead.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | flags | RwInt32 | 4 |  |  |
| 0x4 | color | RwRGBA | 4 |  |  |
| 0x8 | unused | RwInt32 | 4 |  |  |
| 0xc | textured | RwBool | 4 |  |  |
| 0x10 | surfaceProps | RwSurfaceProperties | 12 |  |  |
