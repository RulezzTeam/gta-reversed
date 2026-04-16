# P-code Listing: `CatchIt`

> **Function:** `CatchIt` | **Entry:** `0x14b3cb0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `BuildCatchObject` | `0x14b3b34` | — | [method.md](../BuildCatchObject_0x14b3b34/method.md) | No |
| `_UnwindNestedFrames` | `0x14b09aa` | — | [method.md](../UnwindNestedFrames_0x14b09aa/method.md) | No |
| `___FrameUnwindToState` | `0x14b3869` | — | [method.md](../FrameUnwindToState_0x14b3869/method.md) | No |
| `CallCatchBlock` | `0x14b398a` | — | [method.md](../CallCatchBlock_0x14b398a/method.md) | No |
| `_JumpToContinuation` | `0x14b0973` | — | [method.md](../JumpToContinuation_0x14b0973/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| uchar | uchar | — |
| void * | void | — |
| _s_HandlerType * | _s_HandlerType | [doc](../../types/structs/s_HandlerType/s_HandlerType.md) |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| _s_TryBlockMapEntry * | _s_TryBlockMapEntry | [doc](../../types/structs/s_TryBlockMapEntry/s_TryBlockMapEntry.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b3cb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x14b3cb5` | **CBRANCH** | `` | `(ram, 0x14b3cc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14b3cbd` | **CALL** | `` | `(ram, 0x14b3b34, 8), (stack, 0x4, 4), (register, 0xc, 4),...` | Direct function call |
| | | | | | |
| 3 | `0x14b3cc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x14b3ccb` | **CBRANCH** | `` | `(ram, 0x14b3cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x14b3ccb` | **COPY** | `(unique, 0x100000e8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14b3cce` | **BRANCH** | `` | `(ram, 0x14b3cd3, 1)` | Unconditional jump to target address |
| 7 | `0x14b3cce` | **COPY** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14b3cd3` | **CALL** | `` | `(ram, 0x14b09aa, 8), (unique, 0x100000f0, 4), (stack, 0x4...` | Direct function call |
| 9 | `0x14b3cd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x14b3cd3` | **CAST** | `(unique, 0x100000f0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14b3ce1` | **CALL** | `` | `(ram, 0x14b3869, 8)` | Direct function call |
| 12 | `0x14b3ce1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000e4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14b3ce1` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14b3ce6` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x14b3ce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x14b3ce6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14b3cf1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x14b3cf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x14b3cf5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x14b3d02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b398a, 8), (stack, 0x4, 4), (unique, 0x100000f8...` | Direct function call |
| 21 | `0x14b3d02` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 22 | `0x14b3d02` | **CAST** | `(unique, 0x100000fc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 23 | `0x14b3d02` | **CAST** | `(unique, 0x10000100, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x14b3d0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x14b3d0c` | **CBRANCH** | `` | `(ram, 0x14b3d15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14b3d10` | **CALL** | `` | `(ram, 0x14b0973, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 27 | `0x14b3d10` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x14b3d16` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |