# P-code Listing: `FUN_006c6890`

> **Function:** `FUN_006c6890` | **Entry:** `0x6c6890` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00417610` | `0x417610` | — | [method.md](../FUN_00417610_0x417610/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c689e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x6c68a0` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x6c68a0` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6c68a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 4 | `0x6c68a2` | **FLOAT_SUB** | `(unique, 0x1000002d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x6c68a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6c68a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6c68ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6c68ac` | **FLOAT_SUB** | `(unique, 0x1000003d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9 | `0x6c68ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6c68b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6c68b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x6c68b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6c68b6` | **FLOAT_SUB** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 14 | `0x6c68b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x6c68bd` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000049, 4), (unique, 0x10000049, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x6c68c3` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x1000002d, 4), (unique, 0x1000002d, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x6c68c7` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000a1, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x6c68cd` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x1000003d, 4), (unique, 0x1000003d, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x6c68d1` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x100000c1, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x6c68d3` | **FLOAT_SQRT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000089, 4)` | Floating-point square root |
| | | | | | |
| 21 | `0x6c68d5` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000081, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x6c68dd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000049, 4), (unique, 0x10000079, 4)` | Floating-point less-than |
| | | | | | |
| 23 | `0x6c68e4` | **CBRANCH** | `` | `(ram, 0x6c69ae, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6c68eb` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc1c964, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c68eb` | **COPY** | `(unique, 0x1000014d, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6c68f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x6c68f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6c68f0` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x1000014d, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x6c68f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x6c68f4` | **CBRANCH** | `` | `(ram, 0x6c699e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6c68fa` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 32 | `0x6c68fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6c68fa` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 34 | `0x6c68fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x6c68fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6c6901` | **CBRANCH** | `` | `(ram, 0x6c699e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6c6907` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x6c690b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xbedc28f6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6c6913` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3fbeb852, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6c691b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6c6923` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x6c6923` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6c6923` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6c6928` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x6c692d` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 46 | `0x6c692d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6c692d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6c692d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6c6932` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x6c6939` | **CALL** | `(unique, 0x10000156, 10)` | `(ram, 0x417610, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 51 | `0x6c6939` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6c6939` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6c6939` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6c6939` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000156, 10)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6c693e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f4ccccd, 4)` | P-code operation |
| 56 | `0x6c693e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 57 | `0x6c694c` | **CBRANCH** | `` | `(ram, 0x6c699e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6c694e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 59 | `0x6c694e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6c694e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6c694e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x6c6958` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| | | | | | |
| 63 | `0x6c695b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18700, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x6c695e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x6c6968` | **INT2FLOAT** | `(unique, 0x10000115, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 66 | `0x6c696c` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x10000115, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x6c6972` | **FLOAT_SUB** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000109, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x6c6978` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x8ac, 4)` | Integer addition |
| 69 | `0x6c6978` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 70 | `0x6c6978` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6c697e` | **LOAD** | `(unique, 0x10000164, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 72 | `0x6c697e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6c6980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x6c6982` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 75 | `0x6c6982` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6c6982` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6c6982` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x6c698d` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 79 | `0x6c698d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x6c698d` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x6c698d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6c698d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6c698d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6c698d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6c6993` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x6c6995` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x9b9, 4)` | Integer addition |
| 87 | `0x6c6995` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x6c6995` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6c699c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6c699e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6c699e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x6c69a7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000170, 4), (const, 0xc1c96c, 4)` | Signed integer less-than (<) |
| 93 | `0x6c69a7` | **CBRANCH** | `` | `(ram, 0x6c68f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6c69a7` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6c69ae` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x6c69b0` | **COPY** | `(register, 0x0, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x6c69b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |