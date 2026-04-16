# P-code Listing: `FUN_00417fd0`

> **Function:** `FUN_00417fd0` | **Entry:** `0x417fd0` | **Total ops:** 84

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417fdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x417fdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2 | `0x417fdd` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x417fe3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x417fe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x417fe6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x417fe6` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7 | `0x417fe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x417fe9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x417fe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x417fec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x417fec` | **FLOAT_SUB** | `(unique, 0x100000a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x417fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x417fef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x417ff1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 15 | `0x417ff1` | **FLOAT_SUB** | `(unique, 0x1000011c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x417ff3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x417ff3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x417ff6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x417ff6` | **FLOAT_SUB** | `(unique, 0x100001c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x417ff6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x417ff9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x417ff9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x417ffc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x417ffc` | **FLOAT_SUB** | `(unique, 0x1000017c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x417ffc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x418003` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(unique, 0x1000017c, 4), (unique, 0x1000017c, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x418009` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c4, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x41800b` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000188, 4), (unique, 0x10000174, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x41800f` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x1000011c, 4), (unique, 0x1000011c, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x418011` | **FLOAT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000016c, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x418013` | **FLOAT_SQRT** | `(unique, 0x10000160, 4)` | `(unique, 0x10000158, 4)` | Floating-point square root |
| | | | | | |
| 32 | `0x41801f` | **FLOAT_DIV** | `(unique, 0x100001e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000160, 4)` | Floating-point division |
| | | | | | |
| 33 | `0x418029` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x1000011c, 4), (unique, 0x100001e0, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x418031` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001e0, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x41803d` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x1000017c, 4), (unique, 0x100001e0, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x418045` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x41804b` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100001b4, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x41804d` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x100000c0, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x418053` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x418055` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000068, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x418065` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 42 | `0x418070` | **CBRANCH** | `` | `(ram, 0x41808a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x418072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x418078` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 45 | `0x41807a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x41807a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x41807d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 48 | `0x41807d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x418080` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x418080` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x418083` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x418083` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x418089` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x418094` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000160, 4), (unique, 0x10000058, 4)` | Floating-point less-than |
| | | | | | |
| 55 | `0x41809b` | **CBRANCH** | `` | `(ram, 0x4180b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x41809d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x41809f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 58 | `0x4180a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4180a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4180a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 61 | `0x4180a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4180a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4180a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x4180aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 65 | `0x4180aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4180b0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 67 | `0x4180b5` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x4180bd` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(unique, 0x100001b4, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x4180c5` | **FLOAT_MULT** | `(unique, 0x1000024c, 4)` | `(unique, 0x100000b4, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x4180cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 71 | `0x4180cf` | **FLOAT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x10000200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x4180d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4180d5` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000224, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 74 | `0x4180d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x4180e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4180e4` | **FLOAT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x1000024c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 77 | `0x4180e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x4180eb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000214, 4)` | Store value to memory address |
| | | | | | |
| 79 | `0x4180ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 80 | `0x4180ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x4180f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 82 | `0x4180f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4180fe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |