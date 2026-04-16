# Struct `RpGeometry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bageomet.h` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwObject`](RwObject.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RwInt16`](../types_typedefs/RwInt16.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RpMaterialList`](RpMaterialList.md) |
| `struct_field` | [`RpTriangle`](RpTriangle.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |
| `struct_field` | [`RpMeshHeader`](RpMeshHeader.md) |
| `struct_field` | [`RwResEntry`](RwResEntry.md) |
| `struct_field` | [`RpMorphTarget`](RpMorphTarget.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |
| `struct_field` | [`rpGeometryList`](rpGeometryList.md) |
| `struct_field` | [`RpMorphTarget`](RpMorphTarget.md) |
| `param_type` | [`_func_void_RpGeometry_ptr_RpGeometry_ptr_RwUInt16_ptr_RwUInt16`](../types_funcdefs/func_void_RpGeometry_ptr_RpGeometry_ptr_RwUInt16_ptr_RwUInt16.md) |
| `return_type` | [`_rpGeometryAddRef`](../types_funcdefs/rpGeometryAddRef.md) |
| `param_type` | [`_rpGeometryAddRef`](../types_funcdefs/rpGeometryAddRef.md) |
| `return_type` | [`_rpGeometryNativeRead`](../types_funcdefs/rpGeometryNativeRead.md) |
| `param_type` | [`_rpGeometryNativeRead`](../types_funcdefs/rpGeometryNativeRead.md) |
| `param_type` | [`_rpGeometryNativeSize`](../types_funcdefs/rpGeometryNativeSize.md) |
| `param_type` | [`_rpGeometryNativeWrite`](../types_funcdefs/rpGeometryNativeWrite.md) |
| `param_type` | [`_rpGeometryNeedsPrecideUVs`](../types_funcdefs/rpGeometryNeedsPrecideUVs.md) |
| `param_type` | [`_rpGeometryNeedsPreciseSkin`](../types_funcdefs/rpGeometryNeedsPreciseSkin.md) |
| `return_type` | [`_rpSkinDeinitialize`](../types_funcdefs/rpSkinDeinitialize.md) |
| `param_type` | [`_rpSkinDeinitialize`](../types_funcdefs/rpSkinDeinitialize.md) |
| `param_type` | [`_rpSkinGeometryNativeRead`](../types_funcdefs/rpSkinGeometryNativeRead.md) |
| `param_type` | [`_rpSkinGeometryNativeSize`](../types_funcdefs/rpSkinGeometryNativeSize.md) |
| `param_type` | [`_rpSkinGeometryNativeWrite`](../types_funcdefs/rpSkinGeometryNativeWrite.md) |
| `return_type` | [`_rpSkinInitialize`](../types_funcdefs/rpSkinInitialize.md) |
| `param_type` | [`_rpSkinInitialize`](../types_funcdefs/rpSkinInitialize.md) |
| `param_type` | [`_rxOpenGLAllInOneAtomicInstanceVertexArray`](../types_funcdefs/rxOpenGLAllInOneAtomicInstanceVertexArray.md) |
| `return_type` | [`BlendGeometry`](../types_funcdefs/BlendGeometry.md) |
| `return_type` | [`BlendGeometry.conflict`](../types_funcdefs/BlendGeometry.conflict.md) |
| `param_type` | [`ConstructGeometryAndSkinArrays`](../types_funcdefs/ConstructGeometryAndSkinArrays.md) |
| `param_type` | [`ConstructGeometryArray`](../types_funcdefs/ConstructGeometryArray.md) |
| `return_type` | [`CopyGeometry`](../types_funcdefs/CopyGeometry.md) |
| `param_type` | [`GetExtraColorPtr`](../types_funcdefs/GetExtraColorPtr.md) |
| `param_type` | [`GetExtraVertColourPtr`](../types_funcdefs/GetExtraVertColourPtr.md) |
| `return_type` | [`MoveGeometryMemory`](../types_funcdefs/MoveGeometryMemory.md) |
| `param_type` | [`MoveGeometryMemory`](../types_funcdefs/MoveGeometryMemory.md) |
| `param_type` | [`RpAtomicSetGeometry`](../types_funcdefs/RpAtomicSetGeometry.md) |
| `param_type` | [`RpGeometryAddMorphTarget`](../types_funcdefs/RpGeometryAddMorphTarget.md) |
| `param_type` | [`RpGeometryAddMorphTargets`](../types_funcdefs/RpGeometryAddMorphTargets.md) |
| `return_type` | [`RpGeometryCreate`](../types_funcdefs/RpGeometryCreate.md) |
| `return_type` | [`RpGeometryCreateSpace`](../types_funcdefs/RpGeometryCreateSpace.md) |
| `param_type` | [`RpGeometryDestroy`](../types_funcdefs/RpGeometryDestroy.md) |
| `return_type` | [`RpGeometryForAllMaterials`](../types_funcdefs/RpGeometryForAllMaterials.md) |
| `param_type` | [`RpGeometryForAllMaterials`](../types_funcdefs/RpGeometryForAllMaterials.md) |
| `return_type` | [`RpGeometryForAllMeshes`](../types_funcdefs/RpGeometryForAllMeshes.md) |
| `param_type` | [`RpGeometryForAllMeshes`](../types_funcdefs/RpGeometryForAllMeshes.md) |
| `return_type` | [`RpGeometryIsCorrectlySorted`](../types_funcdefs/RpGeometryIsCorrectlySorted.md) |
| `param_type` | [`RpGeometryIsCorrectlySorted`](../types_funcdefs/RpGeometryIsCorrectlySorted.md) |
| `return_type` | [`RpGeometryLock`](../types_funcdefs/RpGeometryLock.md) |
| `param_type` | [`RpGeometryLock`](../types_funcdefs/RpGeometryLock.md) |
| `return_type` | [`RpGeometryRemoveMorphTarget`](../types_funcdefs/RpGeometryRemoveMorphTarget.md) |
| `param_type` | [`RpGeometryRemoveMorphTarget`](../types_funcdefs/RpGeometryRemoveMorphTarget.md) |
| `param_type` | [`RpGeometryReplaceOldMaterialWithNewMaterial`](../types_funcdefs/RpGeometryReplaceOldMaterialWithNewMaterial.md) |
| `return_type` | [`RpGeometrySortByMaterial`](../types_funcdefs/RpGeometrySortByMaterial.md) |
| `param_type` | [`RpGeometrySortByMaterial`](../types_funcdefs/RpGeometrySortByMaterial.md) |
| `param_type` | [`RpGeometryStreamGetSize`](../types_funcdefs/RpGeometryStreamGetSize.md) |
| `return_type` | [`RpGeometryStreamRead`](../types_funcdefs/RpGeometryStreamRead.md) |
| `return_type` | [`RpGeometryStreamWrite`](../types_funcdefs/RpGeometryStreamWrite.md) |
| `param_type` | [`RpGeometryStreamWrite`](../types_funcdefs/RpGeometryStreamWrite.md) |
| `return_type` | [`RpGeometryTransform`](../types_funcdefs/RpGeometryTransform.md) |
| `param_type` | [`RpGeometryTransform`](../types_funcdefs/RpGeometryTransform.md) |
| `param_type` | [`RpGeometryTriangleGetMaterial`](../types_funcdefs/RpGeometryTriangleGetMaterial.md) |
| `return_type` | [`RpGeometryTriangleGetVertexIndices`](../types_funcdefs/RpGeometryTriangleGetVertexIndices.md) |
| `param_type` | [`RpGeometryTriangleGetVertexIndices`](../types_funcdefs/RpGeometryTriangleGetVertexIndices.md) |
| `return_type` | [`RpGeometryTriangleSetMaterial`](../types_funcdefs/RpGeometryTriangleSetMaterial.md) |
| `param_type` | [`RpGeometryTriangleSetMaterial`](../types_funcdefs/RpGeometryTriangleSetMaterial.md) |
| `return_type` | [`RpGeometryTriangleSetVertexIndices`](../types_funcdefs/RpGeometryTriangleSetVertexIndices.md) |
| `param_type` | [`RpGeometryTriangleSetVertexIndices`](../types_funcdefs/RpGeometryTriangleSetVertexIndices.md) |
| `return_type` | [`RpGeometryUnlock`](../types_funcdefs/RpGeometryUnlock.md) |
| `param_type` | [`RpGeometryUnlock`](../types_funcdefs/RpGeometryUnlock.md) |
| `param_type` | [`RpGeometryValidatePlugins`](../types_funcdefs/RpGeometryValidatePlugins.md) |
| `param_type` | [`RpSkinGeometryGetSkin`](../types_funcdefs/RpSkinGeometryGetSkin.md) |
| `return_type` | [`RpSkinGeometrySetSkin`](../types_funcdefs/RpSkinGeometrySetSkin.md) |
| `param_type` | [`RpSkinGeometrySetSkin`](../types_funcdefs/RpSkinGeometrySetSkin.md) |
| `param_type` | [`UseSkinning`](../types_funcdefs/UseSkinning.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | object | RwObject | 16 |  |  |
| 0x10 | flags | RwUInt32 | 4 |  |  |
| 0x14 | lockedSinceLastInst | RwUInt16 | 2 |  |  |
| 0x16 | refCount | RwInt16 | 2 |  |  |
| 0x18 | numTriangles | RwInt32 | 4 |  |  |
| 0x1c | numVertices | RwInt32 | 4 |  |  |
| 0x20 | numMorphTargets | RwInt32 | 4 |  |  |
| 0x24 | numTexCoordSets | RwInt32 | 4 |  |  |
| 0x28 | matList | RpMaterialList | 16 |  |  |
| 0x38 | triangles | RpTriangle * | 8 |  |  |
| 0x40 | preLitLum | RwRGBA * | 8 |  |  |
| 0x48 | texCoords | RwTexCoords *[8] | 64 |  |  |
| 0x88 | vertexBuffer | u_native | 8 |  |  |
| 0x90 | mesh | RpMeshHeader * | 8 |  |  |
| 0x98 | repEntry | RwResEntry * | 8 |  |  |
| 0xa0 | morphTarget | RpMorphTarget * | 8 |  |  |
