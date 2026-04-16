# P-code Listing: `CatchIt`

> **Function:** `CatchIt` | **Entry:** `0x8276e7` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `BuildCatchObject` | `0x82745f` | — | [method.md](../BuildCatchObject_0x82745f/method.md) | No |
| `_UnwindNestedFrames` | `0x82154e` | — | [method.md](../UnwindNestedFrames_0x82154e/method.md) | No |
| `___FrameUnwindToState` | `0x826f9a` | — | [method.md](../FrameUnwindToState_0x826f9a/method.md) | No |
| `FUN_008272b8` | `0x8272b8` | — | [method.md](../FUN_008272b8_0x8272b8/method.md) | No |
| `_JumpToContinuation` | `0x821509` | — | [method.md](../JumpToContinuation_0x821509/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| void * | void | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| _s_HandlerType * | _s_HandlerType | [doc](../../types/structs/s_HandlerType/s_HandlerType.md) |
| _s_TryBlockMapEntry * | _s_TryBlockMapEntry | [doc](../../types/structs/s_TryBlockMapEntry/s_TryBlockMapEntry.md) |
| int | int | — |
| uchar | uchar | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8276ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x8276ec` | **CBRANCH** | `` | `(ram, 0x8276fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x8276f4` | **CALL** | `` | `(ram, 0x82745f, 8), (stack, 0x4, 4), (register, 0xc, 4), ...` | Direct function call |
| | | | | | |
| 3 | `0x8276fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x827702` | **CBRANCH** | `` | `(ram, 0x827707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x827702` | **COPY** | `(unique, 0x100000b1, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x827705` | **BRANCH** | `` | `(ram, 0x82770a, 1)` | Unconditional jump to target address |
| 7 | `0x827705` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x82770a` | **CALL** | `` | `(ram, 0x82154e, 8), (unique, 0x100000b9, 4), (stack, 0x4, 4)` | Direct function call |
| 9 | `0x82770a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x82770a` | **CAST** | `(unique, 0x100000b9, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x827718` | **CALL** | `` | `(ram, 0x826f9a, 8)` | Direct function call |
| | | | | | |
| 12 | `0x82771d` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x82771d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x82771d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x827728` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x82772c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x82772c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x827739` | **CALL** | `(unique, 0x100000c1, 4)` | `(ram, 0x8272b8, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x827739` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x827741` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x827743` | **CBRANCH** | `` | `(ram, 0x82774c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x827747` | **CALL** | `` | `(ram, 0x821509, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 23 | `0x827747` | **CAST** | `(unique, 0x100000c5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x82774d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |