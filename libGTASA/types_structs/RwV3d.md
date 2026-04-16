# Struct `RwV3d`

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
| `struct_field` | [`_boneTranslation`](boneTranslation.md) |
| `struct_field` | [`_rwStreamFrame`](rwStreamFrame.md) |
| `struct_field` | [`BoneNode_c`](BoneNode_c.md) |
| `struct_field` | [`BreakGroup_t`](BreakGroup_t.md) |
| `struct_field` | [`BreakObject_c`](BreakObject_c.md) |
| `struct_field` | [`CObjectInfo`](CObjectInfo.md) |
| `struct_field` | [`CPedQueueAttr`](CPedQueueAttr.md) |
| `struct_field` | [`CTaskSimpleIKChain`](CTaskSimpleIKChain.md) |
| `struct_field` | [`CTaskSimpleTriggerLookAt`](CTaskSimpleTriggerLookAt.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`EmissionInfo_t`](EmissionInfo_t.md) |
| `struct_field` | [`FxEmitterPrt_c`](FxEmitterPrt_c.md) |
| `struct_field` | [`FxManager_c`](FxManager_c.md) |
| `struct_field` | [`FxPlane_c`](FxPlane_c.md) |
| `struct_field` | [`FxSphere_c`](FxSphere_c.md) |
| `struct_field` | [`FxSystem_c`](FxSystem_c.md) |
| `struct_field` | [`GotoPt_t`](GotoPt_t.md) |
| `struct_field` | [`IKChain_c`](IKChain_c.md) |
| `struct_field` | [`Interior_c`](Interior_c.md) |
| `struct_field` | [`InteriorInfo_t`](InteriorInfo_t.md) |
| `struct_field` | [`MovementInfo_t`](MovementInfo_t.md) |
| `struct_field` | [`PresetView`](PresetView.md) |
| `struct_field` | [`ProjectionParam`](ProjectionParam.md) |
| `struct_field` | [`RenderInfo_t`](RenderInfo_t.md) |
| `struct_field` | [`RpHAnimBlendInterpFrame`](RpHAnimBlendInterpFrame.md) |
| `struct_field` | [`RpHAnimInterpFrame`](RpHAnimInterpFrame.md) |
| `struct_field` | [`RpHAnimKeyFrame`](RpHAnimKeyFrame.md) |
| `struct_field` | [`RpMorphTarget`](RpMorphTarget.md) |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `struct_field` | [`RpWorldChunkInfo`](RpWorldChunkInfo.md) |
| `struct_field` | [`rpWorldChunkInfo34000`](rpWorldChunkInfo34000.md) |
| `struct_field` | [`RpWorldChunkInfoSector`](RpWorldChunkInfoSector.md) |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |
| `struct_field` | [`RtQuat`](RtQuat.md) |
| `struct_field` | [`RtSlerp`](RtSlerp.md) |
| `struct_field` | [`RwBBox`](RwBBox.md) |
| `struct_field` | [`RwMatrixTag`](RwMatrixTag.md) |
| `struct_field` | [`RwPlane`](RwPlane.md) |
| `struct_field` | [`RwSphere`](RwSphere.md) |
| `struct_field` | [`rwStreamMatrix`](rwStreamMatrix.md) |
| `struct_field` | [`RxObjSpace3DVertex`](RxObjSpace3DVertex.md) |
| `return_type` | [`_func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwInt32_RwMatrix_ptr`](../types_funcdefs/func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwInt32_RwMatrix_ptr.md) |
| `param_type` | [`_func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwInt32_RwMatrix_ptr`](../types_funcdefs/func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwInt32_RwMatrix_ptr.md) |
| `return_type` | [`_func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwMatrix_ptr`](../types_funcdefs/func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwMatrix_ptr.md) |
| `param_type` | [`_func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwMatrix_ptr`](../types_funcdefs/func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwMatrix_ptr.md) |
| `param_type` | [`_rpSkinGenericMatrixBlend`](../types_funcdefs/rpSkinGenericMatrixBlend.md) |
| `param_type` | [`_rwV3dNormalize`](../types_funcdefs/rwV3dNormalize.md) |
| `param_type` | [`Add`](../types_funcdefs/Add.md) |
| `param_type` | [`AddIKChain`](../types_funcdefs/AddIKChain.md) |
| `param_type` | [`AddOffsetPos`](../types_funcdefs/AddOffsetPos.md) |
| `param_type` | [`AddParticle`](../types_funcdefs/AddParticle.md) |
| `param_type` | [`AddParticle.conflict`](../types_funcdefs/AddParticle.conflict.md) |
| `param_type` | [`CalcMatrix`](../types_funcdefs/CalcMatrix.md) |
| `param_type` | [`CalcScreenCoors`](../types_funcdefs/CalcScreenCoors.md) |
| `param_type` | [`CreateEntityFx`](../types_funcdefs/CreateEntityFx.md) |
| `param_type` | [`CreateFxSysForStrength`](../types_funcdefs/CreateFxSysForStrength.md) |
| `param_type` | [`CreateFxSystem.conflict1`](../types_funcdefs/CreateFxSystem.conflict1.md) |
| `param_type` | [`CreateFxSystem.conflict2`](../types_funcdefs/CreateFxSystem.conflict2.md) |
| `param_type` | [`CreateParticle`](../types_funcdefs/CreateParticle.md) |
| `param_type` | [`CTaskSimpleIKChain`](CTaskSimpleIKChain.md) |
| `param_type` | [`CTaskSimpleIKLookAt`](CTaskSimpleIKLookAt.md) |
| `param_type` | [`CTaskSimpleIKPointArm`](CTaskSimpleIKPointArm.md) |
| `param_type` | [`CTaskSimpleTriggerLookAt`](CTaskSimpleTriggerLookAt.md) |
| `param_type` | [`DoCollisionResponse`](../types_funcdefs/DoCollisionResponse.md) |
| `param_type` | [`EulerToQuat`](../types_funcdefs/EulerToQuat.md) |
| `param_type` | [`FindClosestPtOnLine`](../types_funcdefs/FindClosestPtOnLine.md) |
| `param_type` | [`Get.conflict1`](../types_funcdefs/Get.conflict1.md) |
| `param_type` | [`GetBonePosition`](../types_funcdefs/GetBonePosition.md) |
| `param_type` | [`GetDistanceSquaredFromCamera.conflict`](../types_funcdefs/GetDistanceSquaredFromCamera.conflict.md) |
| `param_type` | [`GetTileCentre`](../types_funcdefs/GetTileCentre.md) |
| `param_type` | [`GetTransformedBonePosition`](../types_funcdefs/GetTransformedBonePosition.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`IsPtInside`](../types_funcdefs/IsPtInside.md) |
| `param_type` | [`LookAt`](../types_funcdefs/LookAt.md) |
| `param_type` | [`PointArm`](../types_funcdefs/PointArm.md) |
| `param_type` | [`QuatToEuler`](../types_funcdefs/QuatToEuler.md) |
| `param_type` | [`RotateVecAboutVec`](../types_funcdefs/RotateVecAboutVec.md) |
| `param_type` | [`RotateVecIntoVec`](../types_funcdefs/RotateVecIntoVec.md) |
| `param_type` | [`RpClumpCreateSpace`](../types_funcdefs/RpClumpCreateSpace.md) |
| `param_type` | [`RtQuatQueryRotate`](../types_funcdefs/RtQuatQueryRotate.md) |
| `param_type` | [`RtQuatRotate`](../types_funcdefs/RtQuatRotate.md) |
| `return_type` | [`RtQuatTransformVectors`](../types_funcdefs/RtQuatTransformVectors.md) |
| `param_type` | [`RtQuatTransformVectors`](../types_funcdefs/RtQuatTransformVectors.md) |
| `param_type` | [`RwBBoxAddPoint`](../types_funcdefs/RwBBoxAddPoint.md) |
| `param_type` | [`RwBBoxCalculate`](../types_funcdefs/RwBBoxCalculate.md) |
| `param_type` | [`RwBBoxContainsPoint`](../types_funcdefs/RwBBoxContainsPoint.md) |
| `param_type` | [`RwBBoxInitialize`](../types_funcdefs/RwBBoxInitialize.md) |
| `param_type` | [`RwFrameRotate`](../types_funcdefs/RwFrameRotate.md) |
| `param_type` | [`RwFrameScale`](../types_funcdefs/RwFrameScale.md) |
| `param_type` | [`RwFrameTranslate`](../types_funcdefs/RwFrameTranslate.md) |
| `param_type` | [`RwMatrixQueryRotate`](../types_funcdefs/RwMatrixQueryRotate.md) |
| `param_type` | [`RwMatrixRotate`](../types_funcdefs/RwMatrixRotate.md) |
| `param_type` | [`RwMatrixRotateOneMinusCosineSine`](../types_funcdefs/RwMatrixRotateOneMinusCosineSine.md) |
| `param_type` | [`RwMatrixScale`](../types_funcdefs/RwMatrixScale.md) |
| `param_type` | [`RwMatrixTranslate`](../types_funcdefs/RwMatrixTranslate.md) |
| `param_type` | [`RwV3dLength`](../types_funcdefs/RwV3dLength.md) |
| `param_type` | [`RwV3dNormalize`](../types_funcdefs/RwV3dNormalize.md) |
| `return_type` | [`RwV3dTransformPoint`](../types_funcdefs/RwV3dTransformPoint.md) |
| `param_type` | [`RwV3dTransformPoint`](../types_funcdefs/RwV3dTransformPoint.md) |
| `return_type` | [`RwV3dTransformPoints`](../types_funcdefs/RwV3dTransformPoints.md) |
| `param_type` | [`RwV3dTransformPoints`](../types_funcdefs/RwV3dTransformPoints.md) |
| `return_type` | [`RwV3dTransformVector`](../types_funcdefs/RwV3dTransformVector.md) |
| `param_type` | [`RwV3dTransformVector`](../types_funcdefs/RwV3dTransformVector.md) |
| `return_type` | [`RwV3dTransformVectors`](../types_funcdefs/RwV3dTransformVectors.md) |
| `param_type` | [`RwV3dTransformVectors`](../types_funcdefs/RwV3dTransformVectors.md) |
| `param_type` | [`Set.conflict1`](../types_funcdefs/Set.conflict1.md) |
| `param_type` | [`SetBoundingSphere`](../types_funcdefs/SetBoundingSphere.md) |
| `param_type` | [`SetCenter`](../types_funcdefs/SetCenter.md) |
| `param_type` | [`SetGroupData`](../types_funcdefs/SetGroupData.md) |
| `param_type` | [`SetOffsetPos`](../types_funcdefs/SetOffsetPos.md) |
| `param_type` | [`SetupBones`](../types_funcdefs/SetupBones.md) |
| `param_type` | [`SetVelAdd`](../types_funcdefs/SetVelAdd.md) |
| `param_type` | [`SetWindData`](../types_funcdefs/SetWindData.md) |
| `param_type` | [`SkinGetBonePositionsToTable`](../types_funcdefs/SkinGetBonePositionsToTable.md) |
| `return_type` | [`TransformPoint`](../types_funcdefs/TransformPoint.md) |
| `param_type` | [`TransformPoint`](../types_funcdefs/TransformPoint.md) |
| `param_type` | [`TransformPoint.conflict`](../types_funcdefs/TransformPoint.conflict.md) |
| `param_type` | [`TransformPoints`](../types_funcdefs/TransformPoints.md) |
| `param_type` | [`TransformPoints.conflict`](../types_funcdefs/TransformPoints.conflict.md) |
| `return_type` | [`TransformVector`](../types_funcdefs/TransformVector.md) |
| `param_type` | [`TransformVector`](../types_funcdefs/TransformVector.md) |
| `param_type` | [`TransformVector.conflict`](../types_funcdefs/TransformVector.conflict.md) |
| `param_type` | [`TransformVectors`](../types_funcdefs/TransformVectors.md) |
| `param_type` | [`TransformVectors.conflict`](../types_funcdefs/TransformVectors.conflict.md) |
| `param_type` | [`UpdateLookAtInfo`](../types_funcdefs/UpdateLookAtInfo.md) |
| `param_type` | [`UpdateOffset`](../types_funcdefs/UpdateOffset.md) |
| `param_type` | [`UpdatePointArmInfo`](../types_funcdefs/UpdatePointArmInfo.md) |
| `return_type` | [`VectorMultPoint`](../types_funcdefs/VectorMultPoint.md) |
| `param_type` | [`VectorMultPoint`](../types_funcdefs/VectorMultPoint.md) |
| `return_type` | [`VectorMultPoints`](../types_funcdefs/VectorMultPoints.md) |
| `param_type` | [`VectorMultPoints`](../types_funcdefs/VectorMultPoints.md) |
| `return_type` | [`VectorMultVector`](../types_funcdefs/VectorMultVector.md) |
| `param_type` | [`VectorMultVector`](../types_funcdefs/VectorMultVector.md) |
| `return_type` | [`VectorMultVectors`](../types_funcdefs/VectorMultVectors.md) |
| `param_type` | [`VectorMultVectors`](../types_funcdefs/VectorMultVectors.md) |
| `union_field` | [`anon_union_12_2_572ff4ce_for_AnimBlendFrameData_1`](../types_unions/anon_union_12_2_572ff4ce_for_AnimBlendFrameData_1.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | x | RwReal | 4 |  |  |
| 0x4 | y | RwReal | 4 |  |  |
| 0x8 | z | RwReal | 4 |  |  |
