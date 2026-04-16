# Struct `RpMaterial`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamateri.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |
| `struct_field` | [`RwSurfaceProperties`](RwSurfaceProperties.md) |
| `struct_field` | [`RwInt16`](../types_typedefs/RwInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`C3dMarker`](C3dMarker.md) |
| `struct_field` | [`CVehicleModelInfo`](CVehicleModelInfo.md) |
| `struct_field` | [`RpBuildMeshTriangle`](RpBuildMeshTriangle.md) |
| `struct_field` | [`RpMaterialList`](RpMaterialList.md) |
| `struct_field` | [`RpMesh`](RpMesh.md) |
| `struct_field` | [`RxOpenGLMeshInstanceData`](RxOpenGLMeshInstanceData.md) |
| `return_type` | [`_func_RpMaterial_ptr_RpMaterial_ptr_void_ptr`](../types_funcdefs/func_RpMaterial_ptr_RpMaterial_ptr_void_ptr.md) |
| `param_type` | [`_func_RpMaterial_ptr_RpMaterial_ptr_void_ptr`](../types_funcdefs/func_RpMaterial_ptr_RpMaterial_ptr_void_ptr.md) |
| `param_type` | [`_rpBuildMeshAddTriangle`](../types_funcdefs/rpBuildMeshAddTriangle.md) |
| `return_type` | [`_rpMaterialListAlloc`](../types_funcdefs/rpMaterialListAlloc.md) |
| `param_type` | [`_rpMaterialListAppendMaterial`](../types_funcdefs/rpMaterialListAppendMaterial.md) |
| `param_type` | [`_rpMaterialListFindMaterialIndex`](../types_funcdefs/rpMaterialListFindMaterialIndex.md) |
| `return_type` | [`_rpMaterialListGetMaterial`](../types_funcdefs/rpMaterialListGetMaterial.md) |
| `param_type` | [`_rwOpenGLLightsSetMaterialProperties`](../types_funcdefs/rwOpenGLLightsSetMaterialProperties.md) |
| `param_type` | [`ConstructGeometryAndSkinArrays`](../types_funcdefs/ConstructGeometryAndSkinArrays.md) |
| `return_type` | [`CustomPipeMaterialSetup`](../types_funcdefs/CustomPipeMaterialSetup.md) |
| `param_type` | [`CustomPipeMaterialSetup`](../types_funcdefs/CustomPipeMaterialSetup.md) |
| `return_type` | [`DisableMatFx`](../types_funcdefs/DisableMatFx.md) |
| `param_type` | [`DisableMatFx`](../types_funcdefs/DisableMatFx.md) |
| `return_type` | [`forceLinearFilteringMatTexturesCB`](../types_funcdefs/forceLinearFilteringMatTexturesCB.md) |
| `param_type` | [`forceLinearFilteringMatTexturesCB`](../types_funcdefs/forceLinearFilteringMatTexturesCB.md) |
| `return_type` | [`GetEditableMaterialListCB`](../types_funcdefs/GetEditableMaterialListCB.md) |
| `param_type` | [`GetEditableMaterialListCB`](../types_funcdefs/GetEditableMaterialListCB.md) |
| `param_type` | [`GetFxEnvScaleX`](../types_funcdefs/GetFxEnvScaleX.md) |
| `param_type` | [`GetFxEnvScaleY`](../types_funcdefs/GetFxEnvScaleY.md) |
| `param_type` | [`GetFxEnvShininess`](../types_funcdefs/GetFxEnvShininess.md) |
| `param_type` | [`GetFxEnvTexture`](../types_funcdefs/GetFxEnvTexture.md) |
| `param_type` | [`GetFxEnvTransSclX`](../types_funcdefs/GetFxEnvTransSclX.md) |
| `param_type` | [`GetFxEnvTransSclY`](../types_funcdefs/GetFxEnvTransSclY.md) |
| `param_type` | [`GetFxSpecSpecularity`](../types_funcdefs/GetFxSpecSpecularity.md) |
| `param_type` | [`GetFxSpecTexture`](../types_funcdefs/GetFxSpecTexture.md) |
| `return_type` | [`GetMatFXEffectMaterialCB`](../types_funcdefs/GetMatFXEffectMaterialCB.md) |
| `param_type` | [`GetMatFXEffectMaterialCB`](../types_funcdefs/GetMatFXEffectMaterialCB.md) |
| `return_type` | [`HasAlphaMaterialCB`](../types_funcdefs/HasAlphaMaterialCB.md) |
| `param_type` | [`HasAlphaMaterialCB`](../types_funcdefs/HasAlphaMaterialCB.md) |
| `return_type` | [`MaterialRemapDirtCB`](../types_funcdefs/MaterialRemapDirtCB.md) |
| `param_type` | [`MaterialRemapDirtCB`](../types_funcdefs/MaterialRemapDirtCB.md) |
| `return_type` | [`MaterialUpdateUVAnimCB`](../types_funcdefs/MaterialUpdateUVAnimCB.md) |
| `param_type` | [`MaterialUpdateUVAnimCB`](../types_funcdefs/MaterialUpdateUVAnimCB.md) |
| `return_type` | [`RemoveWindowAlphaCB`](../types_funcdefs/RemoveWindowAlphaCB.md) |
| `param_type` | [`RemoveWindowAlphaCB`](../types_funcdefs/RemoveWindowAlphaCB.md) |
| `param_type` | [`RpGeometryReplaceOldMaterialWithNewMaterial`](../types_funcdefs/RpGeometryReplaceOldMaterialWithNewMaterial.md) |
| `return_type` | [`RpGeometryTriangleGetMaterial`](../types_funcdefs/RpGeometryTriangleGetMaterial.md) |
| `param_type` | [`RpGeometryTriangleSetMaterial`](../types_funcdefs/RpGeometryTriangleSetMaterial.md) |
| `return_type` | [`RpMaterialClone`](../types_funcdefs/RpMaterialClone.md) |
| `param_type` | [`RpMaterialClone`](../types_funcdefs/RpMaterialClone.md) |
| `return_type` | [`RpMaterialCreate`](../types_funcdefs/RpMaterialCreate.md) |
| `return_type` | [`RpMaterialCreateMultiTexture`](../types_funcdefs/RpMaterialCreateMultiTexture.md) |
| `param_type` | [`RpMaterialCreateMultiTexture`](../types_funcdefs/RpMaterialCreateMultiTexture.md) |
| `param_type` | [`RpMaterialDestroy`](../types_funcdefs/RpMaterialDestroy.md) |
| `return_type` | [`RpMaterialDestroyMultiTexture`](../types_funcdefs/RpMaterialDestroyMultiTexture.md) |
| `param_type` | [`RpMaterialDestroyMultiTexture`](../types_funcdefs/RpMaterialDestroyMultiTexture.md) |
| `param_type` | [`RpMaterialGetMultiTexture`](../types_funcdefs/RpMaterialGetMultiTexture.md) |
| `return_type` | [`RpMaterialSetTexture`](../types_funcdefs/RpMaterialSetTexture.md) |
| `param_type` | [`RpMaterialSetTexture`](../types_funcdefs/RpMaterialSetTexture.md) |
| `return_type` | [`RpMaterialSetUVAnim`](../types_funcdefs/RpMaterialSetUVAnim.md) |
| `param_type` | [`RpMaterialSetUVAnim`](../types_funcdefs/RpMaterialSetUVAnim.md) |
| `param_type` | [`RpMaterialStreamGetSize`](../types_funcdefs/RpMaterialStreamGetSize.md) |
| `return_type` | [`RpMaterialStreamRead`](../types_funcdefs/RpMaterialStreamRead.md) |
| `return_type` | [`RpMaterialStreamWrite`](../types_funcdefs/RpMaterialStreamWrite.md) |
| `param_type` | [`RpMaterialStreamWrite`](../types_funcdefs/RpMaterialStreamWrite.md) |
| `return_type` | [`RpMaterialUVAnimAddAnimTime`](../types_funcdefs/RpMaterialUVAnimAddAnimTime.md) |
| `param_type` | [`RpMaterialUVAnimAddAnimTime`](../types_funcdefs/RpMaterialUVAnimAddAnimTime.md) |
| `return_type` | [`RpMaterialUVAnimApplyUpdate`](../types_funcdefs/RpMaterialUVAnimApplyUpdate.md) |
| `param_type` | [`RpMaterialUVAnimApplyUpdate`](../types_funcdefs/RpMaterialUVAnimApplyUpdate.md) |
| `param_type` | [`RpMaterialUVAnimExists`](../types_funcdefs/RpMaterialUVAnimExists.md) |
| `param_type` | [`RpMaterialUVAnimGetInterpolator`](../types_funcdefs/RpMaterialUVAnimGetInterpolator.md) |
| `return_type` | [`RpMaterialUVAnimSetCurrentTime`](../types_funcdefs/RpMaterialUVAnimSetCurrentTime.md) |
| `param_type` | [`RpMaterialUVAnimSetCurrentTime`](../types_funcdefs/RpMaterialUVAnimSetCurrentTime.md) |
| `return_type` | [`RpMaterialUVAnimSetInterpolator`](../types_funcdefs/RpMaterialUVAnimSetInterpolator.md) |
| `param_type` | [`RpMaterialUVAnimSetInterpolator`](../types_funcdefs/RpMaterialUVAnimSetInterpolator.md) |
| `return_type` | [`RpMaterialUVAnimSubAnimTime`](../types_funcdefs/RpMaterialUVAnimSubAnimTime.md) |
| `param_type` | [`RpMaterialUVAnimSubAnimTime`](../types_funcdefs/RpMaterialUVAnimSubAnimTime.md) |
| `param_type` | [`RpMaterialValidatePlugins`](../types_funcdefs/RpMaterialValidatePlugins.md) |
| `param_type` | [`RpMatFXMaterialGetBumpMapBumpedTexture`](../types_funcdefs/RpMatFXMaterialGetBumpMapBumpedTexture.md) |
| `param_type` | [`RpMatFXMaterialGetBumpMapCoefficient`](../types_funcdefs/RpMatFXMaterialGetBumpMapCoefficient.md) |
| `param_type` | [`RpMatFXMaterialGetBumpMapFrame`](../types_funcdefs/RpMatFXMaterialGetBumpMapFrame.md) |
| `param_type` | [`RpMatFXMaterialGetBumpMapTexture`](../types_funcdefs/RpMatFXMaterialGetBumpMapTexture.md) |
| `return_type` | [`RpMatFXMaterialGetDualBlendModes`](../types_funcdefs/RpMatFXMaterialGetDualBlendModes.md) |
| `param_type` | [`RpMatFXMaterialGetDualBlendModes`](../types_funcdefs/RpMatFXMaterialGetDualBlendModes.md) |
| `param_type` | [`RpMatFXMaterialGetDualTexture`](../types_funcdefs/RpMatFXMaterialGetDualTexture.md) |
| `param_type` | [`RpMatFXMaterialGetEffects`](../types_funcdefs/RpMatFXMaterialGetEffects.md) |
| `param_type` | [`RpMatFXMaterialGetEnvMapCoefficient`](../types_funcdefs/RpMatFXMaterialGetEnvMapCoefficient.md) |
| `param_type` | [`RpMatFXMaterialGetEnvMapFrame`](../types_funcdefs/RpMatFXMaterialGetEnvMapFrame.md) |
| `param_type` | [`RpMatFXMaterialGetEnvMapFrameBufferAlpha`](../types_funcdefs/RpMatFXMaterialGetEnvMapFrameBufferAlpha.md) |
| `param_type` | [`RpMatFXMaterialGetEnvMapTexture`](../types_funcdefs/RpMatFXMaterialGetEnvMapTexture.md) |
| `return_type` | [`RpMatFXMaterialGetUVTransformMatrices`](../types_funcdefs/RpMatFXMaterialGetUVTransformMatrices.md) |
| `param_type` | [`RpMatFXMaterialGetUVTransformMatrices`](../types_funcdefs/RpMatFXMaterialGetUVTransformMatrices.md) |
| `return_type` | [`RpMatFXMaterialSetBumpMapCoefficient`](../types_funcdefs/RpMatFXMaterialSetBumpMapCoefficient.md) |
| `param_type` | [`RpMatFXMaterialSetBumpMapCoefficient`](../types_funcdefs/RpMatFXMaterialSetBumpMapCoefficient.md) |
| `return_type` | [`RpMatFXMaterialSetBumpMapFrame`](../types_funcdefs/RpMatFXMaterialSetBumpMapFrame.md) |
| `param_type` | [`RpMatFXMaterialSetBumpMapFrame`](../types_funcdefs/RpMatFXMaterialSetBumpMapFrame.md) |
| `return_type` | [`RpMatFXMaterialSetBumpMapTexture`](../types_funcdefs/RpMatFXMaterialSetBumpMapTexture.md) |
| `param_type` | [`RpMatFXMaterialSetBumpMapTexture`](../types_funcdefs/RpMatFXMaterialSetBumpMapTexture.md) |
| `return_type` | [`RpMatFXMaterialSetDualBlendModes`](../types_funcdefs/RpMatFXMaterialSetDualBlendModes.md) |
| `param_type` | [`RpMatFXMaterialSetDualBlendModes`](../types_funcdefs/RpMatFXMaterialSetDualBlendModes.md) |
| `return_type` | [`RpMatFXMaterialSetDualTexture`](../types_funcdefs/RpMatFXMaterialSetDualTexture.md) |
| `param_type` | [`RpMatFXMaterialSetDualTexture`](../types_funcdefs/RpMatFXMaterialSetDualTexture.md) |
| `return_type` | [`RpMatFXMaterialSetEffects`](../types_funcdefs/RpMatFXMaterialSetEffects.md) |
| `param_type` | [`RpMatFXMaterialSetEffects`](../types_funcdefs/RpMatFXMaterialSetEffects.md) |
| `return_type` | [`RpMatFXMaterialSetEnvMapCoefficient`](../types_funcdefs/RpMatFXMaterialSetEnvMapCoefficient.md) |
| `param_type` | [`RpMatFXMaterialSetEnvMapCoefficient`](../types_funcdefs/RpMatFXMaterialSetEnvMapCoefficient.md) |
| `return_type` | [`RpMatFXMaterialSetEnvMapFrame`](../types_funcdefs/RpMatFXMaterialSetEnvMapFrame.md) |
| `param_type` | [`RpMatFXMaterialSetEnvMapFrame`](../types_funcdefs/RpMatFXMaterialSetEnvMapFrame.md) |
| `return_type` | [`RpMatFXMaterialSetEnvMapFrameBufferAlpha`](../types_funcdefs/RpMatFXMaterialSetEnvMapFrameBufferAlpha.md) |
| `param_type` | [`RpMatFXMaterialSetEnvMapFrameBufferAlpha`](../types_funcdefs/RpMatFXMaterialSetEnvMapFrameBufferAlpha.md) |
| `return_type` | [`RpMatFXMaterialSetEnvMapTexture`](../types_funcdefs/RpMatFXMaterialSetEnvMapTexture.md) |
| `param_type` | [`RpMatFXMaterialSetEnvMapTexture`](../types_funcdefs/RpMatFXMaterialSetEnvMapTexture.md) |
| `return_type` | [`RpMatFXMaterialSetupBumpMap`](../types_funcdefs/RpMatFXMaterialSetupBumpMap.md) |
| `param_type` | [`RpMatFXMaterialSetupBumpMap`](../types_funcdefs/RpMatFXMaterialSetupBumpMap.md) |
| `return_type` | [`RpMatFXMaterialSetupDualTexture`](../types_funcdefs/RpMatFXMaterialSetupDualTexture.md) |
| `param_type` | [`RpMatFXMaterialSetupDualTexture`](../types_funcdefs/RpMatFXMaterialSetupDualTexture.md) |
| `return_type` | [`RpMatFXMaterialSetupEnvMap`](../types_funcdefs/RpMatFXMaterialSetupEnvMap.md) |
| `param_type` | [`RpMatFXMaterialSetupEnvMap`](../types_funcdefs/RpMatFXMaterialSetupEnvMap.md) |
| `return_type` | [`RpMatFXMaterialSetUVTransformMatrices`](../types_funcdefs/RpMatFXMaterialSetUVTransformMatrices.md) |
| `param_type` | [`RpMatFXMaterialSetUVTransformMatrices`](../types_funcdefs/RpMatFXMaterialSetUVTransformMatrices.md) |
| `return_type` | [`SetAlphaCB`](../types_funcdefs/SetAlphaCB.md) |
| `param_type` | [`SetAlphaCB`](../types_funcdefs/SetAlphaCB.md) |
| `return_type` | [`SetCarPlateMatAfterUpgradeCB`](../types_funcdefs/SetCarPlateMatAfterUpgradeCB.md) |
| `param_type` | [`SetCarPlateMatAfterUpgradeCB`](../types_funcdefs/SetCarPlateMatAfterUpgradeCB.md) |
| `return_type` | [`SetCarPlateMatCB`](../types_funcdefs/SetCarPlateMatCB.md) |
| `param_type` | [`SetCarPlateMatCB`](../types_funcdefs/SetCarPlateMatCB.md) |
| `return_type` | [`SetCompAlphaCB`](../types_funcdefs/SetCompAlphaCB.md) |
| `param_type` | [`SetCompAlphaCB`](../types_funcdefs/SetCompAlphaCB.md) |
| `return_type` | [`SetEditableMaterialsCB`](../types_funcdefs/SetEditableMaterialsCB.md) |
| `param_type` | [`SetEditableMaterialsCB`](../types_funcdefs/SetEditableMaterialsCB.md) |
| `return_type` | [`SetEnvironmentMapCB`](../types_funcdefs/SetEnvironmentMapCB.md) |
| `param_type` | [`SetEnvironmentMapCB`](../types_funcdefs/SetEnvironmentMapCB.md) |
| `return_type` | [`SetEnvMapCoeffCB`](../types_funcdefs/SetEnvMapCoeffCB.md) |
| `param_type` | [`SetEnvMapCoeffCB`](../types_funcdefs/SetEnvMapCoeffCB.md) |
| `param_type` | [`SetFxEnvScale`](../types_funcdefs/SetFxEnvScale.md) |
| `param_type` | [`SetFxEnvShininess`](../types_funcdefs/SetFxEnvShininess.md) |
| `param_type` | [`SetFxEnvTexture`](../types_funcdefs/SetFxEnvTexture.md) |
| `param_type` | [`SetFxEnvTransScl`](../types_funcdefs/SetFxEnvTransScl.md) |
| `param_type` | [`SetFxSpecSpecularity`](../types_funcdefs/SetFxSpecSpecularity.md) |
| `param_type` | [`SetFxSpecTexture`](../types_funcdefs/SetFxSpecTexture.md) |
| `return_type` | [`setMatColourAndTextureCB`](../types_funcdefs/setMatColourAndTextureCB.md) |
| `param_type` | [`setMatColourAndTextureCB`](../types_funcdefs/setMatColourAndTextureCB.md) |
| `return_type` | [`SetMaterialAlphaCB`](../types_funcdefs/SetMaterialAlphaCB.md) |
| `param_type` | [`SetMaterialAlphaCB`](../types_funcdefs/SetMaterialAlphaCB.md) |
| `return_type` | [`SetTextureCB`](../types_funcdefs/SetTextureCB.md) |
| `param_type` | [`SetTextureCB`](../types_funcdefs/SetTextureCB.md) |
| `return_type` | [`SetTextureMatCB`](../types_funcdefs/SetTextureMatCB.md) |
| `param_type` | [`SetTextureMatCB`](../types_funcdefs/SetTextureMatCB.md) |
| `return_type` | [`SetupClump`](../types_funcdefs/SetupClump.md) |
| `param_type` | [`SetupClumpAfterVehicleUpgrade`](../types_funcdefs/SetupClumpAfterVehicleUpgrade.md) |
| `return_type` | [`SetupMaterialPlatebackTexture`](../types_funcdefs/SetupMaterialPlatebackTexture.md) |
| `param_type` | [`SetupMaterialPlatebackTexture`](../types_funcdefs/SetupMaterialPlatebackTexture.md) |
| `return_type` | [`SetupMaterialPlateTexture`](../types_funcdefs/SetupMaterialPlateTexture.md) |
| `param_type` | [`SetupMaterialPlateTexture`](../types_funcdefs/SetupMaterialPlateTexture.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | texture | RwTexture * | 8 |  |  |
| 0x8 | color | RwRGBA | 4 |  |  |
| 0x10 | pipeline | RxPipeline * | 8 |  |  |
| 0x18 | surfaceProps | RwSurfaceProperties | 12 |  |  |
| 0x24 | refCount | RwInt16 | 2 |  |  |
| 0x26 | pad | RwInt16 | 2 |  |  |
