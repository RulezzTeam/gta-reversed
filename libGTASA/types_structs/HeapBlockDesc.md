# Struct `HeapBlockDesc`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MemoryHeap.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `HeapBlockDesc::HeapBlockDesc` |

Related class-like documentation: [`HeapBlockDesc`](HeapBlockDesc.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`HeapFreeBlockDesc`](HeapFreeBlockDesc.md) |  |
| `composes` | ← | [`CMemoryHeap`](CMemoryHeap.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `InsertHeapBlock` | `0x7f6ab8` | No | [`function doc`](../functions/HeapBlockDesc_InsertHeapBlock_0x7f6ab8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`HeapBlockDesc`](HeapBlockDesc.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CMemoryHeap`](CMemoryHeap.md) |
| `struct_field` | [`HeapBlockDesc`](HeapBlockDesc.md) |
| `struct_field` | [`HeapFreeBlockDesc`](HeapFreeBlockDesc.md) |
| `param_type` | [`FillInBlockData`](../types_funcdefs/FillInBlockData.md) |
| `param_type` | [`InsertHeapBlock`](../types_funcdefs/InsertHeapBlock.md) |
| `return_type` | [`Malloc`](../types_funcdefs/Malloc.md) |
| `param_type` | [`MoveHeapBlock`](../types_funcdefs/MoveHeapBlock.md) |
| `param_type` | [`RegisterMalloc`](../types_funcdefs/RegisterMalloc.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | blockSize | size_t | 8 |  |  |
| 0x8 | isAllocated | uint8 | 1 |  |  |
| 0x9 | pad | uint8 | 1 |  |  |
| 0xa | refId | int16 | 2 |  |  |
| 0xc | m_debugInfo | uint32 | 4 |  |  |
| 0x10 | m_pPrevBlock | HeapBlockDesc * | 8 |  |  |
