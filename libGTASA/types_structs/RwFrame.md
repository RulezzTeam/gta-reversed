# Struct `RwFrame`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baframe.h` |
| **Size** | 200 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwObject`](RwObject.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwFrame`](RwFrame.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`MatFXBumpMapData`](MatFXBumpMapData.md) |
| `struct_field` | [`MatFXEnvMapData`](MatFXEnvMapData.md) |
| `struct_field` | [`RpHAnimHierarchy`](RpHAnimHierarchy.md) |
| `struct_field` | [`RpHAnimNodeInfo`](RpHAnimNodeInfo.md) |
| `struct_field` | [`RwFrame`](RwFrame.md) |
| `struct_field` | [`rwFrameList`](rwFrameList.md) |
| `return_type` | [`_func_RwFrame_ptr_RwFrame_ptr_void_ptr`](../types_funcdefs/func_RwFrame_ptr_RwFrame_ptr_void_ptr.md) |
| `param_type` | [`_func_RwFrame_ptr_RwFrame_ptr_void_ptr`](../types_funcdefs/func_RwFrame_ptr_RwFrame_ptr_void_ptr.md) |
| `return_type` | [`_rwFrameCloneAndLinkClones`](../types_funcdefs/rwFrameCloneAndLinkClones.md) |
| `param_type` | [`_rwFrameCloneAndLinkClones`](../types_funcdefs/rwFrameCloneAndLinkClones.md) |
| `param_type` | [`_rwFrameDeInit`](../types_funcdefs/rwFrameDeInit.md) |
| `param_type` | [`_rwFrameInit`](../types_funcdefs/rwFrameInit.md) |
| `param_type` | [`_rwFrameListFindFrame`](../types_funcdefs/rwFrameListFindFrame.md) |
| `param_type` | [`_rwFrameListInitialize`](../types_funcdefs/rwFrameListInitialize.md) |
| `return_type` | [`_rwFramePurgeClone`](../types_funcdefs/rwFramePurgeClone.md) |
| `param_type` | [`_rwFramePurgeClone`](../types_funcdefs/rwFramePurgeClone.md) |
| `param_type` | [`_rwFrameSyncHierarchyLTM`](../types_funcdefs/rwFrameSyncHierarchyLTM.md) |
| `param_type` | [`_rwObjectHasFrameSetFrame`](../types_funcdefs/rwObjectHasFrameSetFrame.md) |
| `return_type` | [`CollapseFramesCB`](../types_funcdefs/CollapseFramesCB.md) |
| `param_type` | [`CollapseFramesCB`](../types_funcdefs/CollapseFramesCB.md) |
| `param_type` | [`CreateReplacementAtomic`](../types_funcdefs/CreateReplacementAtomic.md) |
| `param_type` | [`CreateUpgradeAtomic`](../types_funcdefs/CreateUpgradeAtomic.md) |
| `param_type` | [`FillFrameArray`](../types_funcdefs/FillFrameArray.md) |
| `return_type` | [`FillFrameArrayCB`](../types_funcdefs/FillFrameArrayCB.md) |
| `param_type` | [`FillFrameArrayCB`](../types_funcdefs/FillFrameArrayCB.md) |
| `return_type` | [`FindFrameFromIdCB`](../types_funcdefs/FindFrameFromIdCB.md) |
| `param_type` | [`FindFrameFromIdCB`](../types_funcdefs/FindFrameFromIdCB.md) |
| `return_type` | [`FindFrameFromNameCB`](../types_funcdefs/FindFrameFromNameCB.md) |
| `param_type` | [`FindFrameFromNameCB`](../types_funcdefs/FindFrameFromNameCB.md) |
| `return_type` | [`FindFrameFromNameWithoutIdCB`](../types_funcdefs/FindFrameFromNameWithoutIdCB.md) |
| `param_type` | [`FindFrameFromNameWithoutIdCB`](../types_funcdefs/FindFrameFromNameWithoutIdCB.md) |
| `return_type` | [`FindPedFrameFromNameCB`](../types_funcdefs/FindPedFrameFromNameCB.md) |
| `param_type` | [`FindPedFrameFromNameCB`](../types_funcdefs/FindPedFrameFromNameCB.md) |
| `return_type` | [`FrameForAllChildrenCountCBnonskin`](../types_funcdefs/FrameForAllChildrenCountCBnonskin.md) |
| `param_type` | [`FrameForAllChildrenCountCBnonskin`](../types_funcdefs/FrameForAllChildrenCountCBnonskin.md) |
| `return_type` | [`FrameForAllChildrenFillFrameArrayCBnonskin`](../types_funcdefs/FrameForAllChildrenFillFrameArrayCBnonskin.md) |
| `param_type` | [`FrameForAllChildrenFillFrameArrayCBnonskin`](../types_funcdefs/FrameForAllChildrenFillFrameArrayCBnonskin.md) |
| `param_type` | [`FrameSyncHierarchyLTMRecurse`](../types_funcdefs/FrameSyncHierarchyLTMRecurse.md) |
| `param_type` | [`FrameSyncHierarchyRecurse`](../types_funcdefs/FrameSyncHierarchyRecurse.md) |
| `param_type` | [`FrameSyncHierarchyRecurseNoLTM`](../types_funcdefs/FrameSyncHierarchyRecurseNoLTM.md) |
| `param_type` | [`GetAnimHierarchyFromFrame`](../types_funcdefs/GetAnimHierarchyFromFrame.md) |
| `return_type` | [`GetChildFrameHierarchy`](../types_funcdefs/GetChildFrameHierarchy.md) |
| `param_type` | [`GetChildFrameHierarchy`](../types_funcdefs/GetChildFrameHierarchy.md) |
| `param_type` | [`GetDistanceSquaredFromCamera`](../types_funcdefs/GetDistanceSquaredFromCamera.md) |
| `return_type` | [`GetFirstChild`](../types_funcdefs/GetFirstChild.md) |
| `param_type` | [`GetFirstChild`](../types_funcdefs/GetFirstChild.md) |
| `return_type` | [`GetFirstFrameCallback`](../types_funcdefs/GetFirstFrameCallback.md) |
| `param_type` | [`GetFirstFrameCallback`](../types_funcdefs/GetFirstFrameCallback.md) |
| `param_type` | [`GetFirstObject`](../types_funcdefs/GetFirstObject.md) |
| `return_type` | [`GetFrameFromId`](../types_funcdefs/GetFrameFromId.md) |
| `return_type` | [`GetFrameFromName`](../types_funcdefs/GetFrameFromName.md) |
| `param_type` | [`GetFrameHierarchyId`](../types_funcdefs/GetFrameHierarchyId.md) |
| `param_type` | [`GetFrameNodeName`](../types_funcdefs/GetFrameNodeName.md) |
| `param_type` | [`GetSecondObject`](../types_funcdefs/GetSecondObject.md) |
| `param_type` | [`GetWorldMatrix`](../types_funcdefs/GetWorldMatrix.md) |
| `return_type` | [`HAnimFrameLinkToHierarchy`](../types_funcdefs/HAnimFrameLinkToHierarchy.md) |
| `param_type` | [`HAnimFrameLinkToHierarchy`](../types_funcdefs/HAnimFrameLinkToHierarchy.md) |
| `return_type` | [`HAnimFramesLinkToHierarchy`](../types_funcdefs/HAnimFramesLinkToHierarchy.md) |
| `param_type` | [`HAnimFramesLinkToHierarchy`](../types_funcdefs/HAnimFramesLinkToHierarchy.md) |
| `param_type` | [`ProcessPanel`](../types_funcdefs/ProcessPanel.md) |
| `return_type` | [`RecurseFrameChildrenToCloneCB`](../types_funcdefs/RecurseFrameChildrenToCloneCB.md) |
| `param_type` | [`RecurseFrameChildrenToCloneCB`](../types_funcdefs/RecurseFrameChildrenToCloneCB.md) |
| `return_type` | [`RecurseFrameChildrenVisibilityCB`](../types_funcdefs/RecurseFrameChildrenVisibilityCB.md) |
| `param_type` | [`RecurseFrameChildrenVisibilityCB`](../types_funcdefs/RecurseFrameChildrenVisibilityCB.md) |
| `return_type` | [`RemoveObjectsCB.conflict`](../types_funcdefs/RemoveObjectsCB.conflict.md) |
| `param_type` | [`RemoveObjectsCB.conflict`](../types_funcdefs/RemoveObjectsCB.conflict.md) |
| `param_type` | [`RpAnimBlendFrameGetName`](../types_funcdefs/RpAnimBlendFrameGetName.md) |
| `return_type` | [`RpAnimBlendFrameSetName`](../types_funcdefs/RpAnimBlendFrameSetName.md) |
| `param_type` | [`RpAnimBlendFrameSetName`](../types_funcdefs/RpAnimBlendFrameSetName.md) |
| `param_type` | [`RpAtomicSetFrame`](../types_funcdefs/RpAtomicSetFrame.md) |
| `param_type` | [`RpHAnimFrameGetHierarchy`](../types_funcdefs/RpHAnimFrameGetHierarchy.md) |
| `param_type` | [`RpHAnimFrameGetID`](../types_funcdefs/RpHAnimFrameGetID.md) |
| `param_type` | [`RpHAnimFrameSetHierarchy`](../types_funcdefs/RpHAnimFrameSetHierarchy.md) |
| `param_type` | [`RpHAnimFrameSetID`](../types_funcdefs/RpHAnimFrameSetID.md) |
| `return_type` | [`RpMatFXMaterialGetBumpMapFrame`](../types_funcdefs/RpMatFXMaterialGetBumpMapFrame.md) |
| `return_type` | [`RpMatFXMaterialGetEnvMapFrame`](../types_funcdefs/RpMatFXMaterialGetEnvMapFrame.md) |
| `param_type` | [`RpMatFXMaterialSetBumpMapFrame`](../types_funcdefs/RpMatFXMaterialSetBumpMapFrame.md) |
| `param_type` | [`RpMatFXMaterialSetEnvMapFrame`](../types_funcdefs/RpMatFXMaterialSetEnvMapFrame.md) |
| `param_type` | [`RpMatFXMaterialSetupBumpMap`](../types_funcdefs/RpMatFXMaterialSetupBumpMap.md) |
| `param_type` | [`RpMatFXMaterialSetupEnvMap`](../types_funcdefs/RpMatFXMaterialSetupEnvMap.md) |
| `return_type` | [`RwFrameAddChild`](../types_funcdefs/RwFrameAddChild.md) |
| `param_type` | [`RwFrameAddChild`](../types_funcdefs/RwFrameAddChild.md) |
| `return_type` | [`RwFrameCloneHierarchy`](../types_funcdefs/RwFrameCloneHierarchy.md) |
| `param_type` | [`RwFrameCloneHierarchy`](../types_funcdefs/RwFrameCloneHierarchy.md) |
| `return_type` | [`rwFrameCloneRecurse`](../types_funcdefs/rwFrameCloneRecurse.md) |
| `param_type` | [`rwFrameCloneRecurse`](../types_funcdefs/rwFrameCloneRecurse.md) |
| `param_type` | [`RwFrameCount`](../types_funcdefs/RwFrameCount.md) |
| `return_type` | [`RwFrameCreate`](../types_funcdefs/RwFrameCreate.md) |
| `param_type` | [`RwFrameDeInit`](../types_funcdefs/RwFrameDeInit.md) |
| `param_type` | [`RwFrameDestroy`](../types_funcdefs/RwFrameDestroy.md) |
| `param_type` | [`RwFrameDestroyHierarchy`](../types_funcdefs/RwFrameDestroyHierarchy.md) |
| `param_type` | [`rwFrameDestroyRecurse`](../types_funcdefs/rwFrameDestroyRecurse.md) |
| `param_type` | [`RwFrameDirty`](../types_funcdefs/RwFrameDirty.md) |
| `return_type` | [`RwFrameForAllChildren`](../types_funcdefs/RwFrameForAllChildren.md) |
| `param_type` | [`RwFrameForAllChildren`](../types_funcdefs/RwFrameForAllChildren.md) |
| `return_type` | [`RwFrameForAllObjects`](../types_funcdefs/RwFrameForAllObjects.md) |
| `param_type` | [`RwFrameForAllObjects`](../types_funcdefs/RwFrameForAllObjects.md) |
| `param_type` | [`RwFrameGetLTM`](../types_funcdefs/RwFrameGetLTM.md) |
| `return_type` | [`RwFrameGetRoot`](../types_funcdefs/RwFrameGetRoot.md) |
| `param_type` | [`RwFrameGetRoot`](../types_funcdefs/RwFrameGetRoot.md) |
| `param_type` | [`RwFrameInit`](../types_funcdefs/RwFrameInit.md) |
| `param_type` | [`rwFrameListMakeBreadthFirst`](../types_funcdefs/rwFrameListMakeBreadthFirst.md) |
| `return_type` | [`RwFrameOrthoNormalize`](../types_funcdefs/RwFrameOrthoNormalize.md) |
| `param_type` | [`RwFrameOrthoNormalize`](../types_funcdefs/RwFrameOrthoNormalize.md) |
| `return_type` | [`RwFrameRemoveChild`](../types_funcdefs/RwFrameRemoveChild.md) |
| `param_type` | [`RwFrameRemoveChild`](../types_funcdefs/RwFrameRemoveChild.md) |
| `return_type` | [`RwFrameRotate`](../types_funcdefs/RwFrameRotate.md) |
| `param_type` | [`RwFrameRotate`](../types_funcdefs/RwFrameRotate.md) |
| `return_type` | [`RwFrameScale`](../types_funcdefs/RwFrameScale.md) |
| `param_type` | [`RwFrameScale`](../types_funcdefs/RwFrameScale.md) |
| `return_type` | [`RwFrameSetIdentity`](../types_funcdefs/RwFrameSetIdentity.md) |
| `param_type` | [`RwFrameSetIdentity`](../types_funcdefs/RwFrameSetIdentity.md) |
| `return_type` | [`RwFrameTransform`](../types_funcdefs/RwFrameTransform.md) |
| `param_type` | [`RwFrameTransform`](../types_funcdefs/RwFrameTransform.md) |
| `return_type` | [`RwFrameTranslate`](../types_funcdefs/RwFrameTranslate.md) |
| `param_type` | [`RwFrameTranslate`](../types_funcdefs/RwFrameTranslate.md) |
| `return_type` | [`RwFrameUpdateObjects`](../types_funcdefs/RwFrameUpdateObjects.md) |
| `param_type` | [`RwFrameUpdateObjects`](../types_funcdefs/RwFrameUpdateObjects.md) |
| `param_type` | [`RwFrameValidatePlugins`](../types_funcdefs/RwFrameValidatePlugins.md) |
| `param_type` | [`rwSetHierarchyRoot`](../types_funcdefs/rwSetHierarchyRoot.md) |
| `param_type` | [`SetComponentRotation`](../types_funcdefs/SetComponentRotation.md) |
| `param_type` | [`SetComponentVisibility`](../types_funcdefs/SetComponentVisibility.md) |
| `param_type` | [`SetFrameHierarchyId`](../types_funcdefs/SetFrameHierarchyId.md) |
| `param_type` | [`SetFrameNodeName`](../types_funcdefs/SetFrameNodeName.md) |
| `return_type` | [`SetLightProperties`](../types_funcdefs/SetLightProperties.md) |
| `param_type` | [`SetTransmissionRotation`](../types_funcdefs/SetTransmissionRotation.md) |
| `return_type` | [`SetVehicleAtomicVisibilityCB.conflict`](../types_funcdefs/SetVehicleAtomicVisibilityCB.conflict.md) |
| `param_type` | [`SetVehicleAtomicVisibilityCB.conflict`](../types_funcdefs/SetVehicleAtomicVisibilityCB.conflict.md) |
| `param_type` | [`SetVehicleComponentFlags`](../types_funcdefs/SetVehicleComponentFlags.md) |
| `union_field` | [`anon_union_8_2_01a7d252_for_CCutsceneObject_1`](../types_unions/anon_union_8_2_01a7d252_for_CCutsceneObject_1.md) |
| `union_field` | [`anon_union_8_2_a6c08025_for_AnimBlendFrameData_3`](../types_unions/anon_union_8_2_a6c08025_for_AnimBlendFrameData_3.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | object | RwObject | 16 |  |  |
| 0x10 | inDirtyListLink | RwLLLink | 16 |  |  |
| 0x20 | modelling | RwMatrix | 64 |  |  |
| 0x60 | ltm | RwMatrix | 64 |  |  |
| 0xa0 | objectList | RwLinkList | 16 |  |  |
| 0xb0 | child | RwFrame * | 8 |  |  |
| 0xb8 | next | RwFrame * | 8 |  |  |
| 0xc0 | root | RwFrame * | 8 |  |  |
