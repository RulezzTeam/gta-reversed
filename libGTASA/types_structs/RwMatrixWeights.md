# Struct `RwMatrixWeights`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rpskin.h` |
| **Size** | 16 bytes |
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
| `struct_field` | [`SkinVertexMaps`](SkinVertexMaps.md) |
| `param_type` | [`_rpSkinGenericMatrixBlend`](../types_funcdefs/rpSkinGenericMatrixBlend.md) |
| `param_type` | [`ConstructGeometryAndSkinArrays`](../types_funcdefs/ConstructGeometryAndSkinArrays.md) |
| `param_type` | [`DestroySkinArrays`](../types_funcdefs/DestroySkinArrays.md) |
| `param_type` | [`RpSkinCreate`](../types_funcdefs/RpSkinCreate.md) |
| `return_type` | [`RpSkinGetVertexBoneWeights`](../types_funcdefs/RpSkinGetVertexBoneWeights.md) |
| `param_type` | [`SkinCreate`](../types_funcdefs/SkinCreate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | w0 | RwReal | 4 |  |  |
| 0x4 | w1 | RwReal | 4 |  |  |
| 0x8 | w2 | RwReal | 4 |  |  |
| 0xc | w3 | RwReal | 4 |  |  |
