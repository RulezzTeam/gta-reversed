# Struct `RwSurfaceProperties`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batypes.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpMaterial`](RpMaterial.md) |
| `struct_field` | [`RpMaterialChunkInfo`](RpMaterialChunkInfo.md) |
| `struct_field` | [`rpWorldChunkInfo34000`](rpWorldChunkInfo34000.md) |
| `param_type` | [`_rpMaterialSetDefaultSurfaceProperties`](../types_funcdefs/rpMaterialSetDefaultSurfaceProperties.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ambient | RwReal | 4 |  |  |
| 0x4 | specular | RwReal | 4 |  |  |
| 0x8 | diffuse | RwReal | 4 |  |  |
