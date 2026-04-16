# Struct `RpMTEffect`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/multiTexEffect.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwPlatformID`](../types_enums/RwPlatformID.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpMultiTexture`](RpMultiTexture.md) |
| `return_type` | [`_func_RpMTEffect_ptr_RpMTEffect_ptr_RwStream_ptr`](../types_funcdefs/func_RpMTEffect_ptr_RpMTEffect_ptr_RwStream_ptr.md) |
| `param_type` | [`_func_RpMTEffect_ptr_RpMTEffect_ptr_RwStream_ptr`](../types_funcdefs/func_RpMTEffect_ptr_RpMTEffect_ptr_RwStream_ptr.md) |
| `return_type` | [`_func_RpMTEffect_ptr_RpMTEffect_ptr_void_ptr`](../types_funcdefs/func_RpMTEffect_ptr_RpMTEffect_ptr_void_ptr.md) |
| `param_type` | [`_func_RpMTEffect_ptr_RpMTEffect_ptr_void_ptr`](../types_funcdefs/func_RpMTEffect_ptr_RpMTEffect_ptr_void_ptr.md) |
| `return_type` | [`_func_RpMTEffect_ptr_RwStream_ptr_RwPlatformID_RwUInt32_RwUInt32`](../types_funcdefs/func_RpMTEffect_ptr_RwStream_ptr_RwPlatformID_RwUInt32_RwUInt32.md) |
| `param_type` | [`_func_RwInt32_RpMTEffect_ptr`](../types_funcdefs/func_RwInt32_RpMTEffect_ptr.md) |
| `param_type` | [`_func_void_RpMTEffect_ptr`](../types_funcdefs/func_void_RpMTEffect_ptr.md) |
| `return_type` | [`_rpMTEffectInit`](../types_funcdefs/rpMTEffectInit.md) |
| `param_type` | [`_rpMTEffectInit`](../types_funcdefs/rpMTEffectInit.md) |
| `return_type` | [`RpMTEffectAddRef`](../types_funcdefs/RpMTEffectAddRef.md) |
| `param_type` | [`RpMTEffectAddRef`](../types_funcdefs/RpMTEffectAddRef.md) |
| `return_type` | [`RpMTEffectCreateDummy`](../types_funcdefs/RpMTEffectCreateDummy.md) |
| `param_type` | [`RpMTEffectDestroy`](../types_funcdefs/RpMTEffectDestroy.md) |
| `param_type` | [`RpMTEffectDictAddEffect`](../types_funcdefs/RpMTEffectDictAddEffect.md) |
| `return_type` | [`RpMTEffectDictFindNamedEffect`](../types_funcdefs/RpMTEffectDictFindNamedEffect.md) |
| `return_type` | [`RpMTEffectDictRemoveEffect`](../types_funcdefs/RpMTEffectDictRemoveEffect.md) |
| `param_type` | [`RpMTEffectDictRemoveEffect`](../types_funcdefs/RpMTEffectDictRemoveEffect.md) |
| `return_type` | [`RpMTEffectFind`](../types_funcdefs/RpMTEffectFind.md) |
| `param_type` | [`RpMTEffectGetName`](../types_funcdefs/RpMTEffectGetName.md) |
| `return_type` | [`RpMTEffectSetName`](../types_funcdefs/RpMTEffectSetName.md) |
| `param_type` | [`RpMTEffectSetName`](../types_funcdefs/RpMTEffectSetName.md) |
| `param_type` | [`RpMTEffectStreamGetSize`](../types_funcdefs/RpMTEffectStreamGetSize.md) |
| `return_type` | [`RpMTEffectStreamRead`](../types_funcdefs/RpMTEffectStreamRead.md) |
| `return_type` | [`RpMTEffectStreamWrite`](../types_funcdefs/RpMTEffectStreamWrite.md) |
| `param_type` | [`RpMTEffectStreamWrite`](../types_funcdefs/RpMTEffectStreamWrite.md) |
| `return_type` | [`RpMTEffectWrite`](../types_funcdefs/RpMTEffectWrite.md) |
| `param_type` | [`RpMTEffectWrite`](../types_funcdefs/RpMTEffectWrite.md) |
| `return_type` | [`RpMultiTextureGetEffect`](../types_funcdefs/RpMultiTextureGetEffect.md) |
| `param_type` | [`RpMultiTextureSetEffect`](../types_funcdefs/RpMultiTextureSetEffect.md) |
| `union_field` | [`RpPtrMTEffect`](../types_unions/RpPtrMTEffect.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | platformID | RwPlatformID | 4 |  |  |
| 0x4 | refCount | RwUInt32 | 4 |  |  |
| 0x8 | name | RwChar[32] | 32 |  |  |
| 0x28 | dictLink | RwLLLink | 16 |  |  |
