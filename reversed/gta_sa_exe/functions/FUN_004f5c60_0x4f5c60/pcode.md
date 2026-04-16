# P-code Listing: `FUN_004f5c60`

> **Function:** `FUN_004f5c60` | **Entry:** `0x4f5c60` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f5c60` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4f5c62` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4f5c62` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x4f5c65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x4f5c65` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x8cc164, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f5c65` | **INT_MULT** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 6 | `0x4f5c65` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000053, 4), (unique, 0x1000005f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4f5c72` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x1000006f, 4)` | Floating-point less-than |
| 8 | `0x4f5c72` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4f5c75` | **CBRANCH** | `` | `(ram, 0x4f5c7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4f5c77` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 11 | `0x4f5c7c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 2), (const, 0x5, 2)` | Signed integer less-than (<) |
| 12 | `0x4f5c7c` | **CBRANCH** | `` | `(ram, 0x4f5c62, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4f5c7e` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x4f5c8a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x4f5c8d` | **CBRANCH** | `` | `(ram, 0x4f5ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4f5c8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4f5c93` | **CBRANCH** | `` | `(ram, 0x4f5ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4f5c99` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19 | `0x4f5ca4` | **CBRANCH** | `` | `(ram, 0x4f5ce0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4f5ca6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4f5ca9` | **CBRANCH** | `` | `(ram, 0x4f5ce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4f5cab` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 23 | `0x4f5caf` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x4f5cb2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x4f5cb5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4f5cb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000073, 4)` | Load value from memory address |
| 27 | `0x4f5cb5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 28 | `0x4f5cb5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 29 | `0x4f5cb5` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x8cc15c, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f5cb5` | **CAST** | `(unique, 0x10000073, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4f5cbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x4f5cbb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000077, 4)` | P-code operation |
| 33 | `0x4f5cbb` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0x8cc164, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f5cbb` | **INT_MULT** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 35 | `0x4f5cbb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4), (unique, 0x10000067, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 36 | `0x4f5cbb` | **CAST** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4f5cc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4f5cc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007b, 4)` | Load value from memory address |
| 39 | `0x4f5cc1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 40 | `0x4f5cc1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 41 | `0x4f5cc1` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0x8cc15c, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f5cc1` | **CAST** | `(unique, 0x1000007b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4f5cc7` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 44 | `0x4f5cc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4f5cc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4)` | Load value from memory address |
| 46 | `0x4f5cc9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 47 | `0x4f5cc9` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x8cc168, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f5cc9` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4f5ccf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4f5ccf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000083, 4)` | Load value from memory address |
| 51 | `0x4f5ccf` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 52 | `0x4f5ccf` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 53 | `0x4f5ccf` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x8cc160, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x4f5ccf` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4f5cd5` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x4f5cd7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4f5cd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000087, 4)` | Load value from memory address |
| 58 | `0x4f5cd7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 59 | `0x4f5cd7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 60 | `0x4f5cd7` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0x8cc160, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x4f5cd7` | **CAST** | `(unique, 0x10000087, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4f5cdd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 63 | `0x4f5cdd` | **COPY** | `(ram, 0x8cc168, 4)` | `(ram, 0x8cc168, 4)` | Direct copy/assignment of a value |
| 64 | `0x4f5cdd` | **COPY** | `(ram, 0x8cc188, 4)` | `(ram, 0x8cc188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x4f5ce0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc168, 4)` | P-code operation |
| | | | | | |
| 66 | `0x4f5ce6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 67 | `0x4f5ce6` | **COPY** | `(ram, 0x8cc168, 4)` | `(ram, 0x8cc168, 4)` | Direct copy/assignment of a value |
| 68 | `0x4f5ce6` | **COPY** | `(ram, 0x8cc188, 4)` | `(ram, 0x8cc188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4f5ce9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc188, 4)` | P-code operation |
| | | | | | |
| 70 | `0x4f5cef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 71 | `0x4f5cef` | **COPY** | `(ram, 0x8cc168, 4)` | `(ram, 0x8cc168, 4)` | Direct copy/assignment of a value |
| 72 | `0x4f5cef` | **COPY** | `(ram, 0x8cc188, 4)` | `(ram, 0x8cc188, 4)` | Direct copy/assignment of a value |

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