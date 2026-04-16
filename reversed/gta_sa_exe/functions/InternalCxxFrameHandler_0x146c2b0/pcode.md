# P-code Listing: `___InternalCxxFrameHandler`

> **Function:** `___InternalCxxFrameHandler` | **Entry:** `0x146c2b0` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x146c37f` | — | [method.md](../inconsistency_0x146c37f/method.md) | No |
| `___FrameUnwindToState` | `0x146bb54` | — | [method.md](../FrameUnwindToState_0x146bb54/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FindHandler` | `0x146c0be` | — | [method.md](../FindHandler_0x146c0be/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| undefined4 | undefined4 | — |
| uchar | uchar | — |
| int | int | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146c2b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000db, 4)` | Load value from memory address |
| 1 | `0x146c2b7` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x146c2ba` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1fffffff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x146c2c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19930520, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x146c2c6` | **CBRANCH** | `` | `(ram, 0x146c2cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x146c2c8` | **CALL** | `` | `(ram, 0x146c37f, 8)` | Direct function call |
| | | | | | |
| 6 | `0x146c2d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x146c2d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x146c2d0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100000e7, 1), (const, 0x66, 1)` | Bitwise AND |
| 9 | `0x146c2d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x146c2d0` | **CAST** | `(unique, 0x100000e7, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x146c2d4` | **CBRANCH** | `` | `(ram, 0x146c2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x146c2d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x146c2d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x146c2d6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x146c2da` | **CBRANCH** | `` | `(ram, 0x146c34b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x146c2dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x146c2e0` | **CBRANCH** | `` | `(ram, 0x146c34b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x146c2eb` | **CALL** | `` | `(ram, 0x146bb54, 8), (stack, 0x8, 4), (stack, 0x10, 4), (...` | Direct function call |
| | | | | | |
| 19 | `0x146c2f3` | **BRANCH** | `` | `(ram, 0x146c34b, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x146c2f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x146c2f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x146c2f5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x146c2f9` | **CBRANCH** | `` | `(ram, 0x146c34b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x146c2fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 25 | `0x146c2fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 26 | `0x146c2fb` | **CAST** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x146c301` | **CBRANCH** | `` | `(ram, 0x146c32f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x146c303` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x146c303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4)` | Load value from memory address |
| 30 | `0x146c303` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x146c306` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x19930520, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 32 | `0x146c306` | **CBRANCH** | `` | `(ram, 0x146c32f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x146c308` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x146c308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4)` | Load value from memory address |
| 35 | `0x146c308` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x146c30b` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x146c30b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x146c30b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x146c30e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x146c310` | **CBRANCH** | `` | `(ram, 0x146c32f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x146c328` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| | | | | | |
| 42 | `0x146c343` | **CALL** | `` | `(ram, 0x146c0be, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 43 | `0x146c34e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 44 | `0x146c34e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x146c351` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x146c351` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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