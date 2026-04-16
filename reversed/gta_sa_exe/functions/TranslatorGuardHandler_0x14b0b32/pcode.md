# P-code Listing: `TranslatorGuardHandler`

> **Function:** `TranslatorGuardHandler` | **Entry:** `0x14b0b32` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___InternalCxxFrameHandler` | `0x14b3fc5` | — | [method.md](../InternalCxxFrameHandler_0x14b3fc5/method.md) | No |
| `_UnwindNestedFrames` | `0x14b09aa` | — | [method.md](../UnwindNestedFrames_0x14b09aa/method.md) | No |
| `_CallSETranslator` | `0x14b0a6d` | — | [method.md](../CallSETranslator_0x14b0a6d/method.md) | No |
| `?` | `(stack, 0xfffffffffffffff8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _EXCEPTION_DISPOSITION | _EXCEPTION_DISPOSITION | [doc](../../types/enums/EXCEPTION_DISPOSITION/EXCEPTION_DISPOSITION.md) |
| undefined * | undefined | — |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| TranslatorGuardRN * | TranslatorGuardRN | [doc](../../types/structs/TranslatorGuardRN/TranslatorGuardRN.md) |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0b3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x14b0b3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4)` | Load value from memory address |
| 2 | `0x14b0b3b` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14b0b3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8504c483, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x14b0b44` | **CBRANCH** | `` | `(ram, 0x14b0b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14b0b49` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x14b0b49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e3, 4)` | Load value from memory address |
| 7 | `0x14b0b49` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14b0b4c` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x14b0b52` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x14b0b52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4), (register, 0x...` | Store value to memory address |
| 11 | `0x14b0b52` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14b0b57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14b0b58` | **BRANCH** | `` | `(ram, 0x14b0be1, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x14b0b60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x14b0b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| 16 | `0x14b0b60` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14b0b63` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x66, 4)` | Bitwise AND |
| 18 | `0x14b0b63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x14b0b66` | **CBRANCH** | `` | `(ram, 0x14b0b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14b0b6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x14b0b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000df, 4), (const, 0x1, 4)` | Store value to memory address |
| 22 | `0x14b0b6b` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x14b0b75` | **BRANCH** | `` | `(ram, 0x14b0be1, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x14b0b7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x14b0b7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4)` | Load value from memory address |
| 26 | `0x14b0b7c` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x14b0b82` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x14b0b82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4)` | Load value from memory address |
| 29 | `0x14b0b82` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x14b0b88` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x14b0b88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4)` | Load value from memory address |
| 32 | `0x14b0b88` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x14b0b93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x14b0b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4)` | Load value from memory address |
| 35 | `0x14b0b93` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x14b0b99` | **CALL** | `` | `(ram, 0x14b3fc5, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 37 | `0x14b0b99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x14b0ba4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x14b0ba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4)` | Load value from memory address |
| 40 | `0x14b0ba4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x14b0ba4` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x14b0ba8` | **CBRANCH** | `` | `(ram, 0x14b0bb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14b0bb0` | **CALL** | `` | `(ram, 0x14b09aa, 8), (unique, 0x100000d7, 4), (stack, 0x4...` | Direct function call |
| 44 | `0x14b0bb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14b0bb0` | **CAST** | `(unique, 0x100000d7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x14b0bb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x14b0bbf` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x14b0bbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x14b0bc8` | **CALL** | `` | `(ram, 0x14b0a6d, 8), (const, 0x123, 4), (unique, 0x6600, ...` | Direct function call |
| 50 | `0x14b0bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x14b0bdc` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 52 | `0x14b0bdc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 53 | `0x14b0be3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |