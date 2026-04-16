# Struct `CMemoryHeap`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MemoryHeap.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMemoryHeap::CMemoryHeap` |

Related class-like documentation: [`CMemoryHeap`](CMemoryHeap.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`HeapBlockDesc`](HeapBlockDesc.md) |  |
| `composes` | → | [`HeapFreeBlockDesc`](HeapFreeBlockDesc.md) |  |
| `composes` | → | [`CommonSize`](CommonSize.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Realloc` | `0x31dd30` | No | [`function doc`](../functions/CMemoryHeap_Realloc_0x31dd30.md) |
| `CMemoryHeap` | `0x321400` | No | [`function doc`](../functions/CMemoryHeap_CMemoryHeap_0x321400.md) |
| `GetSizeOfHoles` | `0x325300` | No | [`function doc`](../functions/CMemoryHeap_GetSizeOfHoles_0x325300.md) |
| `Malloc` | `0x325e10` | No | [`function doc`](../functions/CMemoryHeap_Malloc_0x325e10.md) |
| `Init` | `0x326dc0` | No | [`function doc`](../functions/CMemoryHeap_Init_0x326dc0.md) |
| `FillInBlockData` | `0x32fd50` | No | [`function doc`](../functions/CMemoryHeap_FillInBlockData_0x32fd50.md) |
| `CMemoryHeap` | `0x7f6b2c` | No | [`function doc`](../functions/CMemoryHeap_CMemoryHeap_0x7f6b2c.md) |
| `Init` | `0x7f6b34` | No | [`function doc`](../functions/CMemoryHeap_Init_0x7f6b34.md) |
| `Malloc` | `0x7f6c3c` | No | [`function doc`](../functions/CMemoryHeap_Malloc_0x7f6c3c.md) |
| `Shutdown` | `0x7f6d88` | No | [`function doc`](../functions/CMemoryHeap_Shutdown_0x7f6d88.md) |
| `PrintMemoryLeaks` | `0x7f6db0` | No | [`function doc`](../functions/CMemoryHeap_PrintMemoryLeaks_0x7f6db0.md) |
| `RegisterMalloc` | `0x7f6db4` | No | [`function doc`](../functions/CMemoryHeap_RegisterMalloc_0x7f6db4.md) |
| `Free` | `0x7f6ddc` | No | [`function doc`](../functions/CMemoryHeap_Free_0x7f6ddc.md) |
| `RegisterFree` | `0x7f6ef0` | No | [`function doc`](../functions/CMemoryHeap_RegisterFree_0x7f6ef0.md) |
| `Realloc` | `0x7f6f0c` | No | [`function doc`](../functions/CMemoryHeap_Realloc_0x7f6f0c.md) |
| `IntegrityCheck` | `0x7f7030` | No | [`function doc`](../functions/CMemoryHeap_IntegrityCheck_0x7f7030.md) |
| `GetSizeOfHoles` | `0x7f7124` | No | [`function doc`](../functions/CMemoryHeap_GetSizeOfHoles_0x7f7124.md) |
| `ParseHeap` | `0x7f71b4` | No | [`function doc`](../functions/CMemoryHeap_ParseHeap_0x7f71b4.md) |
| `SetDebugInfo` | `0x7f7340` | No | [`function doc`](../functions/CMemoryHeap_SetDebugInfo_0x7f7340.md) |
| `GetDebugInfo` | `0x7f7348` | No | [`function doc`](../functions/CMemoryHeap_GetDebugInfo_0x7f7348.md) |
| `MoveHeapBlock` | `0x7f7354` | No | [`function doc`](../functions/CMemoryHeap_MoveHeapBlock_0x7f7354.md) |
| `WhereShouldMemoryMove` | `0x7f73f8` | No | [`function doc`](../functions/CMemoryHeap_WhereShouldMemoryMove_0x7f73f8.md) |
| `MoveMemory` | `0x7f7498` | No | [`function doc`](../functions/CMemoryHeap_MoveMemory_0x7f7498.md) |
| `MoveMemory` | `0x7f75e0` | No | [`function doc`](../functions/CMemoryHeap_MoveMemory_0x7f75e0.md) |
| `FillInBlockData` | `0x7f7780` | No | [`function doc`](../functions/CMemoryHeap_FillInBlockData_0x7f7780.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`HeapBlockDesc`](HeapBlockDesc.md) |
| `struct_field` | [`HeapFreeBlockDesc`](HeapFreeBlockDesc.md) |
| `struct_field` | [`CommonSize`](CommonSize.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`CMemoryHeap`](CMemoryHeap.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CMemoryHeap`](CMemoryHeap.md) |
| `param_type` | [`FillInBlockData`](../types_funcdefs/FillInBlockData.md) |
| `param_type` | [`Free`](../types_funcdefs/Free.md) |
| `param_type` | [`GetSizeOfHoles`](../types_funcdefs/GetSizeOfHoles.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`IntegrityCheck`](../types_funcdefs/IntegrityCheck.md) |
| `param_type` | [`Malloc`](../types_funcdefs/Malloc.md) |
| `param_type` | [`MoveHeapBlock`](../types_funcdefs/MoveHeapBlock.md) |
| `param_type` | [`MoveMemory`](../types_funcdefs/MoveMemory.md) |
| `param_type` | [`MoveMemory.conflict`](../types_funcdefs/MoveMemory.conflict.md) |
| `param_type` | [`ParseHeap`](../types_funcdefs/ParseHeap.md) |
| `param_type` | [`PrintMemoryLeaks`](../types_funcdefs/PrintMemoryLeaks.md) |
| `param_type` | [`Realloc`](../types_funcdefs/Realloc.md) |
| `param_type` | [`RegisterFree`](../types_funcdefs/RegisterFree.md) |
| `param_type` | [`RegisterMalloc`](../types_funcdefs/RegisterMalloc.md) |
| `param_type` | [`Shutdown`](../types_funcdefs/Shutdown.md) |
| `param_type` | [`WhereShouldMemoryMove`](../types_funcdefs/WhereShouldMemoryMove.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pHeap | uint8 * | 8 |  |  |
| 0x8 | m_pHeapEnd | HeapBlockDesc * | 8 |  |  |
| 0x10 | m_startFreeBlock | HeapFreeBlockDesc | 40 |  |  |
| 0x38 | m_endFreeBlock | HeapFreeBlockDesc | 40 |  |  |
| 0x60 | m_pCommonSizes | CommonSize * | 8 |  |  |
| 0x68 | m_restrictMemoryMove | bool | 1 |  |  |
| 0x6c | m_memUsed | int32 | 4 |  |  |
| 0x70 | m_id | int32 | 4 |  |  |

## References: `CMemoryHeap`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x941ab0` | — | — | DATA | Yes |
| `0x32140c` | CMemoryHeap::CMemoryHeap | CMemoryHeap | COMPUTED_CALL | Yes |
| `0x8873d0` | — | — | INDIRECTION | Yes |
| `0x90e4d0` | — | — | DATA | Yes |
