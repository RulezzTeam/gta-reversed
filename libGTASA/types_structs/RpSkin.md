# Struct `RpSkin`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/skin.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`SkinBoneData`](SkinBoneData.md) |
| `struct_field` | [`SkinVertexMaps`](SkinVertexMaps.md) |
| `struct_field` | [`SkinPlatformData`](SkinPlatformData.md) |
| `struct_field` | [`SkinSplitData`](SkinSplitData.md) |
| `struct_field` | [`SkinUnaligned`](../types_typedefs/SkinUnaligned.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_rpGeometryNeedsPreciseSkin`](../types_funcdefs/rpGeometryNeedsPreciseSkin.md) |
| `param_type` | [`_rpSkinGetMeshBoneRemapIndices`](../types_funcdefs/rpSkinGetMeshBoneRemapIndices.md) |
| `param_type` | [`_rpSkinGetMeshBoneRLE`](../types_funcdefs/rpSkinGetMeshBoneRLE.md) |
| `param_type` | [`_rpSkinGetMeshBoneRLECount`](../types_funcdefs/rpSkinGetMeshBoneRLECount.md) |
| `param_type` | [`_rpSkinOpenGLPrepareAtomicMatrix`](../types_funcdefs/rpSkinOpenGLPrepareAtomicMatrix.md) |
| `param_type` | [`_rpSkinOpenGLSkinPlatformGetMaxWeights`](../types_funcdefs/rpSkinOpenGLSkinPlatformGetMaxWeights.md) |
| `param_type` | [`_rpSkinPrepareAtomicMatrix`](../types_funcdefs/rpSkinPrepareAtomicMatrix.md) |
| `param_type` | [`_rpSkinPrepareAtomicMatrixWorldSpace`](../types_funcdefs/rpSkinPrepareAtomicMatrixWorldSpace.md) |
| `return_type` | [`_rpSkinSplitDataCreate`](../types_funcdefs/rpSkinSplitDataCreate.md) |
| `param_type` | [`_rpSkinSplitDataCreate`](../types_funcdefs/rpSkinSplitDataCreate.md) |
| `param_type` | [`_rpSkinSplitDataDestroy`](../types_funcdefs/rpSkinSplitDataDestroy.md) |
| `param_type` | [`_rpSkinSplitDataStreamGetSize`](../types_funcdefs/rpSkinSplitDataStreamGetSize.md) |
| `param_type` | [`_rpSkinSplitDataStreamRead`](../types_funcdefs/rpSkinSplitDataStreamRead.md) |
| `param_type` | [`_rpSkinSplitDataStreamWrite`](../types_funcdefs/rpSkinSplitDataStreamWrite.md) |
| `return_type` | [`RpSkinCreate`](../types_funcdefs/RpSkinCreate.md) |
| `return_type` | [`RpSkinDestroy`](../types_funcdefs/RpSkinDestroy.md) |
| `param_type` | [`RpSkinDestroy`](../types_funcdefs/RpSkinDestroy.md) |
| `return_type` | [`RpSkinGeometryGetSkin`](../types_funcdefs/RpSkinGeometryGetSkin.md) |
| `param_type` | [`RpSkinGeometrySetSkin`](../types_funcdefs/RpSkinGeometrySetSkin.md) |
| `param_type` | [`RpSkinGetNumBones`](../types_funcdefs/RpSkinGetNumBones.md) |
| `param_type` | [`RpSkinGetSkinToBoneMatrices`](../types_funcdefs/RpSkinGetSkinToBoneMatrices.md) |
| `param_type` | [`RpSkinGetVertexBoneIndices`](../types_funcdefs/RpSkinGetVertexBoneIndices.md) |
| `param_type` | [`RpSkinGetVertexBoneWeights`](../types_funcdefs/RpSkinGetVertexBoneWeights.md) |
| `param_type` | [`RpSkinIsSplit`](../types_funcdefs/RpSkinIsSplit.md) |
| `return_type` | [`SkinCreate`](../types_funcdefs/SkinCreate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | boneData | SkinBoneData | 24 |  |  |
| 0x18 | vertexMaps | SkinVertexMaps | 24 |  |  |
| 0x30 | platformData | SkinPlatformData | 4 |  |  |
| 0x38 | skinSplitData | SkinSplitData | 40 |  |  |
| 0x60 | unaligned | SkinUnaligned * | 8 |  |  |
