# Struct `rxHeapFreeBlock`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2heap.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`rxHeapBlockHeader`](rxHeapBlockHeader.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxHeap`](RxHeap.md) |
| `struct_field` | [`rxHeapBlockHeader`](rxHeapBlockHeader.md) |
| `return_type` | [`HeapFreeBlocksNewEntry`](../types_funcdefs/HeapFreeBlocksNewEntry.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | size | RwUInt32 | 4 |  |  |
| 0x8 | ptr | rxHeapBlockHeader * | 8 |  |  |
