# P-code Listing: `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>`

> **Function:** `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | **Entry:** `0x14889dc` | **Total ops:** 14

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
| `FUN_01488a1c` | `0x1488a1c` | — | [method.md](../FUN_01488a1c_0x1488a1c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> * | CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [doc](../../types/structs/CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator/CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator.md) |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14889e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001a, 4)` | Load value from memory address |
| 1 | `0x14889e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x14889e8` | **CAST** | `(unique, 0x1000001a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14889eb` | **CBRANCH** | `` | `(ram, 0x1488a0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14889f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001e, 4)` | Load value from memory address |
| 5 | `0x14889f0` | **CAST** | `(unique, 0x1000001e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14889f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000022, 4)` | Load value from memory address |
| 7 | `0x14889f8` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14889fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x14889ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000026, 4), (unique, 0x17...` | Store value to memory address |
| 10 | `0x14889ff` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1488a05` | **CALL** | `` | `(ram, 0x1488a1c, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x1488a0d` | **BRANCH** | `` | `(ram, 0x14889e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x1488a12` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |