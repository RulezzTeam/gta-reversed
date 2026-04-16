# P-code Listing: `FUN_0080b910`

> **Function:** `FUN_0080b910` | **Entry:** `0x80b910` | **Total ops:** 90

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
| 0 | `0x80b920` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x80b920` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x80b923` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x80b923` | **FLOAT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 4 | `0x80b923` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x80b92e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 6 | `0x80b92e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x80b931` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x80b940` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 9 | `0x80b940` | **CBRANCH** | `` | `(ram, 0x80b9f6, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x80b946` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x80b955` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 12 | `0x80b955` | **CBRANCH** | `` | `(ram, 0x80b9f6, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x80b961` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 14 | `0x80b961` | **FLOAT_DIV** | `(unique, 0x1000003c, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 15 | `0x80b969` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 16 | `0x80b969` | **FLOAT_DIV** | `(unique, 0x10000284, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 17 | `0x80b96b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x80b96b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x80b96e` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x80b970` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x80b970` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x80b973` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x80b975` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x80b975` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x80b978` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x80b97e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x80b97e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x80b981` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x80b987` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x80b987` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x80b98a` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000284, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x80b98c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x80b98c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x80b98f` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0xa900, 4), (unique, 0x10000284, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x80b995` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x80b995` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x80b998` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000284, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x80b99e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x80b99e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x80b9a1` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000284, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x80b9a9` | **FLOAT_SUB** | `(unique, 0x10000230, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000020c, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x80b9b1` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000200, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x80b9b9` | **FLOAT_SUB** | `(unique, 0x10000128, 4)` | `(unique, 0x10000058, 4), (unique, 0x100001f0, 4)` | Floating-point subtraction |
| | | | | | |
| 44 | `0x80b9c1` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0x10000064, 4), (unique, 0x100001e0, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x80b9c7` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x80b9cb` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x10000128, 4), (unique, 0x10000128, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x80b9cd` | **FLOAT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000114, 4), (unique, 0x100000f8, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x80b9d1` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000158, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x80b9d3` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000138, 4), (unique, 0x100000f0, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x80b9d9` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000230, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x80b9dd` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100000e4, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x80b9e1` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000284, 4), (unique, 0x1000003c, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x80b9e3` | **FLOAT_DIV** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000b4, 4)` | Floating-point division |
| | | | | | |
| 54 | `0x80b9e7` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000b8, 4), (unique, 0x1000000c, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x80b9eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 56 | `0x80b9eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x80b9f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x80b9f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x80b9f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x80b9f9` | **FLOAT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 61 | `0x80b9f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x80b9fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 63 | `0x80b9fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x80b9ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x80b9ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x80ba02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x80ba02` | **FLOAT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 68 | `0x80ba02` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x80ba05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 70 | `0x80ba05` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x80ba08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x80ba08` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x80ba0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x80ba0b` | **FLOAT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 75 | `0x80ba0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x80ba0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 77 | `0x80ba0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x80ba11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x80ba11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x80ba14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x80ba14` | **FLOAT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 82 | `0x80ba14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x80ba17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 84 | `0x80ba17` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x80ba1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x80ba1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 87 | `0x80ba1c` | **FLOAT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x80ba1e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100002d8, 4)` | Store value to memory address |
| | | | | | |
| 89 | `0x80ba24` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |