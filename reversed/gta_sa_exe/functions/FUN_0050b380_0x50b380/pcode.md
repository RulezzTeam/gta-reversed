# P-code Listing: `FUN_0050b380`

> **Function:** `FUN_0050b380` | **Entry:** `0x50b380` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50b38b` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(stack, 0x14, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x50b38b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x50b38e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x50b394` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(stack, 0x14, 4), (const, 0x34, 4)` | Integer addition |
| 4 | `0x50b394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x50b394` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50b397` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(stack, 0x14, 4), (const, 0x38, 4)` | Integer addition |
| 7 | `0x50b397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x50b397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x50b39e` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x50b3aa` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x50b3b2` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000008, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x50b3b8` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x50b3bc` | **FLOAT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000010, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x50b3be` | **FLOAT_SUB** | `(unique, 0x10000024, 4)` | `(unique, 0x1000001c, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x50b3c2` | **FLOAT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000024, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x50b3c8` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(stack, 0x4, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x50b3ce` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(stack, 0x8, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x50b3d8` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(stack, 0xc, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x50b3e2` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (unique, 0x10000030, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x50b3ec` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (unique, 0x10000038, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x50b3f4` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000044, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x50b3fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 23 | `0x50b3fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x50b3fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x50b3fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x50b400` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x50b400` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x50b403` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(stack, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x50b403` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x50b403` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x50b406` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(stack, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x50b406` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x50b406` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x50b409` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(stack, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 35 | `0x50b409` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x50b409` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x50b410` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x50b416` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x50b41a` | **FLOAT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000016c, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x50b41e` | **FLOAT_MULT** | `(unique, 0x1000032c, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x50b422` | **FLOAT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x1000032c, 4), (unique, 0x10000164, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x50b424` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000158, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x50b42a` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (unique, 0x10000150, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x50b430` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(stack, 0x8, 4), (unique, 0x10000150, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x50b43a` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(stack, 0xc, 4), (unique, 0x10000150, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x50b442` | **FLOAT_SUB** | `(unique, 0x10000110, 4)` | `(unique, 0xa900, 4), (unique, 0x1000012c, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x50b44c` | **FLOAT_SUB** | `(unique, 0x100001c0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000138, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x50b454` | **FLOAT_SUB** | `(unique, 0x1000030c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000144, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x50b45e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 50 | `0x50b45e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x50b461` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 52 | `0x50b461` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x50b464` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 54 | `0x50b464` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x50b467` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(stack, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 56 | `0x50b467` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x50b467` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x50b46a` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(stack, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 59 | `0x50b46a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x50b46a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x50b46d` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 62 | `0x50b46d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x50b46d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x50b474` | **FLOAT_MULT** | `(unique, 0x100003d0, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x50b47a` | **FLOAT_MULT** | `(unique, 0x100003dc, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x50b47e` | **FLOAT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x100003dc, 4), (unique, 0x100003d0, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x50b482` | **FLOAT_MULT** | `(unique, 0x10000430, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x50b486` | **FLOAT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x10000430, 4), (unique, 0x100003c8, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x50b488` | **FLOAT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003bc, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x50b48e` | **FLOAT_MULT** | `(unique, 0x10000390, 4)` | `(stack, 0x4, 4), (unique, 0x100003b4, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x50b494` | **FLOAT_MULT** | `(unique, 0x1000039c, 4)` | `(stack, 0x8, 4), (unique, 0x100003b4, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x50b49e` | **FLOAT_MULT** | `(unique, 0x100003a8, 4)` | `(stack, 0xc, 4), (unique, 0x100003b4, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x50b4a6` | **FLOAT_SUB** | `(unique, 0x10000374, 4)` | `(unique, 0xa900, 4), (unique, 0x10000390, 4)` | Floating-point subtraction |
| | | | | | |
| 74 | `0x50b4b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 75 | `0x50b4b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x50b4b7` | **FLOAT_SUB** | `(unique, 0x10000424, 4)` | `(unique, 0xa900, 4), (unique, 0x1000039c, 4)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x50b4c7` | **FLOAT_SUB** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4), (unique, 0x100003a8, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x50b4cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 79 | `0x50b4cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x50b4ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 81 | `0x50b4ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x50b4d5` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000424, 4), (unique, 0x1000030c, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x50b4d9` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100001c0, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x50b4db` | **FLOAT_SUB** | `(unique, 0x10000260, 4)` | `(unique, 0x1000026c, 4), (unique, 0x10000220, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x50b4dd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000260, 4)` | Store value to memory address |
| | | | | | |
| 86 | `0x50b4df` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0x100002b0, 4), (unique, 0x10000110, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x50b4e7` | **FLOAT_MULT** | `(unique, 0x10000284, 4)` | `(unique, 0x10000374, 4), (unique, 0x1000030c, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x50b4e9` | **FLOAT_SUB** | `(unique, 0x10000288, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000284, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x50b4eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 90 | `0x50b4eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x50b4f4` | **FLOAT_MULT** | `(unique, 0x10000240, 4)` | `(unique, 0x10000374, 4), (unique, 0x100001c0, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x50b4fa` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0x10000424, 4), (unique, 0x10000110, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x50b4fe` | **FLOAT_SUB** | `(unique, 0x10000248, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000250, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x50b500` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 95 | `0x50b500` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x50b508` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |