# P-code Listing: `CatchIt`

> **Function:** `CatchIt` | **Entry:** `0x149025f` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `BuildCatchObject` | `0x14900e3` | — | [method.md](../BuildCatchObject_0x14900e3/method.md) | No |
| `_UnwindNestedFrames` | `0x148e530` | — | [method.md](../UnwindNestedFrames_0x148e530/method.md) | No |
| `___FrameUnwindToState` | `0x148fe18` | — | [method.md](../FrameUnwindToState_0x148fe18/method.md) | No |
| `CallCatchBlock` | `0x148ff39` | — | [method.md](../CallCatchBlock_0x148ff39/method.md) | No |
| `_JumpToContinuation` | `0x148e4f9` | — | [method.md](../JumpToContinuation_0x148e4f9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| _s_HandlerType * | _s_HandlerType | [doc](../../types/structs/s_HandlerType/s_HandlerType.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| _s_TryBlockMapEntry * | _s_TryBlockMapEntry | [doc](../../types/structs/s_TryBlockMapEntry/s_TryBlockMapEntry.md) |
| uchar | uchar | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1490262` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1490264` | **CBRANCH** | `` | `(ram, 0x1490273, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x149026c` | **CALL** | `` | `(ram, 0x14900e3, 8), (stack, 0x4, 4), (register, 0xc, 4),...` | Direct function call |
| | | | | | |
| 3 | `0x1490273` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x149027a` | **CBRANCH** | `` | `(ram, 0x149027f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x149027a` | **COPY** | `(unique, 0x100000e8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x149027d` | **BRANCH** | `` | `(ram, 0x1490282, 1)` | Unconditional jump to target address |
| 7 | `0x149027d` | **COPY** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1490282` | **CALL** | `` | `(ram, 0x148e530, 8), (unique, 0x100000f0, 4), (stack, 0x4...` | Direct function call |
| 9 | `0x1490282` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1490282` | **CAST** | `(unique, 0x100000f0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1490290` | **CALL** | `` | `(ram, 0x148fe18, 8)` | Direct function call |
| 12 | `0x1490290` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000e4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1490290` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1490295` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x1490295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x1490295` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14902a0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x14902a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x14902a4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x14902b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148ff39, 8), (stack, 0x4, 4), (unique, 0x100000f8...` | Direct function call |
| 21 | `0x14902b1` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 22 | `0x14902b1` | **CAST** | `(unique, 0x100000fc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 23 | `0x14902b1` | **CAST** | `(unique, 0x10000100, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x14902b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x14902bb` | **CBRANCH** | `` | `(ram, 0x14902c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14902bf` | **CALL** | `` | `(ram, 0x148e4f9, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 27 | `0x14902bf` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x14902c5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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