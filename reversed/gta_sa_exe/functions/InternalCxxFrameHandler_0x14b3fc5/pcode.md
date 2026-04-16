# P-code Listing: `___InternalCxxFrameHandler`

> **Function:** `___InternalCxxFrameHandler` | **Entry:** `0x14b3fc5` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x14b4094` | — | [method.md](../inconsistency_0x14b4094/method.md) | No |
| `___FrameUnwindToState` | `0x14b3869` | — | [method.md](../FrameUnwindToState_0x14b3869/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FindHandler` | `0x14b3dd3` | — | [method.md](../FindHandler_0x14b3dd3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| void * | void | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| uchar | uchar | — |
| undefined4 | undefined4 | — |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b3fcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000db, 4)` | Load value from memory address |
| 1 | `0x14b3fcc` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14b3fcf` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1fffffff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x14b3fd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19930520, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x14b3fdb` | **CBRANCH** | `` | `(ram, 0x14b3fe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14b3fdd` | **CALL** | `` | `(ram, 0x14b4094, 8)` | Direct function call |
| | | | | | |
| 6 | `0x14b3fe5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x14b3fe5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x14b3fe5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100000e7, 1), (const, 0x66, 1)` | Bitwise AND |
| 9 | `0x14b3fe5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x14b3fe5` | **CAST** | `(unique, 0x100000e7, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14b3fe9` | **CBRANCH** | `` | `(ram, 0x14b400a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14b3feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x14b3feb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x14b3feb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x14b3fef` | **CBRANCH** | `` | `(ram, 0x14b4060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14b3ff1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x14b3ff5` | **CBRANCH** | `` | `(ram, 0x14b4060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14b4000` | **CALL** | `` | `(ram, 0x14b3869, 8), (stack, 0x8, 4), (stack, 0x10, 4), (...` | Direct function call |
| | | | | | |
| 19 | `0x14b4008` | **BRANCH** | `` | `(ram, 0x14b4060, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x14b400a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x14b400a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x14b400a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x14b400e` | **CBRANCH** | `` | `(ram, 0x14b4060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14b4010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 25 | `0x14b4010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 26 | `0x14b4010` | **CAST** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x14b4016` | **CBRANCH** | `` | `(ram, 0x14b4044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14b4018` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x14b4018` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4)` | Load value from memory address |
| 30 | `0x14b4018` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x14b401b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x19930520, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 32 | `0x14b401b` | **CBRANCH** | `` | `(ram, 0x14b4044, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14b401d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x14b401d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4)` | Load value from memory address |
| 35 | `0x14b401d` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x14b4020` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x14b4020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x14b4020` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x14b4023` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x14b4025` | **CBRANCH** | `` | `(ram, 0x14b4044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14b403d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| | | | | | |
| 42 | `0x14b4058` | **CALL** | `` | `(ram, 0x14b3dd3, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 43 | `0x14b4063` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 44 | `0x14b4063` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14b4066` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x14b4066` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |