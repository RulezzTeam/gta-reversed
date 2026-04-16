# Struct `AnimBlendFrameData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimBlendClumpData.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt8`](../types_typedefs/RwInt8.md) |
| `struct_field` | [`anon_union_12_2_572ff4ce_for_AnimBlendFrameData_1`](../types_unions/anon_union_12_2_572ff4ce_for_AnimBlendFrameData_1.md) |
| `struct_field` | [`anon_union_8_2_a6c08025_for_AnimBlendFrameData_3`](../types_unions/anon_union_8_2_a6c08025_for_AnimBlendFrameData_3.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAnimBlendClumpData`](CAnimBlendClumpData.md) |
| `param_type` | [`_func_void_AnimBlendFrameData_ptr_void_ptr`](../types_funcdefs/func_void_AnimBlendFrameData_ptr_void_ptr.md) |
| `param_type` | [`FillFrameArrayCBnonskin`](../types_funcdefs/FillFrameArrayCBnonskin.md) |
| `param_type` | [`FrameFindByBoneCB`](../types_funcdefs/FrameFindByBoneCB.md) |
| `param_type` | [`FrameFindByHashKeyCBnonskin`](../types_funcdefs/FrameFindByHashKeyCBnonskin.md) |
| `param_type` | [`FrameFindByHashKeyCBskin`](../types_funcdefs/FrameFindByHashKeyCBskin.md) |
| `param_type` | [`FrameFindByNameCBnonskin`](../types_funcdefs/FrameFindByNameCBnonskin.md) |
| `param_type` | [`FrameFindByNameCBskin`](../types_funcdefs/FrameFindByNameCBskin.md) |
| `param_type` | [`FrameInitCBnonskin`](../types_funcdefs/FrameInitCBnonskin.md) |
| `param_type` | [`FrameInitCBskin`](../types_funcdefs/FrameInitCBskin.md) |
| `param_type` | [`FrameUpdateCallBackCompressedNonSkinned`](../types_funcdefs/FrameUpdateCallBackCompressedNonSkinned.md) |
| `param_type` | [`FrameUpdateCallBackCompressedSkinned`](../types_funcdefs/FrameUpdateCallBackCompressedSkinned.md) |
| `param_type` | [`FrameUpdateCallBackNonSkinned`](../types_funcdefs/FrameUpdateCallBackNonSkinned.md) |
| `param_type` | [`FrameUpdateCallBackOffscreen`](../types_funcdefs/FrameUpdateCallBackOffscreen.md) |
| `param_type` | [`FrameUpdateCallBackSkinned`](../types_funcdefs/FrameUpdateCallBackSkinned.md) |
| `param_type` | [`FrameUpdateCallBackWithVelocityExtractionSkinned`](../types_funcdefs/FrameUpdateCallBackWithVelocityExtractionSkinned.md) |
| `param_type` | [`RotateTorso`](../types_funcdefs/RotateTorso.md) |
| `param_type` | [`RpAnimBlendClumpFillFrameArray`](../types_funcdefs/RpAnimBlendClumpFillFrameArray.md) |
| `return_type` | [`RpAnimBlendClumpFindBone`](../types_funcdefs/RpAnimBlendClumpFindBone.md) |
| `return_type` | [`RpAnimBlendClumpFindFrame`](../types_funcdefs/RpAnimBlendClumpFindFrame.md) |
| `return_type` | [`RpAnimBlendClumpFindFrameFromHashKey`](../types_funcdefs/RpAnimBlendClumpFindFrameFromHashKey.md) |
| `param_type` | [`SetupBones`](../types_funcdefs/SetupBones.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Flags | RwInt8 | 1 |  |  |
| 0x4 | field_1 | anon_union_12_2_572ff4ce_for_AnimBlendFrameData_1 | 12 |  |  |
| 0x10 | field_2 | anon_union_8_2_a6c08025_for_AnimBlendFrameData_3 | 8 |  |  |
| 0x18 | boneTag | int32 | 4 |  |  |
