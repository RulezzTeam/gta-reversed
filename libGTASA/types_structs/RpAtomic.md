# Struct `RpAtomic`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baclump.h` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwObjectHasFrame`](RwObjectHasFrame.md) |
| `struct_field` | [`RwResEntry`](RwResEntry.md) |
| `struct_field` | [`RpGeometry`](RpGeometry.md) |
| `struct_field` | [`RwSphere`](RwSphere.md) |
| `struct_field` | [`RpClump`](RpClump.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RpAtomicCallBackRender`](../types_typedefs/RpAtomicCallBackRender.md) |
| `struct_field` | [`RpInterpolator`](RpInterpolator.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CDamageAtomicModelInfo`](CDamageAtomicModelInfo.md) |
| `struct_field` | [`CPlayerPedData`](CPlayerPedData.md) |
| `struct_field` | [`CRoadsignAttr`](CRoadsignAttr.md) |
| `struct_field` | [`RpTie`](RpTie.md) |
| `return_type` | [`_func_RpAtomic_ptr_RpAtomic_ptr`](../types_funcdefs/func_RpAtomic_ptr_RpAtomic_ptr.md) |
| `param_type` | [`_func_RpAtomic_ptr_RpAtomic_ptr`](../types_funcdefs/func_RpAtomic_ptr_RpAtomic_ptr.md) |
| `return_type` | [`_func_RpAtomic_ptr_RpAtomic_ptr_void_ptr`](../types_funcdefs/func_RpAtomic_ptr_RpAtomic_ptr_void_ptr.md) |
| `param_type` | [`_func_RpAtomic_ptr_RpAtomic_ptr_void_ptr`](../types_funcdefs/func_RpAtomic_ptr_RpAtomic_ptr_void_ptr.md) |
| `param_type` | [`_rpAtomicResyncInterpolatedSphere`](../types_funcdefs/rpAtomicResyncInterpolatedSphere.md) |
| `return_type` | [`_rpMatFXPipelineAtomicSetup`](../types_funcdefs/rpMatFXPipelineAtomicSetup.md) |
| `param_type` | [`_rpMatFXPipelineAtomicSetup`](../types_funcdefs/rpMatFXPipelineAtomicSetup.md) |
| `param_type` | [`_rpSkinOpenGLPrepareAtomicMatrix`](../types_funcdefs/rpSkinOpenGLPrepareAtomicMatrix.md) |
| `return_type` | [`_rpSkinPipelinesAttach`](../types_funcdefs/rpSkinPipelinesAttach.md) |
| `param_type` | [`_rpSkinPipelinesAttach`](../types_funcdefs/rpSkinPipelinesAttach.md) |
| `param_type` | [`_rpSkinPrepareAtomicMatrix`](../types_funcdefs/rpSkinPrepareAtomicMatrix.md) |
| `param_type` | [`_rpSkinPrepareAtomicMatrixWorldSpace`](../types_funcdefs/rpSkinPrepareAtomicMatrixWorldSpace.md) |
| `param_type` | [`_rxOpenGLAllInOneAtomicInstanceVertexArray`](../types_funcdefs/rxOpenGLAllInOneAtomicInstanceVertexArray.md) |
| `param_type` | [`AllocEnvMapPipeAtomicData`](../types_funcdefs/AllocEnvMapPipeAtomicData.md) |
| `return_type` | [`atomicConvertToTLcb`](../types_funcdefs/atomicConvertToTLcb.md) |
| `param_type` | [`atomicConvertToTLcb`](../types_funcdefs/atomicConvertToTLcb.md) |
| `return_type` | [`atomicConvertToTScb`](../types_funcdefs/atomicConvertToTScb.md) |
| `param_type` | [`atomicConvertToTScb`](../types_funcdefs/atomicConvertToTScb.md) |
| `return_type` | [`AtomicDefaultRenderCallBack`](../types_funcdefs/AtomicDefaultRenderCallBack.md) |
| `param_type` | [`AtomicDefaultRenderCallBack`](../types_funcdefs/AtomicDefaultRenderCallBack.md) |
| `return_type` | [`AtomicRemapDirtCB`](../types_funcdefs/AtomicRemapDirtCB.md) |
| `param_type` | [`AtomicRemapDirtCB`](../types_funcdefs/AtomicRemapDirtCB.md) |
| `return_type` | [`AtomicRemoveAnimFromSkinCB`](../types_funcdefs/AtomicRemoveAnimFromSkinCB.md) |
| `param_type` | [`AtomicRemoveAnimFromSkinCB`](../types_funcdefs/AtomicRemoveAnimFromSkinCB.md) |
| `return_type` | [`AtomicSetup`](../types_funcdefs/AtomicSetup.md) |
| `param_type` | [`AtomicSetup`](../types_funcdefs/AtomicSetup.md) |
| `return_type` | [`AttachAtomicsFromListCB`](../types_funcdefs/AttachAtomicsFromListCB.md) |
| `param_type` | [`AttachAtomicsFromListCB`](../types_funcdefs/AttachAtomicsFromListCB.md) |
| `param_type` | [`BreakableTransfer`](../types_funcdefs/BreakableTransfer.md) |
| `return_type` | [`CalculateBoundingSphereRadiusCB`](../types_funcdefs/CalculateBoundingSphereRadiusCB.md) |
| `param_type` | [`CalculateBoundingSphereRadiusCB`](../types_funcdefs/CalculateBoundingSphereRadiusCB.md) |
| `return_type` | [`cbsCalcMeanBSphereCenterCB`](../types_funcdefs/cbsCalcMeanBSphereCenterCB.md) |
| `param_type` | [`cbsCalcMeanBSphereCenterCB`](../types_funcdefs/cbsCalcMeanBSphereCenterCB.md) |
| `return_type` | [`cbsCalcMeanBSphereRadiusCB`](../types_funcdefs/cbsCalcMeanBSphereRadiusCB.md) |
| `param_type` | [`cbsCalcMeanBSphereRadiusCB`](../types_funcdefs/cbsCalcMeanBSphereRadiusCB.md) |
| `param_type` | [`ClearAtomicFlag`](../types_funcdefs/ClearAtomicFlag.md) |
| `return_type` | [`clearClumpForAllAtomicsFlagCB`](../types_funcdefs/clearClumpForAllAtomicsFlagCB.md) |
| `param_type` | [`clearClumpForAllAtomicsFlagCB`](../types_funcdefs/clearClumpForAllAtomicsFlagCB.md) |
| `return_type` | [`ClumpAtomicCloneAndAttach`](../types_funcdefs/ClumpAtomicCloneAndAttach.md) |
| `param_type` | [`ClumpAtomicCloneAndAttach`](../types_funcdefs/ClumpAtomicCloneAndAttach.md) |
| `return_type` | [`ClumpAtomicGtaStreamRead`](../types_funcdefs/ClumpAtomicGtaStreamRead.md) |
| `return_type` | [`ClumpAtomicStreamRead`](../types_funcdefs/ClumpAtomicStreamRead.md) |
| `return_type` | [`ClumpAtomicStreamWrite`](../types_funcdefs/ClumpAtomicStreamWrite.md) |
| `param_type` | [`ClumpAtomicStreamWrite`](../types_funcdefs/ClumpAtomicStreamWrite.md) |
| `return_type` | [`CountAtomicsCB`](../types_funcdefs/CountAtomicsCB.md) |
| `param_type` | [`CountAtomicsCB`](../types_funcdefs/CountAtomicsCB.md) |
| `return_type` | [`CreateReplacementAtomic`](../types_funcdefs/CreateReplacementAtomic.md) |
| `return_type` | [`CreateRoadsignAtomic`](../types_funcdefs/CreateRoadsignAtomic.md) |
| `return_type` | [`CreateRoadsignAtomicA`](../types_funcdefs/CreateRoadsignAtomicA.md) |
| `return_type` | [`CreateUpgradeAtomic`](../types_funcdefs/CreateUpgradeAtomic.md) |
| `return_type` | [`CustomCarPipeAtomicSetup`](../types_funcdefs/CustomCarPipeAtomicSetup.md) |
| `param_type` | [`CustomCarPipeAtomicSetup`](../types_funcdefs/CustomCarPipeAtomicSetup.md) |
| `return_type` | [`customCarPipelineSetupAtomicCB`](../types_funcdefs/customCarPipelineSetupAtomicCB.md) |
| `param_type` | [`customCarPipelineSetupAtomicCB`](../types_funcdefs/customCarPipelineSetupAtomicCB.md) |
| `return_type` | [`CustomPipeAtomicSetup`](../types_funcdefs/CustomPipeAtomicSetup.md) |
| `param_type` | [`CustomPipeAtomicSetup`](../types_funcdefs/CustomPipeAtomicSetup.md) |
| `param_type` | [`DrawTriPlants`](../types_funcdefs/DrawTriPlants.md) |
| `return_type` | [`FindAtomicFromNameCB`](../types_funcdefs/FindAtomicFromNameCB.md) |
| `param_type` | [`FindAtomicFromNameCB`](../types_funcdefs/FindAtomicFromNameCB.md) |
| `return_type` | [`FindRelatedModelInfoCB`](../types_funcdefs/FindRelatedModelInfoCB.md) |
| `param_type` | [`FindRelatedModelInfoCB`](../types_funcdefs/FindRelatedModelInfoCB.md) |
| `return_type` | [`FindUpgradeCB`](../types_funcdefs/FindUpgradeCB.md) |
| `param_type` | [`FindUpgradeCB`](../types_funcdefs/FindUpgradeCB.md) |
| `return_type` | [`forceLinearFilteringAtomicsCB`](../types_funcdefs/forceLinearFilteringAtomicsCB.md) |
| `param_type` | [`forceLinearFilteringAtomicsCB`](../types_funcdefs/forceLinearFilteringAtomicsCB.md) |
| `return_type` | [`ForceVehiclePipeOnAtomicCB`](../types_funcdefs/ForceVehiclePipeOnAtomicCB.md) |
| `param_type` | [`ForceVehiclePipeOnAtomicCB`](../types_funcdefs/ForceVehiclePipeOnAtomicCB.md) |
| `return_type` | [`Get2DEffectAtomic`](../types_funcdefs/Get2DEffectAtomic.md) |
| `return_type` | [`Get2DEffectAtomicCallback`](../types_funcdefs/Get2DEffectAtomicCallback.md) |
| `param_type` | [`Get2DEffectAtomicCallback`](../types_funcdefs/Get2DEffectAtomicCallback.md) |
| `param_type` | [`GetAlpha.conflict`](../types_funcdefs/GetAlpha.conflict.md) |
| `return_type` | [`GetAtomicFromDistance`](../types_funcdefs/GetAtomicFromDistance.md) |
| `param_type` | [`GetAtomicId`](../types_funcdefs/GetAtomicId.md) |
| `return_type` | [`GetAtomicListCB`](../types_funcdefs/GetAtomicListCB.md) |
| `param_type` | [`GetAtomicListCB`](../types_funcdefs/GetAtomicListCB.md) |
| `return_type` | [`GetAtomicWithName`](../types_funcdefs/GetAtomicWithName.md) |
| `return_type` | [`GetEditableMaterialListCB.conflict`](../types_funcdefs/GetEditableMaterialListCB.conflict.md) |
| `param_type` | [`GetEditableMaterialListCB.conflict`](../types_funcdefs/GetEditableMaterialListCB.conflict.md) |
| `return_type` | [`GetFirstAtomic`](../types_funcdefs/GetFirstAtomic.md) |
| `return_type` | [`GetFirstAtomicCallback`](../types_funcdefs/GetFirstAtomicCallback.md) |
| `param_type` | [`GetFirstAtomicCallback`](../types_funcdefs/GetFirstAtomicCallback.md) |
| `param_type` | [`GetModelInfo`](../types_funcdefs/GetModelInfo.md) |
| `param_type` | [`GetModelInfoIndex`](../types_funcdefs/GetModelInfoIndex.md) |
| `param_type` | [`GetPipelineID`](../types_funcdefs/GetPipelineID.md) |
| `return_type` | [`GetPlantModelsTab`](../types_funcdefs/GetPlantModelsTab.md) |
| `return_type` | [`GetSkinHierarchy`](../types_funcdefs/GetSkinHierarchy.md) |
| `param_type` | [`GetSkinHierarchy`](../types_funcdefs/GetSkinHierarchy.md) |
| `param_type` | [`GetUserValue`](../types_funcdefs/GetUserValue.md) |
| `return_type` | [`HideAllComponentsAtomicCB`](../types_funcdefs/HideAllComponentsAtomicCB.md) |
| `param_type` | [`HideAllComponentsAtomicCB`](../types_funcdefs/HideAllComponentsAtomicCB.md) |
| `return_type` | [`HideDamagedAtomicCB`](../types_funcdefs/HideDamagedAtomicCB.md) |
| `param_type` | [`HideDamagedAtomicCB`](../types_funcdefs/HideDamagedAtomicCB.md) |
| `param_type` | [`InsertAtomicIntoBoatSortedList`](../types_funcdefs/InsertAtomicIntoBoatSortedList.md) |
| `param_type` | [`InsertAtomicIntoReallyDrawLastList`](../types_funcdefs/InsertAtomicIntoReallyDrawLastList.md) |
| `param_type` | [`InsertAtomicIntoSortedList`](../types_funcdefs/InsertAtomicIntoSortedList.md) |
| `return_type` | [`InstanceAtomicCB`](../types_funcdefs/InstanceAtomicCB.md) |
| `param_type` | [`InstanceAtomicCB`](../types_funcdefs/InstanceAtomicCB.md) |
| `param_type` | [`IsAtomicVisible`](../types_funcdefs/IsAtomicVisible.md) |
| `param_type` | [`IsCBPCPipelineAttached`](../types_funcdefs/IsCBPCPipelineAttached.md) |
| `param_type` | [`IsCCPCPipelineAttached`](../types_funcdefs/IsCCPCPipelineAttached.md) |
| `return_type` | [`MarkerAtomicCB`](../types_funcdefs/MarkerAtomicCB.md) |
| `param_type` | [`MarkerAtomicCB`](../types_funcdefs/MarkerAtomicCB.md) |
| `return_type` | [`RemoveAllUpgradesCB`](../types_funcdefs/RemoveAllUpgradesCB.md) |
| `param_type` | [`RemoveAllUpgradesCB`](../types_funcdefs/RemoveAllUpgradesCB.md) |
| `return_type` | [`RemoveRefsCB`](../types_funcdefs/RemoveRefsCB.md) |
| `param_type` | [`RemoveRefsCB`](../types_funcdefs/RemoveRefsCB.md) |
| `return_type` | [`RemoveUpgradeCB`](../types_funcdefs/RemoveUpgradeCB.md) |
| `param_type` | [`RemoveUpgradeCB`](../types_funcdefs/RemoveUpgradeCB.md) |
| `param_type` | [`RenderAtomicWithAlpha`](../types_funcdefs/RenderAtomicWithAlpha.md) |
| `return_type` | [`RenderAtomicWithAlphaCB`](../types_funcdefs/RenderAtomicWithAlphaCB.md) |
| `param_type` | [`RenderAtomicWithAlphaCB`](../types_funcdefs/RenderAtomicWithAlphaCB.md) |
| `param_type` | [`RenderFadingAtomic`](../types_funcdefs/RenderFadingAtomic.md) |
| `return_type` | [`RenderFadingClumpCB`](../types_funcdefs/RenderFadingClumpCB.md) |
| `param_type` | [`RenderFadingClumpCB`](../types_funcdefs/RenderFadingClumpCB.md) |
| `return_type` | [`RenderHeliRotorAlphaCB`](../types_funcdefs/RenderHeliRotorAlphaCB.md) |
| `param_type` | [`RenderHeliRotorAlphaCB`](../types_funcdefs/RenderHeliRotorAlphaCB.md) |
| `return_type` | [`RenderHeliTailRotorAlphaCB`](../types_funcdefs/RenderHeliTailRotorAlphaCB.md) |
| `param_type` | [`RenderHeliTailRotorAlphaCB`](../types_funcdefs/RenderHeliTailRotorAlphaCB.md) |
| `return_type` | [`RenderObjNormalAtomic`](../types_funcdefs/RenderObjNormalAtomic.md) |
| `param_type` | [`RenderObjNormalAtomic`](../types_funcdefs/RenderObjNormalAtomic.md) |
| `return_type` | [`RenderPedCB`](../types_funcdefs/RenderPedCB.md) |
| `param_type` | [`RenderPedCB`](../types_funcdefs/RenderPedCB.md) |
| `return_type` | [`RenderPlayerCB`](../types_funcdefs/RenderPlayerCB.md) |
| `param_type` | [`RenderPlayerCB`](../types_funcdefs/RenderPlayerCB.md) |
| `return_type` | [`RenderRoadsignAtomic`](../types_funcdefs/RenderRoadsignAtomic.md) |
| `param_type` | [`RenderRoadsignAtomic`](../types_funcdefs/RenderRoadsignAtomic.md) |
| `param_type` | [`RenderTagForPC`](../types_funcdefs/RenderTagForPC.md) |
| `return_type` | [`RenderTrainHiDetailAlphaCB`](../types_funcdefs/RenderTrainHiDetailAlphaCB.md) |
| `param_type` | [`RenderTrainHiDetailAlphaCB`](../types_funcdefs/RenderTrainHiDetailAlphaCB.md) |
| `return_type` | [`RenderTrainHiDetailCB`](../types_funcdefs/RenderTrainHiDetailCB.md) |
| `param_type` | [`RenderTrainHiDetailCB`](../types_funcdefs/RenderTrainHiDetailCB.md) |
| `return_type` | [`RenderVehicleHiDetailAlphaCB`](../types_funcdefs/RenderVehicleHiDetailAlphaCB.md) |
| `param_type` | [`RenderVehicleHiDetailAlphaCB`](../types_funcdefs/RenderVehicleHiDetailAlphaCB.md) |
| `return_type` | [`RenderVehicleHiDetailAlphaCB_BigVehicle`](../types_funcdefs/RenderVehicleHiDetailAlphaCB_BigVehicle.md) |
| `param_type` | [`RenderVehicleHiDetailAlphaCB_BigVehicle`](../types_funcdefs/RenderVehicleHiDetailAlphaCB_BigVehicle.md) |
| `return_type` | [`RenderVehicleHiDetailAlphaCB_Boat`](../types_funcdefs/RenderVehicleHiDetailAlphaCB_Boat.md) |
| `param_type` | [`RenderVehicleHiDetailAlphaCB_Boat`](../types_funcdefs/RenderVehicleHiDetailAlphaCB_Boat.md) |
| `return_type` | [`RenderVehicleHiDetailCB`](../types_funcdefs/RenderVehicleHiDetailCB.md) |
| `param_type` | [`RenderVehicleHiDetailCB`](../types_funcdefs/RenderVehicleHiDetailCB.md) |
| `return_type` | [`RenderVehicleHiDetailCB_BigVehicle`](../types_funcdefs/RenderVehicleHiDetailCB_BigVehicle.md) |
| `param_type` | [`RenderVehicleHiDetailCB_BigVehicle`](../types_funcdefs/RenderVehicleHiDetailCB_BigVehicle.md) |
| `return_type` | [`RenderVehicleHiDetailCB_Boat`](../types_funcdefs/RenderVehicleHiDetailCB_Boat.md) |
| `param_type` | [`RenderVehicleHiDetailCB_Boat`](../types_funcdefs/RenderVehicleHiDetailCB_Boat.md) |
| `return_type` | [`RenderVehicleLoDetailCB_Boat`](../types_funcdefs/RenderVehicleLoDetailCB_Boat.md) |
| `param_type` | [`RenderVehicleLoDetailCB_Boat`](../types_funcdefs/RenderVehicleLoDetailCB_Boat.md) |
| `return_type` | [`RenderVehicleReallyLowDetailCB`](../types_funcdefs/RenderVehicleReallyLowDetailCB.md) |
| `param_type` | [`RenderVehicleReallyLowDetailCB`](../types_funcdefs/RenderVehicleReallyLowDetailCB.md) |
| `return_type` | [`RenderVehicleReallyLowDetailCB_BigVehicle`](../types_funcdefs/RenderVehicleReallyLowDetailCB_BigVehicle.md) |
| `param_type` | [`RenderVehicleReallyLowDetailCB_BigVehicle`](../types_funcdefs/RenderVehicleReallyLowDetailCB_BigVehicle.md) |
| `return_type` | [`RenderWeaponCB`](../types_funcdefs/RenderWeaponCB.md) |
| `param_type` | [`RenderWeaponCB`](../types_funcdefs/RenderWeaponCB.md) |
| `return_type` | [`RenderWheelAtomicCB`](../types_funcdefs/RenderWheelAtomicCB.md) |
| `param_type` | [`RenderWheelAtomicCB`](../types_funcdefs/RenderWheelAtomicCB.md) |
| `return_type` | [`RpAtomicClone`](../types_funcdefs/RpAtomicClone.md) |
| `param_type` | [`RpAtomicClone`](../types_funcdefs/RpAtomicClone.md) |
| `param_type` | [`RpAtomicConvertGeometryToTL`](../types_funcdefs/RpAtomicConvertGeometryToTL.md) |
| `param_type` | [`RpAtomicConvertGeometryToTS`](../types_funcdefs/RpAtomicConvertGeometryToTS.md) |
| `return_type` | [`RpAtomicCreate`](../types_funcdefs/RpAtomicCreate.md) |
| `param_type` | [`RpAtomicDestroy`](../types_funcdefs/RpAtomicDestroy.md) |
| `return_type` | [`RpAtomicForAllWorldSectors`](../types_funcdefs/RpAtomicForAllWorldSectors.md) |
| `param_type` | [`RpAtomicForAllWorldSectors`](../types_funcdefs/RpAtomicForAllWorldSectors.md) |
| `param_type` | [`RpAtomicGetWorld`](../types_funcdefs/RpAtomicGetWorld.md) |
| `param_type` | [`RpAtomicGetWorldBoundingSphere`](../types_funcdefs/RpAtomicGetWorldBoundingSphere.md) |
| `param_type` | [`RpAtomicInstance`](../types_funcdefs/RpAtomicInstance.md) |
| `return_type` | [`RpAtomicSetFrame`](../types_funcdefs/RpAtomicSetFrame.md) |
| `param_type` | [`RpAtomicSetFrame`](../types_funcdefs/RpAtomicSetFrame.md) |
| `return_type` | [`RpAtomicSetGeometry`](../types_funcdefs/RpAtomicSetGeometry.md) |
| `param_type` | [`RpAtomicSetGeometry`](../types_funcdefs/RpAtomicSetGeometry.md) |
| `param_type` | [`RpAtomicStreamGetSize`](../types_funcdefs/RpAtomicStreamGetSize.md) |
| `return_type` | [`RpAtomicStreamRead`](../types_funcdefs/RpAtomicStreamRead.md) |
| `return_type` | [`RpAtomicStreamWrite`](../types_funcdefs/RpAtomicStreamWrite.md) |
| `param_type` | [`RpAtomicStreamWrite`](../types_funcdefs/RpAtomicStreamWrite.md) |
| `param_type` | [`RpAtomicValidatePlugins`](../types_funcdefs/RpAtomicValidatePlugins.md) |
| `param_type` | [`RpClumpAddAtomic`](../types_funcdefs/RpClumpAddAtomic.md) |
| `param_type` | [`RpClumpRemoveAtomic`](../types_funcdefs/RpClumpRemoveAtomic.md) |
| `return_type` | [`RpMatFXAtomicEnableEffects`](../types_funcdefs/RpMatFXAtomicEnableEffects.md) |
| `param_type` | [`RpMatFXAtomicEnableEffects`](../types_funcdefs/RpMatFXAtomicEnableEffects.md) |
| `param_type` | [`RpMatFXAtomicQueryEffects`](../types_funcdefs/RpMatFXAtomicQueryEffects.md) |
| `param_type` | [`RpSkinAtomicGetHAnimHierarchy`](../types_funcdefs/RpSkinAtomicGetHAnimHierarchy.md) |
| `param_type` | [`RpSkinAtomicGetType`](../types_funcdefs/RpSkinAtomicGetType.md) |
| `return_type` | [`RpSkinAtomicSetHAnimHierarchy`](../types_funcdefs/RpSkinAtomicSetHAnimHierarchy.md) |
| `param_type` | [`RpSkinAtomicSetHAnimHierarchy`](../types_funcdefs/RpSkinAtomicSetHAnimHierarchy.md) |
| `return_type` | [`RpSkinAtomicSetType`](../types_funcdefs/RpSkinAtomicSetType.md) |
| `param_type` | [`RpSkinAtomicSetType`](../types_funcdefs/RpSkinAtomicSetType.md) |
| `param_type` | [`RpWorldAddAtomic`](../types_funcdefs/RpWorldAddAtomic.md) |
| `param_type` | [`RpWorldRemoveAtomic`](../types_funcdefs/RpWorldRemoveAtomic.md) |
| `param_type` | [`SetAlpha.conflict`](../types_funcdefs/SetAlpha.conflict.md) |
| `param_type` | [`SetAtomic`](../types_funcdefs/SetAtomic.md) |
| `return_type` | [`SetAtomicAlpha`](../types_funcdefs/SetAtomicAlpha.md) |
| `param_type` | [`SetAtomicAlpha`](../types_funcdefs/SetAtomicAlpha.md) |
| `param_type` | [`SetAtomicFlag`](../types_funcdefs/SetAtomicFlag.md) |
| `param_type` | [`SetAtomicId`](../types_funcdefs/SetAtomicId.md) |
| `return_type` | [`SetAtomicPipeCB`](../types_funcdefs/SetAtomicPipeCB.md) |
| `param_type` | [`SetAtomicPipeCB`](../types_funcdefs/SetAtomicPipeCB.md) |
| `param_type` | [`SetAtomicRenderCallback`](../types_funcdefs/SetAtomicRenderCallback.md) |
| `return_type` | [`SetAtomicRendererCB`](../types_funcdefs/SetAtomicRendererCB.md) |
| `param_type` | [`SetAtomicRendererCB`](../types_funcdefs/SetAtomicRendererCB.md) |
| `return_type` | [`SetAtomicRendererCB_BigVehicle`](../types_funcdefs/SetAtomicRendererCB_BigVehicle.md) |
| `param_type` | [`SetAtomicRendererCB_BigVehicle`](../types_funcdefs/SetAtomicRendererCB_BigVehicle.md) |
| `return_type` | [`SetAtomicRendererCB_Boat`](../types_funcdefs/SetAtomicRendererCB_Boat.md) |
| `param_type` | [`SetAtomicRendererCB_Boat`](../types_funcdefs/SetAtomicRendererCB_Boat.md) |
| `return_type` | [`SetAtomicRendererCB_Heli`](../types_funcdefs/SetAtomicRendererCB_Heli.md) |
| `param_type` | [`SetAtomicRendererCB_Heli`](../types_funcdefs/SetAtomicRendererCB_Heli.md) |
| `return_type` | [`SetAtomicRendererCB_RealHeli`](../types_funcdefs/SetAtomicRendererCB_RealHeli.md) |
| `param_type` | [`SetAtomicRendererCB_RealHeli`](../types_funcdefs/SetAtomicRendererCB_RealHeli.md) |
| `return_type` | [`SetAtomicRendererCB_Train`](../types_funcdefs/SetAtomicRendererCB_Train.md) |
| `param_type` | [`SetAtomicRendererCB_Train`](../types_funcdefs/SetAtomicRendererCB_Train.md) |
| `return_type` | [`setClumpForAllAtomicsFlagCB`](../types_funcdefs/setClumpForAllAtomicsFlagCB.md) |
| `param_type` | [`setClumpForAllAtomicsFlagCB`](../types_funcdefs/setClumpForAllAtomicsFlagCB.md) |
| `param_type` | [`SetComponentAtomicAlpha`](../types_funcdefs/SetComponentAtomicAlpha.md) |
| `return_type` | [`SetCustomCarPlateAfterUpgradeCB`](../types_funcdefs/SetCustomCarPlateAfterUpgradeCB.md) |
| `param_type` | [`SetCustomCarPlateAfterUpgradeCB`](../types_funcdefs/SetCustomCarPlateAfterUpgradeCB.md) |
| `return_type` | [`SetCustomCarPlateCB`](../types_funcdefs/SetCustomCarPlateCB.md) |
| `param_type` | [`SetCustomCarPlateCB`](../types_funcdefs/SetCustomCarPlateCB.md) |
| `return_type` | [`SetCustomFXAtomicRenderPipelinesVMICB`](../types_funcdefs/SetCustomFXAtomicRenderPipelinesVMICB.md) |
| `param_type` | [`SetCustomFXAtomicRenderPipelinesVMICB`](../types_funcdefs/SetCustomFXAtomicRenderPipelinesVMICB.md) |
| `param_type` | [`SetDamagedAtomic`](../types_funcdefs/SetDamagedAtomic.md) |
| `return_type` | [`SetEditableMaterialsCB.conflict`](../types_funcdefs/SetEditableMaterialsCB.conflict.md) |
| `param_type` | [`SetEditableMaterialsCB.conflict`](../types_funcdefs/SetEditableMaterialsCB.conflict.md) |
| `return_type` | [`SetEnvironmentMapAtomicCB`](../types_funcdefs/SetEnvironmentMapAtomicCB.md) |
| `param_type` | [`SetEnvironmentMapAtomicCB`](../types_funcdefs/SetEnvironmentMapAtomicCB.md) |
| `return_type` | [`SetEnvMapCoeffAtomicCB`](../types_funcdefs/SetEnvMapCoeffAtomicCB.md) |
| `param_type` | [`SetEnvMapCoeffAtomicCB`](../types_funcdefs/SetEnvMapCoeffAtomicCB.md) |
| `param_type` | [`SetFilterModeOnAtomicsTextures`](../types_funcdefs/SetFilterModeOnAtomicsTextures.md) |
| `return_type` | [`SetHierarchyForSkinAtomic`](../types_funcdefs/SetHierarchyForSkinAtomic.md) |
| `param_type` | [`SetHierarchyForSkinAtomic`](../types_funcdefs/SetHierarchyForSkinAtomic.md) |
| `param_type` | [`SetModelInfoIndex`](../types_funcdefs/SetModelInfoIndex.md) |
| `param_type` | [`SetPipelineID`](../types_funcdefs/SetPipelineID.md) |
| `param_type` | [`SetPlantModelsTab`](../types_funcdefs/SetPlantModelsTab.md) |
| `return_type` | [`SetRelatedModelInfoCB`](../types_funcdefs/SetRelatedModelInfoCB.md) |
| `param_type` | [`SetRelatedModelInfoCB`](../types_funcdefs/SetRelatedModelInfoCB.md) |
| `return_type` | [`SetRenderPipelinesCB`](../types_funcdefs/SetRenderPipelinesCB.md) |
| `param_type` | [`SetRenderPipelinesCB`](../types_funcdefs/SetRenderPipelinesCB.md) |
| `param_type` | [`SetupAtomic`](../types_funcdefs/SetupAtomic.md) |
| `return_type` | [`SetupRoadsignAtomic`](../types_funcdefs/SetupRoadsignAtomic.md) |
| `param_type` | [`SetupRoadsignAtomic`](../types_funcdefs/SetupRoadsignAtomic.md) |
| `param_type` | [`SetUserValue`](../types_funcdefs/SetUserValue.md) |
| `return_type` | [`ShCamStdClumpRenderCB`](../types_funcdefs/ShCamStdClumpRenderCB.md) |
| `param_type` | [`ShCamStdClumpRenderCB`](../types_funcdefs/ShCamStdClumpRenderCB.md) |
| `return_type` | [`ShCamStdClumpRenderVehicleCB`](../types_funcdefs/ShCamStdClumpRenderVehicleCB.md) |
| `param_type` | [`ShCamStdClumpRenderVehicleCB`](../types_funcdefs/ShCamStdClumpRenderVehicleCB.md) |
| `param_type` | [`SwapColors`](../types_funcdefs/SwapColors.md) |
| `param_type` | [`Update.conflict`](../types_funcdefs/Update.conflict.md) |
| `return_type` | [`User3dMarkerAtomicCB`](../types_funcdefs/User3dMarkerAtomicCB.md) |
| `param_type` | [`User3dMarkerAtomicCB`](../types_funcdefs/User3dMarkerAtomicCB.md) |
| `return_type` | [`UseReducedMaterialListCB`](../types_funcdefs/UseReducedMaterialListCB.md) |
| `param_type` | [`UseReducedMaterialListCB`](../types_funcdefs/UseReducedMaterialListCB.md) |
| `param_type` | [`UsesThisPipeline`](../types_funcdefs/UsesThisPipeline.md) |
| `return_type` | [`WorldAddClumpAtomic`](../types_funcdefs/WorldAddClumpAtomic.md) |
| `param_type` | [`WorldAddClumpAtomic`](../types_funcdefs/WorldAddClumpAtomic.md) |
| `return_type` | [`WorldRemoveClumpAtomic`](../types_funcdefs/WorldRemoveClumpAtomic.md) |
| `param_type` | [`WorldRemoveClumpAtomic`](../types_funcdefs/WorldRemoveClumpAtomic.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | object | RwObjectHasFrame | 40 |  |  |
| 0x28 | repEntry | RwResEntry * | 8 |  |  |
| 0x30 | geometry | RpGeometry * | 8 |  |  |
| 0x38 | boundingSphere | RwSphere | 16 |  |  |
| 0x48 | worldBoundingSphere | RwSphere | 16 |  |  |
| 0x58 | clump | RpClump * | 8 |  |  |
| 0x60 | inClumpLink | RwLLLink | 16 |  |  |
| 0x70 | renderCallBack | RpAtomicCallBackRender | 8 |  |  |
| 0x78 | interpolator | RpInterpolator | 20 |  |  |
| 0x8c | renderFrame | RwUInt16 | 2 |  |  |
| 0x8e | pad | RwUInt16 | 2 |  |  |
| 0x90 | llWorldSectorsInAtomic | RwLinkList | 16 |  |  |
| 0xa0 | pipeline | RxPipeline * | 8 |  |  |
