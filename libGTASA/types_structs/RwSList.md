# Struct `RwSList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/balist.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RtDict`](RtDict.md) |
| `struct_field` | [`RtDictSchema`](RtDictSchema.md) |
| `return_type` | [`_rwSListCreate`](../types_funcdefs/rwSListCreate.md) |
| `param_type` | [`_rwSListDestroy`](../types_funcdefs/rwSListDestroy.md) |
| `param_type` | [`_rwSListDestroyEndEntries`](../types_funcdefs/rwSListDestroyEndEntries.md) |
| `param_type` | [`_rwSListDestroyEntry`](../types_funcdefs/rwSListDestroyEntry.md) |
| `param_type` | [`_rwSListEmpty`](../types_funcdefs/rwSListEmpty.md) |
| `param_type` | [`_rwSListGetArray`](../types_funcdefs/rwSListGetArray.md) |
| `param_type` | [`_rwSListGetBegin`](../types_funcdefs/rwSListGetBegin.md) |
| `param_type` | [`_rwSListGetEnd`](../types_funcdefs/rwSListGetEnd.md) |
| `param_type` | [`_rwSListGetEntry`](../types_funcdefs/rwSListGetEntry.md) |
| `param_type` | [`_rwSListGetNewEntries`](../types_funcdefs/rwSListGetNewEntries.md) |
| `param_type` | [`_rwSListGetNewEntry`](../types_funcdefs/rwSListGetNewEntry.md) |
| `param_type` | [`_rwSListGetNumEntries`](../types_funcdefs/rwSListGetNumEntries.md) |
| `param_type` | [`_rwSListReleaseArray`](../types_funcdefs/rwSListReleaseArray.md) |
| `param_type` | [`_rwSListToArray`](../types_funcdefs/rwSListToArray.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | listElements | RwUInt8 * | 8 |  |  |
| 0x8 | numElementsFilled | RwInt32 | 4 |  |  |
| 0xc | numElementsAlloced | RwInt32 | 4 |  |  |
| 0x10 | entrySize | RwInt32 | 4 |  |  |
