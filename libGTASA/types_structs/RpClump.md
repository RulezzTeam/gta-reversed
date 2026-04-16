# Struct `RpClump`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baclump.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwObject`](RwObject.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RpClumpCallBack`](../types_typedefs/RpClumpCallBack.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CTaskSimpleJetPack`](CTaskSimpleJetPack.md) |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |
| `struct_field` | [`RpClumpCameraExt`](RpClumpCameraExt.md) |
| `struct_field` | [`RpClumpCloneStatus`](RpClumpCloneStatus.md) |
| `struct_field` | [`RpClumpLightExt`](RpClumpLightExt.md) |
| `return_type` | [`_func_RpClump_ptr_RpClump_ptr_void_ptr`](../types_funcdefs/func_RpClump_ptr_RpClump_ptr_void_ptr.md) |
| `param_type` | [`_func_RpClump_ptr_RpClump_ptr_void_ptr`](../types_funcdefs/func_RpClump_ptr_RpClump_ptr_void_ptr.md) |
| `param_type` | [`_func_RwBool_RpClump_ptr`](../types_funcdefs/func_RwBool_RpClump_ptr.md) |
| `param_type` | [`AddAnimation`](../types_funcdefs/AddAnimation.md) |
| `param_type` | [`AddAnimation.conflict`](../types_funcdefs/AddAnimation.conflict.md) |
| `param_type` | [`AddAnimationAndSync`](../types_funcdefs/AddAnimationAndSync.md) |
| `param_type` | [`AddXtraAtomics`](../types_funcdefs/AddXtraAtomics.md) |
| `param_type` | [`AnimatePedColModelSkinned`](../types_funcdefs/AnimatePedColModelSkinned.md) |
| `param_type` | [`AnimatePedColModelSkinnedWorld`](../types_funcdefs/AnimatePedColModelSkinnedWorld.md) |
| `param_type` | [`BlendAnimation`](../types_funcdefs/BlendAnimation.md) |
| `param_type` | [`BlendAnimation.conflict`](../types_funcdefs/BlendAnimation.conflict.md) |
| `param_type` | [`BlendGeometry`](../types_funcdefs/BlendGeometry.md) |
| `param_type` | [`BlendGeometry.conflict`](../types_funcdefs/BlendGeometry.conflict.md) |
| `param_type` | [`CAnimBlendAssociation.conflict`](../types_funcdefs/CAnimBlendAssociation.conflict.md) |
| `param_type` | [`CAnimBlendStaticAssociation.conflict`](../types_funcdefs/CAnimBlendStaticAssociation.conflict.md) |
| `param_type` | [`ClearClumpForAllAtomicsFlag`](../types_funcdefs/ClearClumpForAllAtomicsFlag.md) |
| `return_type` | [`ClumpCallBack`](../types_funcdefs/ClumpCallBack.md) |
| `param_type` | [`ClumpCallBack`](../types_funcdefs/ClumpCallBack.md) |
| `param_type` | [`CopyGeometry`](../types_funcdefs/CopyGeometry.md) |
| `param_type` | [`CreateAssociations.conflict1`](../types_funcdefs/CreateAssociations.conflict1.md) |
| `param_type` | [`CreateAssociations.conflict2`](../types_funcdefs/CreateAssociations.conflict2.md) |
| `param_type` | [`CreateHitColModelSkinned`](../types_funcdefs/CreateHitColModelSkinned.md) |
| `return_type` | [`CreateSkinnedClump`](../types_funcdefs/CreateSkinnedClump.md) |
| `param_type` | [`CreateSkinnedClump`](../types_funcdefs/CreateSkinnedClump.md) |
| `return_type` | [`CustomCarPipeClumpSetup`](../types_funcdefs/CustomCarPipeClumpSetup.md) |
| `param_type` | [`CustomCarPipeClumpSetup`](../types_funcdefs/CustomCarPipeClumpSetup.md) |
| `param_type` | [`DefaultVisibilityCB`](../types_funcdefs/DefaultVisibilityCB.md) |
| `param_type` | [`FillFrameArray`](../types_funcdefs/FillFrameArray.md) |
| `param_type` | [`FrustumSphereCB`](../types_funcdefs/FrustumSphereCB.md) |
| `param_type` | [`GeometryListInitialize`](../types_funcdefs/GeometryListInitialize.md) |
| `param_type` | [`Get2DEffectAtomic`](../types_funcdefs/Get2DEffectAtomic.md) |
| `param_type` | [`GetAnimHierarchyFromClump`](../types_funcdefs/GetAnimHierarchyFromClump.md) |
| `param_type` | [`GetAnimHierarchyFromSkinClump`](../types_funcdefs/GetAnimHierarchyFromSkinClump.md) |
| `param_type` | [`GetAtomicWithName`](../types_funcdefs/GetAtomicWithName.md) |
| `param_type` | [`GetClumpAlpha`](../types_funcdefs/GetClumpAlpha.md) |
| `param_type` | [`GetClumpModelInfo`](../types_funcdefs/GetClumpModelInfo.md) |
| `param_type` | [`GetFirstAtomic`](../types_funcdefs/GetFirstAtomic.md) |
| `param_type` | [`GetFrameFromId`](../types_funcdefs/GetFrameFromId.md) |
| `param_type` | [`GetFrameFromName`](../types_funcdefs/GetFrameFromName.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`InitEmptyAssociations`](../types_funcdefs/InitEmptyAssociations.md) |
| `param_type` | [`IsClumpVisible`](../types_funcdefs/IsClumpVisible.md) |
| `return_type` | [`LoadAtomicFile2Return`](../types_funcdefs/LoadAtomicFile2Return.md) |
| `return_type` | [`LoadMarker`](../types_funcdefs/LoadMarker.md) |
| `return_type` | [`PreInstanceClump`](../types_funcdefs/PreInstanceClump.md) |
| `param_type` | [`PreInstanceClump`](../types_funcdefs/PreInstanceClump.md) |
| `param_type` | [`RemoveAnimsFromAnimationBlock`](../types_funcdefs/RemoveAnimsFromAnimationBlock.md) |
| `param_type` | [`RemoveRefsForAtomic`](../types_funcdefs/RemoveRefsForAtomic.md) |
| `param_type` | [`RenderFadingClump`](../types_funcdefs/RenderFadingClump.md) |
| `param_type` | [`ResetEditableMaterials`](../types_funcdefs/ResetEditableMaterials.md) |
| `param_type` | [`RpAnimBlendAllocateData`](../types_funcdefs/RpAnimBlendAllocateData.md) |
| `param_type` | [`RpAnimBlendClumpAddAssociation`](../types_funcdefs/RpAnimBlendClumpAddAssociation.md) |
| `param_type` | [`RpAnimBlendClumpExtractAssociations`](../types_funcdefs/RpAnimBlendClumpExtractAssociations.md) |
| `param_type` | [`RpAnimBlendClumpFillFrameArray`](../types_funcdefs/RpAnimBlendClumpFillFrameArray.md) |
| `param_type` | [`RpAnimBlendClumpFindBone`](../types_funcdefs/RpAnimBlendClumpFindBone.md) |
| `param_type` | [`RpAnimBlendClumpFindFrame`](../types_funcdefs/RpAnimBlendClumpFindFrame.md) |
| `param_type` | [`RpAnimBlendClumpFindFrameFromHashKey`](../types_funcdefs/RpAnimBlendClumpFindFrameFromHashKey.md) |
| `param_type` | [`RpAnimBlendClumpGetAssociation`](../types_funcdefs/RpAnimBlendClumpGetAssociation.md) |
| `param_type` | [`RpAnimBlendClumpGetAssociation.conflict`](../types_funcdefs/RpAnimBlendClumpGetAssociation.conflict.md) |
| `param_type` | [`RpAnimBlendClumpGetAssociation.conflict1`](../types_funcdefs/RpAnimBlendClumpGetAssociation.conflict1.md) |
| `param_type` | [`RpAnimBlendClumpGetFirstAssociation`](../types_funcdefs/RpAnimBlendClumpGetFirstAssociation.md) |
| `param_type` | [`RpAnimBlendClumpGetFirstAssociation.conflict`](../types_funcdefs/RpAnimBlendClumpGetFirstAssociation.conflict.md) |
| `param_type` | [`RpAnimBlendClumpGetMainAssociation`](../types_funcdefs/RpAnimBlendClumpGetMainAssociation.md) |
| `param_type` | [`RpAnimBlendClumpGetMainAssociation_N`](../types_funcdefs/RpAnimBlendClumpGetMainAssociation_N.md) |
| `param_type` | [`RpAnimBlendClumpGetMainPartialAssociation`](../types_funcdefs/RpAnimBlendClumpGetMainPartialAssociation.md) |
| `param_type` | [`RpAnimBlendClumpGetMainPartialAssociation_N`](../types_funcdefs/RpAnimBlendClumpGetMainPartialAssociation_N.md) |
| `param_type` | [`RpAnimBlendClumpGetNumAssociations`](../types_funcdefs/RpAnimBlendClumpGetNumAssociations.md) |
| `param_type` | [`RpAnimBlendClumpGetNumNonPartialAssociations`](../types_funcdefs/RpAnimBlendClumpGetNumNonPartialAssociations.md) |
| `param_type` | [`RpAnimBlendClumpGetNumPartialAssociations`](../types_funcdefs/RpAnimBlendClumpGetNumPartialAssociations.md) |
| `param_type` | [`RpAnimBlendClumpGiveAssociations`](../types_funcdefs/RpAnimBlendClumpGiveAssociations.md) |
| `param_type` | [`RpAnimBlendClumpInit`](../types_funcdefs/RpAnimBlendClumpInit.md) |
| `param_type` | [`RpAnimBlendClumpIsInitialized`](../types_funcdefs/RpAnimBlendClumpIsInitialized.md) |
| `param_type` | [`RpAnimBlendClumpPauseAllAnimations`](../types_funcdefs/RpAnimBlendClumpPauseAllAnimations.md) |
| `param_type` | [`RpAnimBlendClumpRemoveAllAssociations`](../types_funcdefs/RpAnimBlendClumpRemoveAllAssociations.md) |
| `param_type` | [`RpAnimBlendClumpRemoveAssociations`](../types_funcdefs/RpAnimBlendClumpRemoveAssociations.md) |
| `param_type` | [`RpAnimBlendClumpSetBlendDeltas`](../types_funcdefs/RpAnimBlendClumpSetBlendDeltas.md) |
| `param_type` | [`RpAnimBlendClumpUnPauseAllAnimations`](../types_funcdefs/RpAnimBlendClumpUnPauseAllAnimations.md) |
| `param_type` | [`RpAnimBlendClumpUpdateAnimations`](../types_funcdefs/RpAnimBlendClumpUpdateAnimations.md) |
| `return_type` | [`RpClumpAddAtomic`](../types_funcdefs/RpClumpAddAtomic.md) |
| `param_type` | [`RpClumpAddAtomic`](../types_funcdefs/RpClumpAddAtomic.md) |
| `return_type` | [`RpClumpAddCamera`](../types_funcdefs/RpClumpAddCamera.md) |
| `param_type` | [`RpClumpAddCamera`](../types_funcdefs/RpClumpAddCamera.md) |
| `return_type` | [`RpClumpAddLight`](../types_funcdefs/RpClumpAddLight.md) |
| `param_type` | [`RpClumpAddLight`](../types_funcdefs/RpClumpAddLight.md) |
| `return_type` | [`RpClumpClone`](../types_funcdefs/RpClumpClone.md) |
| `param_type` | [`RpClumpClone`](../types_funcdefs/RpClumpClone.md) |
| `param_type` | [`RpClumpConvertGeometryToTL`](../types_funcdefs/RpClumpConvertGeometryToTL.md) |
| `param_type` | [`RpClumpConvertGeometryToTS`](../types_funcdefs/RpClumpConvertGeometryToTS.md) |
| `return_type` | [`RpClumpCreate`](../types_funcdefs/RpClumpCreate.md) |
| `return_type` | [`RpClumpCreateSpace`](../types_funcdefs/RpClumpCreateSpace.md) |
| `param_type` | [`RpClumpDestroy`](../types_funcdefs/RpClumpDestroy.md) |
| `return_type` | [`RpClumpForAllAtomics`](../types_funcdefs/RpClumpForAllAtomics.md) |
| `param_type` | [`RpClumpForAllAtomics`](../types_funcdefs/RpClumpForAllAtomics.md) |
| `return_type` | [`RpClumpForAllCameras`](../types_funcdefs/RpClumpForAllCameras.md) |
| `param_type` | [`RpClumpForAllCameras`](../types_funcdefs/RpClumpForAllCameras.md) |
| `return_type` | [`RpClumpForAllLights`](../types_funcdefs/RpClumpForAllLights.md) |
| `param_type` | [`RpClumpForAllLights`](../types_funcdefs/RpClumpForAllLights.md) |
| `return_type` | [`RpClumpGetBoundingSphere`](../types_funcdefs/RpClumpGetBoundingSphere.md) |
| `param_type` | [`RpClumpGetBoundingSphere`](../types_funcdefs/RpClumpGetBoundingSphere.md) |
| `param_type` | [`RpClumpGetCallBack`](../types_funcdefs/RpClumpGetCallBack.md) |
| `param_type` | [`RpClumpGetNumAtomics`](../types_funcdefs/RpClumpGetNumAtomics.md) |
| `param_type` | [`RpClumpGetNumCameras`](../types_funcdefs/RpClumpGetNumCameras.md) |
| `param_type` | [`RpClumpGetNumLights`](../types_funcdefs/RpClumpGetNumLights.md) |
| `param_type` | [`RpClumpGetWorld`](../types_funcdefs/RpClumpGetWorld.md) |
| `return_type` | [`RpClumpGtaStreamRead`](../types_funcdefs/RpClumpGtaStreamRead.md) |
| `return_type` | [`RpClumpGtaStreamRead2`](../types_funcdefs/RpClumpGtaStreamRead2.md) |
| `return_type` | [`RpClumpRemoveAtomic`](../types_funcdefs/RpClumpRemoveAtomic.md) |
| `param_type` | [`RpClumpRemoveAtomic`](../types_funcdefs/RpClumpRemoveAtomic.md) |
| `return_type` | [`RpClumpRemoveCamera`](../types_funcdefs/RpClumpRemoveCamera.md) |
| `param_type` | [`RpClumpRemoveCamera`](../types_funcdefs/RpClumpRemoveCamera.md) |
| `return_type` | [`RpClumpRemoveLight`](../types_funcdefs/RpClumpRemoveLight.md) |
| `param_type` | [`RpClumpRemoveLight`](../types_funcdefs/RpClumpRemoveLight.md) |
| `return_type` | [`RpClumpRender`](../types_funcdefs/RpClumpRender.md) |
| `param_type` | [`RpClumpRender`](../types_funcdefs/RpClumpRender.md) |
| `return_type` | [`RpClumpSetCallBack`](../types_funcdefs/RpClumpSetCallBack.md) |
| `param_type` | [`RpClumpSetCallBack`](../types_funcdefs/RpClumpSetCallBack.md) |
| `param_type` | [`RpClumpStreamGetSize`](../types_funcdefs/RpClumpStreamGetSize.md) |
| `return_type` | [`RpClumpStreamRead`](../types_funcdefs/RpClumpStreamRead.md) |
| `return_type` | [`RpClumpStreamWrite`](../types_funcdefs/RpClumpStreamWrite.md) |
| `param_type` | [`RpClumpStreamWrite`](../types_funcdefs/RpClumpStreamWrite.md) |
| `param_type` | [`RpClumpValidatePlugins`](../types_funcdefs/RpClumpValidatePlugins.md) |
| `return_type` | [`RpLightGetClump`](../types_funcdefs/RpLightGetClump.md) |
| `param_type` | [`RpWorldAddClump`](../types_funcdefs/RpWorldAddClump.md) |
| `param_type` | [`RpWorldRemoveClump`](../types_funcdefs/RpWorldRemoveClump.md) |
| `return_type` | [`RwCameraGetClump`](../types_funcdefs/RwCameraGetClump.md) |
| `param_type` | [`SetClump`](../types_funcdefs/SetClump.md) |
| `param_type` | [`SetClumpAlpha`](../types_funcdefs/SetClumpAlpha.md) |
| `param_type` | [`SetClumpForAllAtomicsFlag`](../types_funcdefs/SetClumpForAllAtomicsFlag.md) |
| `param_type` | [`SetClumpModelInfo`](../types_funcdefs/SetClumpModelInfo.md) |
| `param_type` | [`SetEditableMaterials`](../types_funcdefs/SetEditableMaterials.md) |
| `param_type` | [`SetFilterModeOnClumpsTextures`](../types_funcdefs/SetFilterModeOnClumpsTextures.md) |
| `param_type` | [`SetupClump`](../types_funcdefs/SetupClump.md) |
| `param_type` | [`SetupClumpAfterVehicleUpgrade`](../types_funcdefs/SetupClumpAfterVehicleUpgrade.md) |
| `param_type` | [`SetupVehicleVariables`](../types_funcdefs/SetupVehicleVariables.md) |
| `param_type` | [`ShoulderBoneRotation`](../types_funcdefs/ShoulderBoneRotation.md) |
| `param_type` | [`SkinGetBonePositions`](../types_funcdefs/SkinGetBonePositions.md) |
| `param_type` | [`SkinGetBonePositionsToTable`](../types_funcdefs/SkinGetBonePositionsToTable.md) |
| `param_type` | [`SkinSetBonePositions`](../types_funcdefs/SkinSetBonePositions.md) |
| `param_type` | [`StoreBoneArray`](../types_funcdefs/StoreBoneArray.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`UpdateCutsceneObjectBoundingBox`](../types_funcdefs/UpdateCutsceneObjectBoundingBox.md) |
| `param_type` | [`VehicleVisibilityCB`](../types_funcdefs/VehicleVisibilityCB.md) |
| `param_type` | [`VehicleVisibilityCB_BigVehicle`](../types_funcdefs/VehicleVisibilityCB_BigVehicle.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | object | RwObject | 16 |  |  |
| 0x10 | atomicList | RwLinkList | 16 |  |  |
| 0x20 | lightList | RwLinkList | 16 |  |  |
| 0x30 | cameraList | RwLinkList | 16 |  |  |
| 0x40 | inWorldLink | RwLLLink | 16 |  |  |
| 0x50 | callback | RpClumpCallBack | 8 |  |  |
| 0x58 | renderFrame | RwUInt16 | 2 |  |  |
| 0x5a | pad | RwUInt16 | 2 |  |  |
