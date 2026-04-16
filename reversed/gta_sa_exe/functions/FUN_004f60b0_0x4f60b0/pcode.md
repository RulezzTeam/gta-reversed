# P-code Listing: `FUN_004f60b0`

> **Function:** `FUN_004f60b0` | **Entry:** `0x4f60b0` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f60b0` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4f60b2` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4f60b2` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x4f60b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x4f60b5` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x8cc18c, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f60b5` | **INT_MULT** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 6 | `0x4f60b5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000053, 4), (unique, 0x1000005f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4f60c2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x1000006f, 4)` | Floating-point less-than |
| 8 | `0x4f60c2` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4f60c5` | **CBRANCH** | `` | `(ram, 0x4f60ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4f60c7` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 11 | `0x4f60cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 2), (const, 0x5, 2)` | Signed integer less-than (<) |
| 12 | `0x4f60cc` | **CBRANCH** | `` | `(ram, 0x4f60b2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4f60ce` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x4f60da` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x4f60dd` | **CBRANCH** | `` | `(ram, 0x4f6139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4f60df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4f60e3` | **CBRANCH** | `` | `(ram, 0x4f6139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4f60e9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19 | `0x4f60f4` | **CBRANCH** | `` | `(ram, 0x4f6130, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4f60f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4f60f9` | **CBRANCH** | `` | `(ram, 0x4f6130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4f60fb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 23 | `0x4f60ff` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x4f6102` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x4f6105` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4f6105` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000073, 4)` | Load value from memory address |
| 27 | `0x4f6105` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 28 | `0x4f6105` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 29 | `0x4f6105` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x8cc184, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f6105` | **CAST** | `(unique, 0x10000073, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4f610b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x4f610b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000077, 4)` | P-code operation |
| 33 | `0x4f610b` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0x8cc18c, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f610b` | **INT_MULT** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 35 | `0x4f610b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4), (unique, 0x10000067, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 36 | `0x4f610b` | **CAST** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4f6111` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4f6111` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007b, 4)` | Load value from memory address |
| 39 | `0x4f6111` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 40 | `0x4f6111` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 41 | `0x4f6111` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0x8cc184, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f6111` | **CAST** | `(unique, 0x1000007b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4f6117` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 44 | `0x4f6119` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4f6119` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4)` | Load value from memory address |
| 46 | `0x4f6119` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 47 | `0x4f6119` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x8cc190, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f6119` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4f611f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4f611f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000083, 4)` | Load value from memory address |
| 51 | `0x4f611f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 52 | `0x4f611f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 53 | `0x4f611f` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x8cc188, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x4f611f` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4f6125` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x4f6127` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4f6127` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000087, 4)` | Load value from memory address |
| 58 | `0x4f6127` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 59 | `0x4f6127` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 60 | `0x4f6127` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0x8cc188, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x4f6127` | **CAST** | `(unique, 0x10000087, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4f612d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 63 | `0x4f612d` | **COPY** | `(ram, 0x8cc190, 4)` | `(ram, 0x8cc190, 4)` | Direct copy/assignment of a value |
| 64 | `0x4f612d` | **COPY** | `(ram, 0x8cc1b0, 4)` | `(ram, 0x8cc1b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x4f6130` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc190, 4)` | P-code operation |
| | | | | | |
| 66 | `0x4f6136` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 67 | `0x4f6136` | **COPY** | `(ram, 0x8cc190, 4)` | `(ram, 0x8cc190, 4)` | Direct copy/assignment of a value |
| 68 | `0x4f6136` | **COPY** | `(ram, 0x8cc1b0, 4)` | `(ram, 0x8cc1b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4f6139` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc1b0, 4)` | P-code operation |
| | | | | | |
| 70 | `0x4f613f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 71 | `0x4f613f` | **COPY** | `(ram, 0x8cc190, 4)` | `(ram, 0x8cc190, 4)` | Direct copy/assignment of a value |
| 72 | `0x4f613f` | **COPY** | `(ram, 0x8cc1b0, 4)` | `(ram, 0x8cc1b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |