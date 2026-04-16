# Struct `RpWorldSector`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/basector.h` |
| **Size** | 232 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RpPolygon`](RpPolygon.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RpVertexNormal`](RpVertexNormal.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`RwResEntry`](RwResEntry.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwBBox`](RwBBox.md) |
| `struct_field` | [`RpMeshHeader`](RpMeshHeader.md) |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpLightTie`](RpLightTie.md) |
| `struct_field` | [`RpTie`](RpTie.md) |
| `struct_field` | [`RpWorldCameraExt`](RpWorldCameraExt.md) |
| `struct_field` | [`rpWorldFindSectorData`](rpWorldFindSectorData.md) |
| `return_type` | [`_func_RpWorldSector_ptr_RpWorldSector_ptr`](../types_funcdefs/func_RpWorldSector_ptr_RpWorldSector_ptr.md) |
| `param_type` | [`_func_RpWorldSector_ptr_RpWorldSector_ptr`](../types_funcdefs/func_RpWorldSector_ptr_RpWorldSector_ptr.md) |
| `return_type` | [`_func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr`](../types_funcdefs/func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr.md) |
| `param_type` | [`_func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr`](../types_funcdefs/func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr.md) |
| `return_type` | [`_rpMatFXPipelineWorldSectorSetup`](../types_funcdefs/rpMatFXPipelineWorldSectorSetup.md) |
| `param_type` | [`_rpMatFXPipelineWorldSectorSetup`](../types_funcdefs/rpMatFXPipelineWorldSectorSetup.md) |
| `return_type` | [`_rpSectorDefaultRenderCallBack`](../types_funcdefs/rpSectorDefaultRenderCallBack.md) |
| `param_type` | [`_rpSectorDefaultRenderCallBack`](../types_funcdefs/rpSectorDefaultRenderCallBack.md) |
| `return_type` | [`_rpWorldSectorForAllLocalLights`](../types_funcdefs/rpWorldSectorForAllLocalLights.md) |
| `param_type` | [`_rpWorldSectorForAllLocalLights`](../types_funcdefs/rpWorldSectorForAllLocalLights.md) |
| `return_type` | [`_rpWorldSectorNativeRead`](../types_funcdefs/rpWorldSectorNativeRead.md) |
| `param_type` | [`_rpWorldSectorNativeRead`](../types_funcdefs/rpWorldSectorNativeRead.md) |
| `param_type` | [`_rpWorldSectorNativeSize`](../types_funcdefs/rpWorldSectorNativeSize.md) |
| `param_type` | [`_rpWorldSectorNativeWrite`](../types_funcdefs/rpWorldSectorNativeWrite.md) |
| `return_type` | [`RpMatFXWorldSectorEnableEffects`](../types_funcdefs/RpMatFXWorldSectorEnableEffects.md) |
| `param_type` | [`RpMatFXWorldSectorEnableEffects`](../types_funcdefs/RpMatFXWorldSectorEnableEffects.md) |
| `param_type` | [`RpMatFXWorldSectorQueryEffects`](../types_funcdefs/RpMatFXWorldSectorQueryEffects.md) |
| `return_type` | [`RpWorldSectorForAllAtomics`](../types_funcdefs/RpWorldSectorForAllAtomics.md) |
| `param_type` | [`RpWorldSectorForAllAtomics`](../types_funcdefs/RpWorldSectorForAllAtomics.md) |
| `return_type` | [`RpWorldSectorForAllCollisionAtomics`](../types_funcdefs/RpWorldSectorForAllCollisionAtomics.md) |
| `param_type` | [`RpWorldSectorForAllCollisionAtomics`](../types_funcdefs/RpWorldSectorForAllCollisionAtomics.md) |
| `return_type` | [`RpWorldSectorForAllLights`](../types_funcdefs/RpWorldSectorForAllLights.md) |
| `param_type` | [`RpWorldSectorForAllLights`](../types_funcdefs/RpWorldSectorForAllLights.md) |
| `return_type` | [`RpWorldSectorForAllMeshes`](../types_funcdefs/RpWorldSectorForAllMeshes.md) |
| `param_type` | [`RpWorldSectorForAllMeshes`](../types_funcdefs/RpWorldSectorForAllMeshes.md) |
| `param_type` | [`RpWorldSectorGetNumPolygons`](../types_funcdefs/RpWorldSectorGetNumPolygons.md) |
| `param_type` | [`RpWorldSectorGetNumVertices`](../types_funcdefs/RpWorldSectorGetNumVertices.md) |
| `param_type` | [`RpWorldSectorGetWorld`](../types_funcdefs/RpWorldSectorGetWorld.md) |
| `return_type` | [`RpWorldSectorRender`](../types_funcdefs/RpWorldSectorRender.md) |
| `param_type` | [`RpWorldSectorRender`](../types_funcdefs/RpWorldSectorRender.md) |
| `param_type` | [`RpWorldSectorValidatePlugins`](../types_funcdefs/RpWorldSectorValidatePlugins.md) |
| `return_type` | [`WorldSectorRender`](../types_funcdefs/WorldSectorRender.md) |
| `param_type` | [`WorldSectorRender`](../types_funcdefs/WorldSectorRender.md) |
| `return_type` | [`WorldSectorStreamRead`](../types_funcdefs/WorldSectorStreamRead.md) |
| `return_type` | [`WorldSectorStreamWrite`](../types_funcdefs/WorldSectorStreamWrite.md) |
| `param_type` | [`WorldSectorStreamWrite`](../types_funcdefs/WorldSectorStreamWrite.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | RwInt32 | 4 |  |  |
| 0x8 | polygons | RpPolygon * | 8 |  |  |
| 0x10 | vertices | RwV3d * | 8 |  |  |
| 0x18 | normals | RpVertexNormal * | 8 |  |  |
| 0x20 | texCoords | RwTexCoords *[8] | 64 |  |  |
| 0x60 | preLitLum | RwRGBA * | 8 |  |  |
| 0x68 | repEntry | RwResEntry * | 8 |  |  |
| 0x70 | collAtomicsInWorldSector | RwLinkList | 16 |  |  |
| 0x80 | noCollAtomicsInWorldSector | RwLinkList | 16 |  |  |
| 0x90 | lightsInWorldSector | RwLinkList | 16 |  |  |
| 0xa0 | boundingBox | RwBBox | 24 |  |  |
| 0xb8 | tightBoundingBox | RwBBox | 24 |  |  |
| 0xd0 | mesh | RpMeshHeader * | 8 |  |  |
| 0xd8 | pipeline | RxPipeline * | 8 |  |  |
| 0xe0 | matListWindowBase | RwUInt16 | 2 |  |  |
| 0xe2 | numVertices | RwUInt16 | 2 |  |  |
| 0xe4 | numPolygons | RwUInt16 | 2 |  |  |
| 0xe6 | pad | RwUInt16 | 2 |  |  |
