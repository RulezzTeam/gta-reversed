# P-code Listing: `FUN_007d1ae0`

> **Function:** `FUN_007d1ae0` | **Entry:** `0x7d1ae0` | **Total ops:** 76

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1ae4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d1ae6` | **CBRANCH** | `` | `(ram, 0x7d1bd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d1af0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d1af2` | **CBRANCH** | `` | `(ram, 0x7d1bd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d1af8` | **INT2FLOAT** | `(unique, 0x10000008, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 5 | `0x7d1b04` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Integer addition |
| 6 | `0x7d1b04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 7 | `0x7d1b04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d1b0e` | **FLOAT_MULT** | `(unique, 0x10000000, 4)` | `(unique, 0x10000008, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x7d1b14` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 10 | `0x7d1b14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x7d1b14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7d1b1a` | **INT2FLOAT** | `(unique, 0x10000014, 4)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 13 | `0x7d1b1e` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x8, 4), (const, 0x108, 4)` | Integer addition |
| 14 | `0x7d1b1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 15 | `0x7d1b1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7d1b28` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x8, 4), (const, 0x104, 4)` | Integer addition |
| 17 | `0x7d1b28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 18 | `0x7d1b28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7d1b32` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000014, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x7d1b38` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4), (const, 0x84, 4)` | Integer addition |
| 21 | `0x7d1b38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x7d1b38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7d1b3e` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 24 | `0x7d1b42` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x8, 4), (const, 0x110, 4)` | Integer addition |
| 25 | `0x7d1b42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 26 | `0x7d1b42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7d1b4c` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x8, 4), (const, 0x10c, 4)` | Integer addition |
| 28 | `0x7d1b4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 29 | `0x7d1b4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7d1b56` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000020, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x7d1b5c` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x8, 4), (const, 0x88, 4)` | Integer addition |
| 32 | `0x7d1b5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x7d1b5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7d1b62` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(stack, 0x18, 4)` | P-code operation |
| | | | | | |
| 35 | `0x7d1b66` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x8, 4), (const, 0x118, 4)` | Integer addition |
| 36 | `0x7d1b66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 4)` | Store value to memory address |
| 37 | `0x7d1b66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7d1b6c` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x7d1b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7d1b6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7d1b6f` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x8, 4), (const, 0x114, 4)` | Integer addition |
| 42 | `0x7d1b6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 4)` | Store value to memory address |
| 43 | `0x7d1b6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7d1b79` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x1000002c, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x7d1b7f` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x8, 4), (const, 0x8c, 4)` | Integer addition |
| 46 | `0x7d1b7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x7d1b7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7d1b85` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(stack, 0x1c, 4)` | P-code operation |
| | | | | | |
| 49 | `0x7d1b89` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 50 | `0x7d1b8c` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x8, 4), (const, 0x11c, 4)` | Integer addition |
| 51 | `0x7d1b8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 4)` | Store value to memory address |
| 52 | `0x7d1b8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7d1b92` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x10000038, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x7d1b98` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(stack, 0x8, 4), (const, 0x90, 4)` | Integer addition |
| 55 | `0x7d1b98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 56 | `0x7d1b98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7d1b9e` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(stack, 0x20, 4)` | P-code operation |
| | | | | | |
| 58 | `0x7d1ba2` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000044, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x7d1ba8` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x8, 4), (const, 0x94, 4)` | Integer addition |
| 60 | `0x7d1ba8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x7d1ba8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7d1bae` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(stack, 0x24, 4)` | P-code operation |
| | | | | | |
| 63 | `0x7d1bb2` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000050, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x7d1bb8` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0x8, 4), (const, 0x98, 4)` | Integer addition |
| 65 | `0x7d1bb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 66 | `0x7d1bb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7d1bbe` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(stack, 0x28, 4)` | P-code operation |
| | | | | | |
| 68 | `0x7d1bc2` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x1000005c, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x7d1bc8` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 70 | `0x7d1bc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 71 | `0x7d1bc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7d1bce` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 73 | `0x7d1bce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 74 | `0x7d1bce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7d1bd1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |