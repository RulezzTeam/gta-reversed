# Struct `RxHeap`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2heap.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`rxHeapSuperBlockDescriptor`](rxHeapSuperBlockDescriptor.md) |
| `struct_field` | [`rxHeapBlockHeader`](rxHeapBlockHeader.md) |
| `struct_field` | [`rxHeapFreeBlock`](rxHeapFreeBlock.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxPipelineNodeParam`](RxPipelineNodeParam.md) |
| `param_type` | [`_rxHeapReset`](../types_funcdefs/rxHeapReset.md) |
| `param_type` | [`HeapFreeBlocksNewEntry`](../types_funcdefs/HeapFreeBlocksNewEntry.md) |
| `param_type` | [`RxHeapAlloc`](../types_funcdefs/RxHeapAlloc.md) |
| `return_type` | [`RxHeapCreate`](../types_funcdefs/RxHeapCreate.md) |
| `param_type` | [`RxHeapDestroy`](../types_funcdefs/RxHeapDestroy.md) |
| `param_type` | [`RxHeapFree`](../types_funcdefs/RxHeapFree.md) |
| `return_type` | [`RxHeapGetGlobalHeap`](../types_funcdefs/RxHeapGetGlobalHeap.md) |
| `param_type` | [`RxHeapRealloc`](../types_funcdefs/RxHeapRealloc.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | superBlockSize | RwUInt32 | 4 |  |  |
| 0x8 | head | rxHeapSuperBlockDescriptor * | 8 |  |  |
| 0x10 | headBlock | rxHeapBlockHeader * | 8 |  |  |
| 0x18 | freeBlocks | rxHeapFreeBlock * | 8 |  |  |
| 0x20 | entriesAlloced | RwUInt32 | 4 |  |  |
| 0x24 | entriesUsed | RwUInt32 | 4 |  |  |
| 0x28 | dirty | RwBool | 4 |  |  |
