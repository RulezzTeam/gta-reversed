# Struct `RpMTEffectDict`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/multiTexEffect.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`rpMTEffectGlobals`](rpMTEffectGlobals.md) |
| `return_type` | [`_func_RpMTEffectDict_ptr_RpMTEffectDict_ptr_void_ptr`](../types_funcdefs/func_RpMTEffectDict_ptr_RpMTEffectDict_ptr_void_ptr.md) |
| `param_type` | [`_func_RpMTEffectDict_ptr_RpMTEffectDict_ptr_void_ptr`](../types_funcdefs/func_RpMTEffectDict_ptr_RpMTEffectDict_ptr_void_ptr.md) |
| `return_type` | [`RpMTEffectDictAddEffect`](../types_funcdefs/RpMTEffectDictAddEffect.md) |
| `param_type` | [`RpMTEffectDictAddEffect`](../types_funcdefs/RpMTEffectDictAddEffect.md) |
| `return_type` | [`RpMTEffectDictCreate`](../types_funcdefs/RpMTEffectDictCreate.md) |
| `param_type` | [`RpMTEffectDictDestroy`](../types_funcdefs/RpMTEffectDictDestroy.md) |
| `param_type` | [`RpMTEffectDictFindNamedEffect`](../types_funcdefs/RpMTEffectDictFindNamedEffect.md) |
| `return_type` | [`RpMTEffectDictForAllEffects`](../types_funcdefs/RpMTEffectDictForAllEffects.md) |
| `param_type` | [`RpMTEffectDictForAllEffects`](../types_funcdefs/RpMTEffectDictForAllEffects.md) |
| `return_type` | [`RpMTEffectDictGetCurrent`](../types_funcdefs/RpMTEffectDictGetCurrent.md) |
| `return_type` | [`RpMTEffectDictSetCurrent`](../types_funcdefs/RpMTEffectDictSetCurrent.md) |
| `param_type` | [`RpMTEffectDictSetCurrent`](../types_funcdefs/RpMTEffectDictSetCurrent.md) |
| `param_type` | [`RpMTEffectDictStreamGetSize`](../types_funcdefs/RpMTEffectDictStreamGetSize.md) |
| `return_type` | [`RpMTEffectDictStreamRead`](../types_funcdefs/RpMTEffectDictStreamRead.md) |
| `return_type` | [`RpMTEffectDictStreamWrite`](../types_funcdefs/RpMTEffectDictStreamWrite.md) |
| `param_type` | [`RpMTEffectDictStreamWrite`](../types_funcdefs/RpMTEffectDictStreamWrite.md) |
| `union_field` | [`RpPtrMTEffectDict`](../types_unions/RpPtrMTEffectDict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | effectList | RwLinkList | 16 |  |  |
| 0x10 | dictListLink | RwLLLink | 16 |  |  |
