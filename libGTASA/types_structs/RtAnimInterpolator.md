# Struct `RtAnimInterpolator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtanim.h` |
| **Size** | 128 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RtAnimAnimation`](RtAnimAnimation.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RtAnimCallBack`](../types_typedefs/RtAnimCallBack.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RtAnimInterpolator`](RtAnimInterpolator.md) |
| `struct_field` | [`RtAnimKeyFrameApplyCallBack`](../types_typedefs/RtAnimKeyFrameApplyCallBack.md) |
| `struct_field` | [`RtAnimKeyFrameBlendCallBack`](../types_typedefs/RtAnimKeyFrameBlendCallBack.md) |
| `struct_field` | [`RtAnimKeyFrameInterpolateCallBack`](../types_typedefs/RtAnimKeyFrameInterpolateCallBack.md) |
| `struct_field` | [`RtAnimKeyFrameAddCallBack`](../types_typedefs/RtAnimKeyFrameAddCallBack.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpHAnimHierarchy`](RpHAnimHierarchy.md) |
| `struct_field` | [`RtAnimInterpolator`](RtAnimInterpolator.md) |
| `typedef_base` | [`RpUVAnimInterpolator`](../types_typedefs/RpUVAnimInterpolator.md) |
| `return_type` | [`_func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr`](../types_funcdefs/func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr.md) |
| `param_type` | [`_func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr`](../types_funcdefs/func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr.md) |
| `param_type` | [`RtAnimInterpolatorAddAnimTime`](../types_funcdefs/RtAnimInterpolatorAddAnimTime.md) |
| `param_type` | [`RtAnimInterpolatorAddSubInterpolator`](../types_funcdefs/RtAnimInterpolatorAddSubInterpolator.md) |
| `param_type` | [`RtAnimInterpolatorAddTogether`](../types_funcdefs/RtAnimInterpolatorAddTogether.md) |
| `param_type` | [`RtAnimInterpolatorBlend`](../types_funcdefs/RtAnimInterpolatorBlend.md) |
| `param_type` | [`RtAnimInterpolatorBlendSubInterpolator`](../types_funcdefs/RtAnimInterpolatorBlendSubInterpolator.md) |
| `param_type` | [`RtAnimInterpolatorCopy`](../types_funcdefs/RtAnimInterpolatorCopy.md) |
| `return_type` | [`RtAnimInterpolatorCreate`](../types_funcdefs/RtAnimInterpolatorCreate.md) |
| `return_type` | [`RtAnimInterpolatorCreateSubInterpolator`](../types_funcdefs/RtAnimInterpolatorCreateSubInterpolator.md) |
| `param_type` | [`RtAnimInterpolatorCreateSubInterpolator`](../types_funcdefs/RtAnimInterpolatorCreateSubInterpolator.md) |
| `param_type` | [`RtAnimInterpolatorDestroy`](../types_funcdefs/RtAnimInterpolatorDestroy.md) |
| `param_type` | [`RtAnimInterpolatorSetAnimCallBack`](../types_funcdefs/RtAnimInterpolatorSetAnimCallBack.md) |
| `param_type` | [`RtAnimInterpolatorSetAnimLoopCallBack`](../types_funcdefs/RtAnimInterpolatorSetAnimLoopCallBack.md) |
| `param_type` | [`RtAnimInterpolatorSetCurrentAnim`](../types_funcdefs/RtAnimInterpolatorSetCurrentAnim.md) |
| `param_type` | [`RtAnimInterpolatorSetCurrentTime`](../types_funcdefs/RtAnimInterpolatorSetCurrentTime.md) |
| `param_type` | [`RtAnimInterpolatorSetKeyFrameCallBacks`](../types_funcdefs/RtAnimInterpolatorSetKeyFrameCallBacks.md) |
| `param_type` | [`RtAnimInterpolatorSubAnimTime`](../types_funcdefs/RtAnimInterpolatorSubAnimTime.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pCurrentAnim | RtAnimAnimation * | 8 |  |  |
| 0x8 | currentTime | RwReal | 4 |  |  |
| 0x10 | pNextFrame | void * | 8 |  |  |
| 0x18 | pAnimCallBack | RtAnimCallBack | 8 |  |  |
| 0x20 | pAnimCallBackData | void * | 8 |  |  |
| 0x28 | animCallBackTime | RwReal | 4 |  |  |
| 0x30 | pAnimLoopCallBack | RtAnimCallBack | 8 |  |  |
| 0x38 | pAnimLoopCallBackData | void * | 8 |  |  |
| 0x40 | maxInterpKeyFrameSize | RwInt32 | 4 |  |  |
| 0x44 | currentInterpKeyFrameSize | RwInt32 | 4 |  |  |
| 0x48 | currentAnimKeyFrameSize | RwInt32 | 4 |  |  |
| 0x4c | numNodes | RwInt32 | 4 |  |  |
| 0x50 | isSubInterpolator | RwBool | 4 |  |  |
| 0x54 | offsetInParent | RwInt32 | 4 |  |  |
| 0x58 | parentAnimation | RtAnimInterpolator * | 8 |  |  |
| 0x60 | keyFrameApplyCB | RtAnimKeyFrameApplyCallBack | 8 |  |  |
| 0x68 | keyFrameBlendCB | RtAnimKeyFrameBlendCallBack | 8 |  |  |
| 0x70 | keyFrameInterpolateCB | RtAnimKeyFrameInterpolateCallBack | 8 |  |  |
| 0x78 | keyFrameAddCB | RtAnimKeyFrameAddCallBack | 8 |  |  |
