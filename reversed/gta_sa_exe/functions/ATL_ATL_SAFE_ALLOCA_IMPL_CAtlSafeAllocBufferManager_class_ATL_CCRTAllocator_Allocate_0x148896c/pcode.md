# P-code Listing: `Allocate`

> **Function:** `Allocate` | **Entry:** `0x148896c` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` |
| **Qualified namespace** | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014889bc` | `0x14889bc` | — | [method.md](../FUN_014889bc_0x14889bc/method.md) | No |
| `GetData` | `0x1489b2c` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::CAtlSafeAllocBufferNode | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_CAtlSafeAllocBufferN_0x1489b2c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> * | CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [doc](../../types/structs/CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator/CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator.md) |
| CAtlSafeAllocBufferNode * | CAtlSafeAllocBufferNode | [doc](../../types/structs/CAtlSafeAllocBufferNode/CAtlSafeAllocBufferNode.md) |
| ulong | ulong | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1488978` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 1 | `0x148897c` | **CALL** | `(unique, 0x10000022, 4)` | `(ram, 0x14889bc, 8), (register, 0x0, 4)` | Direct function call |
| 2 | `0x148897c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1488987` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x148898b` | **CBRANCH** | `` | `(ram, 0x1488991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x148898d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x148898f` | **BRANCH** | `` | `(ram, 0x14889ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x1488997` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000026, 4)` | Load value from memory address |
| 8 | `0x1488997` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1488999` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002a, 4), (unique, 0x17...` | Store value to memory address |
| 10 | `0x1488999` | **CAST** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14889a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002e, 4), (register, 0x...` | Store value to memory address |
| 12 | `0x14889a1` | **CAST** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14889a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1489b2c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x14889ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x14889ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |