# Struct `RpHAnimHierarchy`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rphanim.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `struct_field` | [`RpHAnimNodeInfo`](RpHAnimNodeInfo.md) |
| `struct_field` | [`RwFrame`](RwFrame.md) |
| `struct_field` | [`RpHAnimHierarchy`](RpHAnimHierarchy.md) |
| `struct_field` | [`RtAnimInterpolator`](RtAnimInterpolator.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`FrameLinkToHierarchyData`](FrameLinkToHierarchyData.md) |
| `struct_field` | [`RpHAnimFrameExtension`](RpHAnimFrameExtension.md) |
| `struct_field` | [`RpHAnimHierarchy`](RpHAnimHierarchy.md) |
| `struct_field` | [`SkinAtomicData`](SkinAtomicData.md) |
| `param_type` | [`_rpSkinOpenGLPrepareAtomicMatrix`](../types_funcdefs/rpSkinOpenGLPrepareAtomicMatrix.md) |
| `param_type` | [`_rpSkinPrepareAtomicMatrix`](../types_funcdefs/rpSkinPrepareAtomicMatrix.md) |
| `param_type` | [`_rpSkinPrepareAtomicMatrixWorldSpace`](../types_funcdefs/rpSkinPrepareAtomicMatrixWorldSpace.md) |
| `param_type` | [`BuildBoneIndexConversionTable`](../types_funcdefs/BuildBoneIndexConversionTable.md) |
| `param_type` | [`CheckBones`](../types_funcdefs/CheckBones.md) |
| `param_type` | [`ConstructGeometryAndSkinArrays`](../types_funcdefs/ConstructGeometryAndSkinArrays.md) |
| `return_type` | [`GetAnimHierarchyFromClump`](../types_funcdefs/GetAnimHierarchyFromClump.md) |
| `return_type` | [`GetAnimHierarchyFromFrame`](../types_funcdefs/GetAnimHierarchyFromFrame.md) |
| `return_type` | [`GetAnimHierarchyFromSkinClump`](../types_funcdefs/GetAnimHierarchyFromSkinClump.md) |
| `param_type` | [`RpAnimBlendCreateAnimationForHierarchy`](../types_funcdefs/RpAnimBlendCreateAnimationForHierarchy.md) |
| `return_type` | [`RpHAnimFrameGetHierarchy`](../types_funcdefs/RpHAnimFrameGetHierarchy.md) |
| `param_type` | [`RpHAnimFrameSetHierarchy`](../types_funcdefs/RpHAnimFrameSetHierarchy.md) |
| `return_type` | [`RpHAnimHierarchyAttach`](../types_funcdefs/RpHAnimHierarchyAttach.md) |
| `param_type` | [`RpHAnimHierarchyAttach`](../types_funcdefs/RpHAnimHierarchyAttach.md) |
| `return_type` | [`RpHAnimHierarchyAttachFrameIndex`](../types_funcdefs/RpHAnimHierarchyAttachFrameIndex.md) |
| `param_type` | [`RpHAnimHierarchyAttachFrameIndex`](../types_funcdefs/RpHAnimHierarchyAttachFrameIndex.md) |
| `return_type` | [`RpHAnimHierarchyCreate`](../types_funcdefs/RpHAnimHierarchyCreate.md) |
| `return_type` | [`RpHAnimHierarchyCreateFromHierarchy`](../types_funcdefs/RpHAnimHierarchyCreateFromHierarchy.md) |
| `param_type` | [`RpHAnimHierarchyCreateFromHierarchy`](../types_funcdefs/RpHAnimHierarchyCreateFromHierarchy.md) |
| `return_type` | [`RpHAnimHierarchyCreateSubHierarchy`](../types_funcdefs/RpHAnimHierarchyCreateSubHierarchy.md) |
| `param_type` | [`RpHAnimHierarchyCreateSubHierarchy`](../types_funcdefs/RpHAnimHierarchyCreateSubHierarchy.md) |
| `return_type` | [`RpHAnimHierarchyDestroy`](../types_funcdefs/RpHAnimHierarchyDestroy.md) |
| `param_type` | [`RpHAnimHierarchyDestroy`](../types_funcdefs/RpHAnimHierarchyDestroy.md) |
| `return_type` | [`RpHAnimHierarchyDetach`](../types_funcdefs/RpHAnimHierarchyDetach.md) |
| `param_type` | [`RpHAnimHierarchyDetach`](../types_funcdefs/RpHAnimHierarchyDetach.md) |
| `return_type` | [`RpHAnimHierarchyDetachFrameIndex`](../types_funcdefs/RpHAnimHierarchyDetachFrameIndex.md) |
| `param_type` | [`RpHAnimHierarchyDetachFrameIndex`](../types_funcdefs/RpHAnimHierarchyDetachFrameIndex.md) |
| `param_type` | [`RpHAnimHierarchyGetMatrixArray`](../types_funcdefs/RpHAnimHierarchyGetMatrixArray.md) |
| `param_type` | [`RpHAnimHierarchyUpdateMatrices`](../types_funcdefs/RpHAnimHierarchyUpdateMatrices.md) |
| `param_type` | [`RpHAnimIDGetIndex`](../types_funcdefs/RpHAnimIDGetIndex.md) |
| `return_type` | [`RpSkinAtomicGetHAnimHierarchy`](../types_funcdefs/RpSkinAtomicGetHAnimHierarchy.md) |
| `param_type` | [`RpSkinAtomicSetHAnimHierarchy`](../types_funcdefs/RpSkinAtomicSetHAnimHierarchy.md) |
| `param_type` | [`SetBones`](../types_funcdefs/SetBones.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | flags | RwInt32 | 4 |  |  |
| 0x4 | numNodes | RwInt32 | 4 |  |  |
| 0x8 | pMatrixArray | RwMatrix * | 8 |  |  |
| 0x10 | pMatrixArrayUnaligned | void * | 8 |  |  |
| 0x18 | pNodeInfo | RpHAnimNodeInfo * | 8 |  |  |
| 0x20 | parentFrame | RwFrame * | 8 |  |  |
| 0x28 | parentHierarchy | RpHAnimHierarchy * | 8 |  |  |
| 0x30 | rootParentOffset | RwInt32 | 4 |  |  |
| 0x38 | currentAnim | RtAnimInterpolator * | 8 |  |  |
