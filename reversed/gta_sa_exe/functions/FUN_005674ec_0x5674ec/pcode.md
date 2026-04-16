# P-code Listing: `FUN_005674ec`

> **Function:** `FUN_005674ec` | **Entry:** `0x5674ec` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_00564500` | `0x564500` | — | [method.md](../FUN_00564500_0x564500/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |
| bool | bool | — |
| uint | uint | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5674ec` | **CBRANCH** | `` | `(ram, 0x5674f7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1 | `0x5674ec` | **COPY** | `(unique, 0x100000f9, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5674ee` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 3 | `0x5674f5` | **BRANCH** | `` | `(ram, 0x567505, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x5674f7` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 5 | `0x5674f7` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5674f7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x5674fc` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x567505` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x56750d` | **COPY** | `(ram, 0xb7cd60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x567517` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x30, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x567519` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x567522` | **FLOAT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000003b, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x567528` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000003f, 4)` | P-code operation |
| | | | | | |
| 14 | `0x56752b` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 15 | `0x56752b` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x56752b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x567530` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 18 | `0x567530` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x567530` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x567535` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x567535` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x30, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x567538` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x567540` | **FLOAT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x567546` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000005f, 4)` | P-code operation |
| | | | | | |
| 25 | `0x567549` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 26 | `0x567549` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x567549` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x567551` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 29 | `0x567551` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x567551` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x56756b` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x567570` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x567575` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000fd, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 34 | `0x567575` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x567575` | **CAST** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x56757c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x56757d` | **INT_AND** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| 38 | `0x56757d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x567586` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000105, 4)` | Signed integer less-than (<) |
| 40 | `0x567586` | **CBRANCH** | `` | `(ram, 0x567590, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 41 | `0x567586` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x567588` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x567590` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(register, 0x4, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x567594` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000109, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 45 | `0x567594` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x567594` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x567597` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x567598` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x56759d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000010d, 4)` | Signed integer less-than (<) |
| 50 | `0x56759d` | **CBRANCH** | `` | `(ram, 0x5675a4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 51 | `0x56759d` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x56759f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5675a4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x5675b5` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0x58, 4), (stack, 0x54, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 55 | `0x5675db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (unique, 0x100000f9, 4), (unique, 0x1...` | Direct function call |
| 56 | `0x5675db` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5675db` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5675db` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x38, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5675db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x3c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5675db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x40, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5675db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0x44, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5675db` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5675db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x4c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5675db` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x50, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5675db` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5675db` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x5675e0` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x5675e8` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 69 | `0x5675eb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 70 | `0x5675f0` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x5675f0` | **INT_MULT** | `(unique, 0x100000e9, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 72 | `0x5675f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5675f7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x10000111, 4)` | Integer addition |
| 74 | `0x5675f7` | **CAST** | `(unique, 0x10000111, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5675fa` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x5675fa` | **INT_MULT** | `(unique, 0x100000f1, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 77 | `0x5675fa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x567602` | **CALL** | `` | `(ram, 0x564500, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 79 | `0x567602` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x567602` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x567611` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 82 | `0x567611` | **COPY** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4)` | Direct copy/assignment of a value |
| 83 | `0x567611` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |