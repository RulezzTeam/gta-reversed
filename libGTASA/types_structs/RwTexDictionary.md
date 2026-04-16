# Struct `RwTexDictionary`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batextur.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwObject`](RwObject.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`anon_struct_64_7_92ed9169`](anon_struct_64_7_92ed9169.md) |
| `struct_field` | [`ReturnType`](ReturnType.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`rwTextureGlobals`](rwTextureGlobals.md) |
| `return_type` | [`_func_RwTexDictionary_ptr_RwTexDictionary_ptr_void_ptr`](../types_funcdefs/func_RwTexDictionary_ptr_RwTexDictionary_ptr_void_ptr.md) |
| `param_type` | [`_func_RwTexDictionary_ptr_RwTexDictionary_ptr_void_ptr`](../types_funcdefs/func_RwTexDictionary_ptr_RwTexDictionary_ptr_void_ptr.md) |
| `param_type` | [`AddPlayerTexture`](../types_funcdefs/AddPlayerTexture.md) |
| `param_type` | [`AddTexDictionaries`](../types_funcdefs/AddTexDictionaries.md) |
| `param_type` | [`ConstructTextures`](../types_funcdefs/ConstructTextures.md) |
| `param_type` | [`CreateSkinnedClump`](../types_funcdefs/CreateSkinnedClump.md) |
| `param_type` | [`GetFirstTexture`](../types_funcdefs/GetFirstTexture.md) |
| `return_type` | [`GetTxdParent`](../types_funcdefs/GetTxdParent.md) |
| `param_type` | [`GetTxdParent`](../types_funcdefs/GetTxdParent.md) |
| `return_type` | [`LoadTexDictionary`](../types_funcdefs/LoadTexDictionary.md) |
| `param_type` | [`RwTexDictionaryAddTexture`](../types_funcdefs/RwTexDictionaryAddTexture.md) |
| `return_type` | [`RwTexDictionaryCreate`](../types_funcdefs/RwTexDictionaryCreate.md) |
| `param_type` | [`RwTexDictionaryDestroy`](../types_funcdefs/RwTexDictionaryDestroy.md) |
| `param_type` | [`RwTexDictionaryFindHashNamedTexture`](../types_funcdefs/RwTexDictionaryFindHashNamedTexture.md) |
| `param_type` | [`RwTexDictionaryFindNamedTexture`](../types_funcdefs/RwTexDictionaryFindNamedTexture.md) |
| `return_type` | [`RwTexDictionaryForAllTextures`](../types_funcdefs/RwTexDictionaryForAllTextures.md) |
| `param_type` | [`RwTexDictionaryForAllTextures`](../types_funcdefs/RwTexDictionaryForAllTextures.md) |
| `return_type` | [`RwTexDictionaryGetCurrent`](../types_funcdefs/RwTexDictionaryGetCurrent.md) |
| `param_type` | [`RwTexDictionaryGetNumTextures`](../types_funcdefs/RwTexDictionaryGetNumTextures.md) |
| `param_type` | [`RwTexDictionaryGetTextureByIndex`](../types_funcdefs/RwTexDictionaryGetTextureByIndex.md) |
| `return_type` | [`RwTexDictionaryGtaStreamRead`](../types_funcdefs/RwTexDictionaryGtaStreamRead.md) |
| `return_type` | [`RwTexDictionaryGtaStreamRead1`](../types_funcdefs/RwTexDictionaryGtaStreamRead1.md) |
| `return_type` | [`RwTexDictionaryGtaStreamRead2`](../types_funcdefs/RwTexDictionaryGtaStreamRead2.md) |
| `param_type` | [`RwTexDictionaryGtaStreamRead2`](../types_funcdefs/RwTexDictionaryGtaStreamRead2.md) |
| `return_type` | [`RwTexDictionarySetCurrent`](../types_funcdefs/RwTexDictionarySetCurrent.md) |
| `param_type` | [`RwTexDictionarySetCurrent`](../types_funcdefs/RwTexDictionarySetCurrent.md) |
| `param_type` | [`RwTexDictionaryStreamGetSize`](../types_funcdefs/RwTexDictionaryStreamGetSize.md) |
| `return_type` | [`RwTexDictionaryStreamRead`](../types_funcdefs/RwTexDictionaryStreamRead.md) |
| `return_type` | [`RwTexDictionaryStreamWrite`](../types_funcdefs/RwTexDictionaryStreamWrite.md) |
| `param_type` | [`RwTexDictionaryStreamWrite`](../types_funcdefs/RwTexDictionaryStreamWrite.md) |
| `param_type` | [`RwTexDictionaryValidatePlugins`](../types_funcdefs/RwTexDictionaryValidatePlugins.md) |
| `param_type` | [`SaveTexDictionary`](../types_funcdefs/SaveTexDictionary.md) |
| `param_type` | [`SetTxdParent`](../types_funcdefs/SetTxdParent.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | object | RwObject | 16 |  |  |
| 0x10 | texturesInDict | RwLinkList | 16 |  |  |
| 0x20 | lInInstance | RwLLLink | 16 |  |  |
