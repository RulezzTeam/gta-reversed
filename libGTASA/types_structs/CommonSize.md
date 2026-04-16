# Struct `CommonSize`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MemoryHeap.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CommonSize::CommonSize` |

Related class-like documentation: [`CommonSize`](CommonSize.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`HeapFreeBlockDesc`](HeapFreeBlockDesc.md) |  |
| `composes` | ← | [`CMemoryHeap`](CMemoryHeap.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Init` | `0x7f6a00` | No | [`function doc`](../functions/CommonSize_Init_0x7f6a00.md) |
| `Malloc` | `0x7f6a18` | No | [`function doc`](../functions/CommonSize_Malloc_0x7f6a18.md) |
| `Free` | `0x7f6a74` | No | [`function doc`](../functions/CommonSize_Free_0x7f6a74.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`HeapFreeBlockDesc`](HeapFreeBlockDesc.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CMemoryHeap`](CMemoryHeap.md) |
| `param_type` | [`Free`](../types_funcdefs/Free.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Malloc`](../types_funcdefs/Malloc.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_startBlock | HeapFreeBlockDesc | 40 |  |  |
| 0x28 | m_endBlock | HeapFreeBlockDesc | 40 |  |  |
| 0x50 | m_size | int32 | 4 |  |  |
| 0x54 | m_count | int32 | 4 |  |  |
| 0x58 | m_free | int32 | 4 |  |  |
