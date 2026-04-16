# Struct `rwResources`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baresour.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`rwResourcesGlobals`](rwResourcesGlobals.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | maxSize | RwInt32 | 4 |  |  |
| 0x4 | currentSize | RwInt32 | 4 |  |  |
| 0x8 | reusageSize | RwInt32 | 4 |  |  |
| 0x10 | memHeap | void * | 8 |  |  |
| 0x18 | entriesA | RwLinkList | 16 |  |  |
| 0x28 | entriesB | RwLinkList | 16 |  |  |
| 0x38 | freeEntries | RwLinkList * | 8 |  |  |
| 0x40 | usedEntries | RwLinkList * | 8 |  |  |
