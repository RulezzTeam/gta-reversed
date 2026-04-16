# Struct `RpWorld`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baworld.h` |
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
| `struct_field` | [`RpWorldRenderOrder`](../types_enums/RpWorldRenderOrder.md) |
| `struct_field` | [`RpMaterialList`](RpMaterialList.md) |
| `struct_field` | [`RpSector`](RpSector.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwBBox`](RwBBox.md) |
| `struct_field` | [`RpWorldSectorCallBackRender`](../types_typedefs/RpWorldSectorCallBackRender.md) |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`GlobalSceneTag`](GlobalSceneTag.md) |
| `struct_field` | [`RpListedWorld`](RpListedWorld.md) |
| `struct_field` | [`RpWorldAtomicExt`](RpWorldAtomicExt.md) |
| `struct_field` | [`RpWorldCameraExt`](RpWorldCameraExt.md) |
| `struct_field` | [`RpWorldClumpExt`](RpWorldClumpExt.md) |
| `struct_field` | [`RpWorldLightExt`](RpWorldLightExt.md) |
| `param_type` | [`_rpWorldFindBBox`](../types_funcdefs/rpWorldFindBBox.md) |
| `param_type` | [`_rpWorldRegisterWorld`](../types_funcdefs/rpWorldRegisterWorld.md) |
| `return_type` | [`_rpWorldSetupSectorBoundingBoxes`](../types_funcdefs/rpWorldSetupSectorBoundingBoxes.md) |
| `param_type` | [`_rpWorldSetupSectorBoundingBoxes`](../types_funcdefs/rpWorldSetupSectorBoundingBoxes.md) |
| `param_type` | [`_rpWorldUnregisterWorld`](../types_funcdefs/rpWorldUnregisterWorld.md) |
| `param_type` | [`AddAnExtraDirectionalLight`](../types_funcdefs/AddAnExtraDirectionalLight.md) |
| `return_type` | [`LightsCreate`](../types_funcdefs/LightsCreate.md) |
| `param_type` | [`LightsCreate`](../types_funcdefs/LightsCreate.md) |
| `return_type` | [`LightsDestroy`](../types_funcdefs/LightsDestroy.md) |
| `param_type` | [`LightsDestroy`](../types_funcdefs/LightsDestroy.md) |
| `param_type` | [`PlaneSectorStreamGetSize`](../types_funcdefs/PlaneSectorStreamGetSize.md) |
| `param_type` | [`PlaneSectorStreamRead`](../types_funcdefs/PlaneSectorStreamRead.md) |
| `param_type` | [`PlaneSectorStreamWrite`](../types_funcdefs/PlaneSectorStreamWrite.md) |
| `param_type` | [`RemoveExtraDirectionalLights`](../types_funcdefs/RemoveExtraDirectionalLights.md) |
| `return_type` | [`RpAtomicGetWorld`](../types_funcdefs/RpAtomicGetWorld.md) |
| `return_type` | [`RpClumpGetWorld`](../types_funcdefs/RpClumpGetWorld.md) |
| `return_type` | [`RpLightGetWorld`](../types_funcdefs/RpLightGetWorld.md) |
| `return_type` | [`RpWorldAddAtomic`](../types_funcdefs/RpWorldAddAtomic.md) |
| `param_type` | [`RpWorldAddAtomic`](../types_funcdefs/RpWorldAddAtomic.md) |
| `return_type` | [`RpWorldAddCamera`](../types_funcdefs/RpWorldAddCamera.md) |
| `param_type` | [`RpWorldAddCamera`](../types_funcdefs/RpWorldAddCamera.md) |
| `return_type` | [`RpWorldAddClump`](../types_funcdefs/RpWorldAddClump.md) |
| `param_type` | [`RpWorldAddClump`](../types_funcdefs/RpWorldAddClump.md) |
| `return_type` | [`RpWorldAddLight`](../types_funcdefs/RpWorldAddLight.md) |
| `param_type` | [`RpWorldAddLight`](../types_funcdefs/RpWorldAddLight.md) |
| `return_type` | [`RpWorldCreate`](../types_funcdefs/RpWorldCreate.md) |
| `param_type` | [`RpWorldDestroy`](../types_funcdefs/RpWorldDestroy.md) |
| `return_type` | [`RpWorldForAllClumps`](../types_funcdefs/RpWorldForAllClumps.md) |
| `param_type` | [`RpWorldForAllClumps`](../types_funcdefs/RpWorldForAllClumps.md) |
| `return_type` | [`RpWorldForAllLights`](../types_funcdefs/RpWorldForAllLights.md) |
| `param_type` | [`RpWorldForAllLights`](../types_funcdefs/RpWorldForAllLights.md) |
| `return_type` | [`RpWorldForAllMaterials`](../types_funcdefs/RpWorldForAllMaterials.md) |
| `param_type` | [`RpWorldForAllMaterials`](../types_funcdefs/RpWorldForAllMaterials.md) |
| `return_type` | [`RpWorldForAllWorldSectors`](../types_funcdefs/RpWorldForAllWorldSectors.md) |
| `param_type` | [`RpWorldForAllWorldSectors`](../types_funcdefs/RpWorldForAllWorldSectors.md) |
| `param_type` | [`RpWorldGetSectorRenderCallBack`](../types_funcdefs/RpWorldGetSectorRenderCallBack.md) |
| `param_type` | [`RpWorldInstance`](../types_funcdefs/RpWorldInstance.md) |
| `return_type` | [`RpWorldLock`](../types_funcdefs/RpWorldLock.md) |
| `param_type` | [`RpWorldLock`](../types_funcdefs/RpWorldLock.md) |
| `return_type` | [`RpWorldRemoveAtomic`](../types_funcdefs/RpWorldRemoveAtomic.md) |
| `param_type` | [`RpWorldRemoveAtomic`](../types_funcdefs/RpWorldRemoveAtomic.md) |
| `return_type` | [`RpWorldRemoveCamera`](../types_funcdefs/RpWorldRemoveCamera.md) |
| `param_type` | [`RpWorldRemoveCamera`](../types_funcdefs/RpWorldRemoveCamera.md) |
| `return_type` | [`RpWorldRemoveClump`](../types_funcdefs/RpWorldRemoveClump.md) |
| `param_type` | [`RpWorldRemoveClump`](../types_funcdefs/RpWorldRemoveClump.md) |
| `return_type` | [`RpWorldRemoveLight`](../types_funcdefs/RpWorldRemoveLight.md) |
| `param_type` | [`RpWorldRemoveLight`](../types_funcdefs/RpWorldRemoveLight.md) |
| `return_type` | [`RpWorldRender`](../types_funcdefs/RpWorldRender.md) |
| `param_type` | [`RpWorldRender`](../types_funcdefs/RpWorldRender.md) |
| `return_type` | [`RpWorldSectorGetWorld`](../types_funcdefs/RpWorldSectorGetWorld.md) |
| `return_type` | [`RpWorldSetSectorRenderCallBack`](../types_funcdefs/RpWorldSetSectorRenderCallBack.md) |
| `param_type` | [`RpWorldSetSectorRenderCallBack`](../types_funcdefs/RpWorldSetSectorRenderCallBack.md) |
| `param_type` | [`RpWorldStreamGetSize`](../types_funcdefs/RpWorldStreamGetSize.md) |
| `return_type` | [`RpWorldStreamRead`](../types_funcdefs/RpWorldStreamRead.md) |
| `return_type` | [`RpWorldStreamWrite`](../types_funcdefs/RpWorldStreamWrite.md) |
| `param_type` | [`RpWorldStreamWrite`](../types_funcdefs/RpWorldStreamWrite.md) |
| `return_type` | [`RpWorldUnlock`](../types_funcdefs/RpWorldUnlock.md) |
| `param_type` | [`RpWorldUnlock`](../types_funcdefs/RpWorldUnlock.md) |
| `param_type` | [`RpWorldValidatePlugins`](../types_funcdefs/RpWorldValidatePlugins.md) |
| `return_type` | [`RwCameraGetWorld`](../types_funcdefs/RwCameraGetWorld.md) |
| `param_type` | [`SetLightsWithTimeOfDayColour`](../types_funcdefs/SetLightsWithTimeOfDayColour.md) |
| `param_type` | [`WorldReplaceNormalLightsWithScorched`](../types_funcdefs/WorldReplaceNormalLightsWithScorched.md) |
| `param_type` | [`WorldReplaceScorchedLightsWithNormal`](../types_funcdefs/WorldReplaceScorchedLightsWithNormal.md) |
| `param_type` | [`WorldSectorStreamRead`](../types_funcdefs/WorldSectorStreamRead.md) |
| `param_type` | [`WorldSectorStreamWrite`](../types_funcdefs/WorldSectorStreamWrite.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | object | RwObject | 16 |  |  |
| 0x10 | flags | RwUInt32 | 4 |  |  |
| 0x14 | renderOrder | RpWorldRenderOrder | 4 |  |  |
| 0x18 | matList | RpMaterialList | 16 |  |  |
| 0x28 | rootSector | RpSector * | 8 |  |  |
| 0x30 | numTexCoordSets | RwInt32 | 4 |  |  |
| 0x34 | numClumpsInWorld | RwInt32 | 4 |  |  |
| 0x38 | currentClumpLink | RwLLLink * | 8 |  |  |
| 0x40 | clumpList | RwLinkList | 16 |  |  |
| 0x50 | lightList | RwLinkList | 16 |  |  |
| 0x60 | directionalLightList | RwLinkList | 16 |  |  |
| 0x70 | worldOrigin | RwV3d | 12 |  |  |
| 0x7c | boundingBox | RwBBox | 24 |  |  |
| 0x98 | renderCallBack | RpWorldSectorCallBackRender | 8 |  |  |
| 0xa0 | pipeline | RxPipeline * | 8 |  |  |
