# P-code Listing: `FUN_00766732`

> **Function:** `FUN_00766732` | **Entry:** `0x766732` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76673d` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x76674a` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(stack, 0x18, 4), (unique, 0x10000018, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x76675b` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0x10000018, 4), (ram, 0x858ca0, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x76675d` | **FLOAT_SUB** | `(unique, 0x10000110, 4)` | `(unique, 0x10000020, 4), (unique, 0x1000001c, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x76675f` | **FLOAT_SUB** | `(unique, 0x10000114, 4)` | `(unique, 0x10000110, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x766767` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x1000001c, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x76676f` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x10000018, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x766775` | **FLOAT_SUB** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (unique, 0x10000024, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x766777` | **FLOAT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x76677e` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000018, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x766784` | **FLOAT_SUB** | `(unique, 0x100000e8, 4)` | `(unique, 0x10000028, 4), (unique, 0x100000f4, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x766786` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000e8, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x766790` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0x1000001c, 4), (unique, 0x10000018, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x76679b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 14 | `0x76679b` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000114, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x7667a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 16 | `0x7667a0` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000fc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x7667a2` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x7667a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 19 | `0x7667a7` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000ec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x7667a9` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x100000ac, 4), (unique, 0x10000090, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x7667ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 22 | `0x7667ad` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7667af` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000030, 4), (unique, 0x1000008c, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x7667b1` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000088, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x7667b3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000050, 4)` | Store value to memory address |
| 26 | `0x7667b3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x7667b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7667b7` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 29 | `0x7667b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7667bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7667bd` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x100000ec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x7667bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7667c0` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000034, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x7667c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7667c5` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x100000fc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x7667c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7667c8` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000060, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x7667cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7667cd` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000114, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 40 | `0x7667cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7667d0` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x1000007c, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x7667d2` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000058, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x7667d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 44 | `0x7667d4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7667d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7667d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7667d9` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 48 | `0x7667d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7667e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7667e0` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000ec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 51 | `0x7667e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7667e4` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x100000d0, 4), (unique, 0x10000038, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x7667e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7667e9` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000fc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 55 | `0x7667e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7667ec` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x100000c4, 4), (unique, 0x1000003c, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x7667f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7667f1` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000114, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 59 | `0x7667f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7667f4` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000040, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x7667f6` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x7667f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 63 | `0x7667f8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7667f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x766800` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x766800` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |