# Struct `RtDictSchema`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtdict.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwChar`](../types_typedefs/RwChar.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwSList`](RwSList.md) |
| `struct_field` | [`RtDict`](RtDict.md) |
| `struct_field` | [`RtDictEntryAddRefCallBack`](../types_funcdefs/RtDictEntryAddRefCallBack.md) |
| `struct_field` | [`RtDictEntryDestroyCallBack`](../types_funcdefs/RtDictEntryDestroyCallBack.md) |
| `struct_field` | [`RtDictEntryGetNameCallBack`](../types_funcdefs/RtDictEntryGetNameCallBack.md) |
| `struct_field` | [`RtDictEntryStreamGetSizeCallBack`](../types_funcdefs/RtDictEntryStreamGetSizeCallBack.md) |
| `struct_field` | [`RtDictEntryStreamReadCallBack`](../types_funcdefs/RtDictEntryStreamReadCallBack.md) |
| `struct_field` | [`RtDictStreamReadCompatibilityCallBack`](../types_funcdefs/RtDictStreamReadCompatibilityCallBack.md) |
| `struct_field` | [`RtDictEntryStreamWriteCallBack`](../types_funcdefs/RtDictEntryStreamWriteCallBack.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RtDict`](RtDict.md) |
| `param_type` | [`_rtDictSchemaInitDict`](../types_funcdefs/rtDictSchemaInitDict.md) |
| `return_type` | [`RtDictSchemaAddDict`](../types_funcdefs/RtDictSchemaAddDict.md) |
| `param_type` | [`RtDictSchemaAddDict`](../types_funcdefs/RtDictSchemaAddDict.md) |
| `param_type` | [`RtDictSchemaCreateDict`](../types_funcdefs/RtDictSchemaCreateDict.md) |
| `param_type` | [`RtDictSchemaDestruct`](../types_funcdefs/RtDictSchemaDestruct.md) |
| `param_type` | [`RtDictSchemaForAllDictionaries`](../types_funcdefs/RtDictSchemaForAllDictionaries.md) |
| `param_type` | [`RtDictSchemaGetCurrentDict`](../types_funcdefs/RtDictSchemaGetCurrentDict.md) |
| `return_type` | [`RtDictSchemaInit`](../types_funcdefs/RtDictSchemaInit.md) |
| `param_type` | [`RtDictSchemaInit`](../types_funcdefs/RtDictSchemaInit.md) |
| `return_type` | [`RtDictSchemaRemoveDict`](../types_funcdefs/RtDictSchemaRemoveDict.md) |
| `param_type` | [`RtDictSchemaRemoveDict`](../types_funcdefs/RtDictSchemaRemoveDict.md) |
| `return_type` | [`RtDictSchemaSetCurrentDict`](../types_funcdefs/RtDictSchemaSetCurrentDict.md) |
| `param_type` | [`RtDictSchemaSetCurrentDict`](../types_funcdefs/RtDictSchemaSetCurrentDict.md) |
| `param_type` | [`RtDictSchemaStreamReadDict`](../types_funcdefs/RtDictSchemaStreamReadDict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | RwChar * | 8 |  |  |
| 0x8 | dictChunkType | RwUInt32 | 4 |  |  |
| 0xc | entryChunkType | RwUInt32 | 4 |  |  |
| 0x10 | compatibilityVersion | RwUInt32 | 4 |  |  |
| 0x18 | dictionaries | RwSList * | 8 |  |  |
| 0x20 | current | RtDict * | 8 |  |  |
| 0x28 | addRefCB | RtDictEntryAddRefCallBack * | 8 |  |  |
| 0x30 | destroyCB | RtDictEntryDestroyCallBack * | 8 |  |  |
| 0x38 | getNameCB | RtDictEntryGetNameCallBack * | 8 |  |  |
| 0x40 | streamGetSizeCB | RtDictEntryStreamGetSizeCallBack * | 8 |  |  |
| 0x48 | streamReadCB | RtDictEntryStreamReadCallBack * | 8 |  |  |
| 0x50 | streamReadCompatibilityCB | RtDictStreamReadCompatibilityCallBack * | 8 |  |  |
| 0x58 | streamWriteCB | RtDictEntryStreamWriteCallBack * | 8 |  |  |
