# Struct `RtAnimInterpolatorInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtanim.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RtAnimKeyFrameApplyCallBack`](../types_typedefs/RtAnimKeyFrameApplyCallBack.md) |
| `struct_field` | [`RtAnimKeyFrameBlendCallBack`](../types_typedefs/RtAnimKeyFrameBlendCallBack.md) |
| `struct_field` | [`RtAnimKeyFrameInterpolateCallBack`](../types_typedefs/RtAnimKeyFrameInterpolateCallBack.md) |
| `struct_field` | [`RtAnimKeyFrameAddCallBack`](../types_typedefs/RtAnimKeyFrameAddCallBack.md) |
| `struct_field` | [`RtAnimKeyFrameMulRecipCallBack`](../types_typedefs/RtAnimKeyFrameMulRecipCallBack.md) |
| `struct_field` | [`RtAnimKeyFrameStreamReadCallBack`](../types_typedefs/RtAnimKeyFrameStreamReadCallBack.md) |
| `struct_field` | [`RtAnimKeyFrameStreamWriteCallBack`](../types_typedefs/RtAnimKeyFrameStreamWriteCallBack.md) |
| `struct_field` | [`RtAnimKeyFrameStreamGetSizeCallBack`](../types_typedefs/RtAnimKeyFrameStreamGetSizeCallBack.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RtAnimAnimation`](RtAnimAnimation.md) |
| `return_type` | [`RtAnimGetInterpolatorInfo`](../types_funcdefs/RtAnimGetInterpolatorInfo.md) |
| `param_type` | [`RtAnimRegisterInterpolationScheme`](../types_funcdefs/RtAnimRegisterInterpolationScheme.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | typeID | RwInt32 | 4 |  |  |
| 0x4 | interpKeyFrameSize | RwInt32 | 4 |  |  |
| 0x8 | animKeyFrameSize | RwInt32 | 4 |  |  |
| 0x10 | keyFrameApplyCB | RtAnimKeyFrameApplyCallBack | 8 |  |  |
| 0x18 | keyFrameBlendCB | RtAnimKeyFrameBlendCallBack | 8 |  |  |
| 0x20 | keyFrameInterpolateCB | RtAnimKeyFrameInterpolateCallBack | 8 |  |  |
| 0x28 | keyFrameAddCB | RtAnimKeyFrameAddCallBack | 8 |  |  |
| 0x30 | keyFrameMulRecipCB | RtAnimKeyFrameMulRecipCallBack | 8 |  |  |
| 0x38 | keyFrameStreamReadCB | RtAnimKeyFrameStreamReadCallBack | 8 |  |  |
| 0x40 | keyFrameStreamWriteCB | RtAnimKeyFrameStreamWriteCallBack | 8 |  |  |
| 0x48 | keyFrameStreamGetSizeCB | RtAnimKeyFrameStreamGetSizeCallBack | 8 |  |  |
| 0x50 | customDataSize | RwInt32 | 4 |  |  |
