# P-code Listing: `TranslatorGuardHandler`

> **Function:** `TranslatorGuardHandler` | **Entry:** `0x148e6b8` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___InternalCxxFrameHandler` | `0x1490574` | — | [method.md](../InternalCxxFrameHandler_0x1490574/method.md) | No |
| `_UnwindNestedFrames` | `0x148e530` | — | [method.md](../UnwindNestedFrames_0x148e530/method.md) | No |
| `_CallSETranslator` | `0x148e5f3` | — | [method.md](../CallSETranslator_0x148e5f3/method.md) | No |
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
| 0 | `0x148e6c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x148e6c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4)` | Load value from memory address |
| 2 | `0x148e6c1` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148e6c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x100141a4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x148e6ca` | **CBRANCH** | `` | `(ram, 0x148e6e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x148e6cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x148e6cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e3, 4)` | Load value from memory address |
| 7 | `0x148e6cf` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x148e6d2` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x148e6d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x148e6d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4), (register, 0x...` | Store value to memory address |
| 11 | `0x148e6d8` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148e6d8` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x148e6dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x148e6de` | **BRANCH** | `` | `(ram, 0x148e767, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x148e6e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x148e6e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| 17 | `0x148e6e6` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x148e6e9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x66, 4)` | Bitwise AND |
| 19 | `0x148e6e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x148e6ec` | **CBRANCH** | `` | `(ram, 0x148e6fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x148e6f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x148e6f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000df, 4), (const, 0x1, 4)` | Store value to memory address |
| 23 | `0x148e6f1` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148e6f1` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x148e6fb` | **BRANCH** | `` | `(ram, 0x148e767, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x148e702` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x148e702` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4)` | Load value from memory address |
| 28 | `0x148e702` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x148e708` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x148e708` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4)` | Load value from memory address |
| 31 | `0x148e708` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x148e70e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x148e70e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4)` | Load value from memory address |
| 34 | `0x148e70e` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x148e719` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x148e719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4)` | Load value from memory address |
| 37 | `0x148e719` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x148e71f` | **CALL** | `` | `(ram, 0x1490574, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 39 | `0x148e71f` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x148e71f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x148e72a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x148e72a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4)` | Load value from memory address |
| 43 | `0x148e72a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x148e72a` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x148e72e` | **CBRANCH** | `` | `(ram, 0x148e73b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x148e736` | **CALL** | `` | `(ram, 0x148e530, 8), (unique, 0x100000d7, 4), (stack, 0x4...` | Direct function call |
| 47 | `0x148e736` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148e736` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x148e736` | **CAST** | `(unique, 0x100000d7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x148e73b` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x148e73b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x148e745` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x148e745` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x148e74e` | **CALL** | `` | `(ram, 0x148e5f3, 8), (const, 0x123, 4), (unique, 0x6600, ...` | Direct function call |
| 55 | `0x148e74e` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x148e74e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x148e762` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 58 | `0x148e762` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x148e762` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x148e762` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x148e767` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x148e769` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x148e769` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |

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
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |