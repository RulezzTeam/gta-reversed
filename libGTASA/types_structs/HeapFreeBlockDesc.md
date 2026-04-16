# Struct `HeapFreeBlockDesc`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MemoryHeap.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `HeapFreeBlockDesc::HeapFreeBlockDesc` |

Related class-like documentation: [`HeapFreeBlockDesc`](HeapFreeBlockDesc.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`HeapBlockDesc`](HeapBlockDesc.md) |  |
| `composes` | ← | [`CommonSize`](CommonSize.md) |  |
| `composes` | ← | [`CMemoryHeap`](CMemoryHeap.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `RemoveHeapFreeBlock` | `0x7f6a60` | No | [`function doc`](../functions/HeapFreeBlockDesc_RemoveHeapFreeBlock_0x7f6a60.md) |
| `InsertHeapFreeBlock` | `0x7f6a9c` | No | [`function doc`](../functions/HeapFreeBlockDesc_InsertHeapFreeBlock_0x7f6a9c.md) |
| `FindSmallestFreeBlock` | `0x7f6abc` | No | [`function doc`](../functions/HeapFreeBlockDesc_FindSmallestFreeBlock_0x7f6abc.md) |
| `InsertOrderedHeapFreeBlock` | `0x7f6ad4` | No | [`function doc`](../functions/HeapFreeBlockDesc_InsertOrderedHeapFreeBlock_0x7f6ad4.md) |
| `ReplaceHeapFreeBlock` | `0x7f6b08` | No | [`function doc`](../functions/HeapFreeBlockDesc_ReplaceHeapFreeBlock_0x7f6b08.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`HeapBlockDesc`](HeapBlockDesc.md) |
| `struct_field` | [`HeapFreeBlockDesc`](HeapFreeBlockDesc.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CMemoryHeap`](CMemoryHeap.md) |
| `struct_field` | [`CommonSize`](CommonSize.md) |
| `struct_field` | [`HeapFreeBlockDesc`](HeapFreeBlockDesc.md) |
| `return_type` | [`FindSmallestFreeBlock`](../types_funcdefs/FindSmallestFreeBlock.md) |
| `param_type` | [`FindSmallestFreeBlock`](../types_funcdefs/FindSmallestFreeBlock.md) |
| `param_type` | [`Free`](../types_funcdefs/Free.md) |
| `param_type` | [`InsertHeapFreeBlock`](../types_funcdefs/InsertHeapFreeBlock.md) |
| `param_type` | [`InsertOrderedHeapFreeBlock`](../types_funcdefs/InsertOrderedHeapFreeBlock.md) |
| `param_type` | [`MoveHeapBlock`](../types_funcdefs/MoveHeapBlock.md) |
| `param_type` | [`RegisterFree`](../types_funcdefs/RegisterFree.md) |
| `param_type` | [`RemoveHeapFreeBlock`](../types_funcdefs/RemoveHeapFreeBlock.md) |
| `param_type` | [`ReplaceHeapFreeBlock`](../types_funcdefs/ReplaceHeapFreeBlock.md) |
| `return_type` | [`WhereShouldMemoryMove`](../types_funcdefs/WhereShouldMemoryMove.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | hb | HeapBlockDesc | 24 |  |  |
| 0x18 | m_pNextFreeBlock | HeapFreeBlockDesc * | 8 |  |  |
| 0x20 | m_pPrevFreeBlock | HeapFreeBlockDesc * | 8 |  |  |
