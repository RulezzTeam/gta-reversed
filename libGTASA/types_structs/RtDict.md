# Struct `RtDict`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtdict.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RtDictSchema`](RtDictSchema.md) |
| `struct_field` | [`RwSList`](RwSList.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RtDictSchema`](RtDictSchema.md) |
| `param_type` | [`_rtDictDestruct`](../types_funcdefs/rtDictDestruct.md) |
| `return_type` | [`_rtDictSchemaInitDict`](../types_funcdefs/rtDictSchemaInitDict.md) |
| `param_type` | [`_rtDictSchemaInitDict`](../types_funcdefs/rtDictSchemaInitDict.md) |
| `param_type` | [`RtDictAddEntry`](../types_funcdefs/RtDictAddEntry.md) |
| `return_type` | [`RtDictCallBack`](../types_funcdefs/RtDictCallBack.md) |
| `param_type` | [`RtDictCallBack`](../types_funcdefs/RtDictCallBack.md) |
| `param_type` | [`RtDictDestroy`](../types_funcdefs/RtDictDestroy.md) |
| `param_type` | [`RtDictFindNamedEntry`](../types_funcdefs/RtDictFindNamedEntry.md) |
| `return_type` | [`RtDictForAllEntries`](../types_funcdefs/RtDictForAllEntries.md) |
| `param_type` | [`RtDictForAllEntries`](../types_funcdefs/RtDictForAllEntries.md) |
| `return_type` | [`RtDictRemoveEntry`](../types_funcdefs/RtDictRemoveEntry.md) |
| `param_type` | [`RtDictRemoveEntry`](../types_funcdefs/RtDictRemoveEntry.md) |
| `param_type` | [`RtDictSchemaAddDict`](../types_funcdefs/RtDictSchemaAddDict.md) |
| `return_type` | [`RtDictSchemaCreateDict`](../types_funcdefs/RtDictSchemaCreateDict.md) |
| `return_type` | [`RtDictSchemaGetCurrentDict`](../types_funcdefs/RtDictSchemaGetCurrentDict.md) |
| `param_type` | [`RtDictSchemaRemoveDict`](../types_funcdefs/RtDictSchemaRemoveDict.md) |
| `param_type` | [`RtDictSchemaSetCurrentDict`](../types_funcdefs/RtDictSchemaSetCurrentDict.md) |
| `return_type` | [`RtDictSchemaStreamReadDict`](../types_funcdefs/RtDictSchemaStreamReadDict.md) |
| `param_type` | [`RtDictStreamGetSize`](../types_funcdefs/RtDictStreamGetSize.md) |
| `return_type` | [`RtDictStreamReadCompatibilityCallBack`](../types_funcdefs/RtDictStreamReadCompatibilityCallBack.md) |
| `return_type` | [`RtDictStreamWrite`](../types_funcdefs/RtDictStreamWrite.md) |
| `param_type` | [`RtDictStreamWrite`](../types_funcdefs/RtDictStreamWrite.md) |
| `union_field` | [`_rwPtrDict`](../types_unions/rwPtrDict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | schema | RtDictSchema * | 8 |  |  |
| 0x8 | entries | RwSList * | 8 |  |  |
