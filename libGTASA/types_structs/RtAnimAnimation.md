# Struct `RtAnimAnimation`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtanim.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RtAnimInterpolatorInfo`](RtAnimInterpolatorInfo.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RtAnimInterpolator`](RtAnimInterpolator.md) |
| `typedef_base` | [`RpHAnimAnimation`](../types_typedefs/RpHAnimAnimation.md) |
| `typedef_base` | [`RpUVAnim`](../types_typedefs/RpUVAnim.md) |
| `return_type` | [`_func_RtAnimAnimation_ptr_RwStream_ptr_RtAnimAnimation_ptr`](../types_funcdefs/func_RtAnimAnimation_ptr_RwStream_ptr_RtAnimAnimation_ptr.md) |
| `param_type` | [`_func_RtAnimAnimation_ptr_RwStream_ptr_RtAnimAnimation_ptr`](../types_funcdefs/func_RtAnimAnimation_ptr_RwStream_ptr_RtAnimAnimation_ptr.md) |
| `param_type` | [`_func_RwBool_RtAnimAnimation_ptr_RwStream_ptr`](../types_funcdefs/func_RwBool_RtAnimAnimation_ptr_RwStream_ptr.md) |
| `param_type` | [`_func_RwInt32_RtAnimAnimation_ptr`](../types_funcdefs/func_RwInt32_RtAnimAnimation_ptr.md) |
| `param_type` | [`RpHAnimKeyFrameStreamGetSize`](../types_funcdefs/RpHAnimKeyFrameStreamGetSize.md) |
| `return_type` | [`RpHAnimKeyFrameStreamRead`](../types_funcdefs/RpHAnimKeyFrameStreamRead.md) |
| `param_type` | [`RpHAnimKeyFrameStreamRead`](../types_funcdefs/RpHAnimKeyFrameStreamRead.md) |
| `param_type` | [`RpHAnimKeyFrameStreamWrite`](../types_funcdefs/RpHAnimKeyFrameStreamWrite.md) |
| `param_type` | [`RpUVAnimKeyFrameInit`](../types_funcdefs/RpUVAnimKeyFrameInit.md) |
| `param_type` | [`RpUVAnimKeyFrameStreamGetSize`](../types_funcdefs/RpUVAnimKeyFrameStreamGetSize.md) |
| `return_type` | [`RpUVAnimKeyFrameStreamRead`](../types_funcdefs/RpUVAnimKeyFrameStreamRead.md) |
| `param_type` | [`RpUVAnimKeyFrameStreamRead`](../types_funcdefs/RpUVAnimKeyFrameStreamRead.md) |
| `param_type` | [`RpUVAnimKeyFrameStreamWrite`](../types_funcdefs/RpUVAnimKeyFrameStreamWrite.md) |
| `return_type` | [`RtAnimAnimationCreate`](../types_funcdefs/RtAnimAnimationCreate.md) |
| `param_type` | [`RtAnimAnimationDestroy`](../types_funcdefs/RtAnimAnimationDestroy.md) |
| `param_type` | [`RtAnimAnimationGetNumNodes`](../types_funcdefs/RtAnimAnimationGetNumNodes.md) |
| `param_type` | [`RtAnimAnimationMakeDelta`](../types_funcdefs/RtAnimAnimationMakeDelta.md) |
| `return_type` | [`RtAnimAnimationRead`](../types_funcdefs/RtAnimAnimationRead.md) |
| `param_type` | [`RtAnimAnimationStreamGetSize`](../types_funcdefs/RtAnimAnimationStreamGetSize.md) |
| `return_type` | [`RtAnimAnimationStreamRead`](../types_funcdefs/RtAnimAnimationStreamRead.md) |
| `param_type` | [`RtAnimAnimationStreamWrite`](../types_funcdefs/RtAnimAnimationStreamWrite.md) |
| `param_type` | [`RtAnimAnimationWrite`](../types_funcdefs/RtAnimAnimationWrite.md) |
| `param_type` | [`RtAnimInterpolatorSetCurrentAnim`](../types_funcdefs/RtAnimInterpolatorSetCurrentAnim.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | interpInfo | RtAnimInterpolatorInfo * | 8 |  |  |
| 0x8 | numFrames | RwInt32 | 4 |  |  |
| 0xc | flags | RwInt32 | 4 |  |  |
| 0x10 | duration | RwReal | 4 |  |  |
| 0x18 | pFrames | void * | 8 |  |  |
| 0x20 | customData | void * | 8 |  |  |
