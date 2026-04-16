# P-code Listing: `FUN_006641a0`

> **Function:** `FUN_006641a0` | **Entry:** `0x6641a0` | **Total ops:** 108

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
| 0 | `0x6641a3` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x6641a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6641a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6641a8` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 4 | `0x6641a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x6641a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6641ab` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 7 | `0x6641ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x6641ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6641ae` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 10 | `0x6641ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6641ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6641b1` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 13 | `0x6641b1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6641b1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6641b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6641b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 17 | `0x6641b5` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x6641b5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a2, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6641bc` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x6641bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6641bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6641c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x6641c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6641c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x6641cf` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6641d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x6641dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6641dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6641e6` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x6641e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6641e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6641e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x6641f5` | **CBRANCH** | `` | `(ram, 0x664212, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6641fb` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 35 | `0x6641fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6641fb` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 37 | `0x6641fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6641fe` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 39 | `0x6641fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 40 | `0x6641fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x664205` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x66420b` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 43 | `0x66420b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 44 | `0x66420b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x664211` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x664212` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x664215` | **CBRANCH** | `` | `(ram, 0x664232, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x66421b` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 49 | `0x66421b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x66421b` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 51 | `0x66421b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x66421e` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 53 | `0x66421e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 54 | `0x66421e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x664225` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x66422b` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 57 | `0x66422b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 58 | `0x66422b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x664231` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 60 | `0x664232` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x664235` | **CBRANCH** | `` | `(ram, 0x664252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x66423b` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 63 | `0x66423b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x66423b` | **FLOAT_SUB** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 65 | `0x66423b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x66423e` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 67 | `0x66423e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x66423e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x664245` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x66424b` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 71 | `0x66424b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 72 | `0x66424b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x664251` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 74 | `0x664252` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x664255` | **CBRANCH** | `` | `(ram, 0x664272, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x66425b` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 77 | `0x66425b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x66425b` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 79 | `0x66425b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x66425e` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 81 | `0x66425e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 82 | `0x66425e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x664265` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x66426b` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 85 | `0x66426b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 86 | `0x66426b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x664271` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 88 | `0x664272` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x664275` | **CBRANCH** | `` | `(ram, 0x664285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x66427b` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 91 | `0x66427b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x66427b` | **FLOAT_SUB** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 93 | `0x66427b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x66427e` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 95 | `0x66427e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 96 | `0x66427e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x664284` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 98 | `0x664285` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x664288` | **CBRANCH** | `` | `(ram, 0x664294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x66428e` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 101 | `0x66428e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x66428e` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 103 | `0x66428e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x664291` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 105 | `0x664291` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 106 | `0x664291` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x664297` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |