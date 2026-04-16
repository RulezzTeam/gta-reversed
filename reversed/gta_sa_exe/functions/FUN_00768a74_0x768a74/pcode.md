# P-code Listing: `FUN_00768a74`

> **Function:** `FUN_00768a74` | **Entry:** `0x768a74` | **Total ops:** 65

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
| 0 | `0x768a7d` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x768a80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 2 | `0x768a80` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x768a80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x768a80` | **COPY** | `(unique, 0x10000118, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x768a87` | **FLOAT_DIV** | `(unique, 0x10000080, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000007c, 4)` | Floating-point division |
| | | | | | |
| 6 | `0x768a90` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(stack, 0x14, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x768a93` | **FLOAT_DIV** | `(unique, 0x100000ac, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c0, 4)` | Floating-point division |
| | | | | | |
| 8 | `0x768aa1` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x768aa4` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000084, 4), (ram, 0x858ca0, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x768aa6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000098, 4)` | Store value to memory address |
| 11 | `0x768aa6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x768aaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x768aaa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x768aaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x768aaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x768aaf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x768aaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x768ab4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x768ab4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x768ab4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x768ab9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x768ab9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x768ab9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x768abe` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000ac, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x768ac1` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a4, 4), (unique, 0x10000118, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x768ac3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x768ac3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x768ac3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x768aca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x768aca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x768aca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x768acf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x768acf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x768acf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x768ad5` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x768ad8` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000080, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x768ada` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x768ada` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x768ada` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x768ae0` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x10, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x768ae3` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000ac, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x768ae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 43 | `0x768ae5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x768ae5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x768aef` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(stack, 0x18, 4), (stack, 0x1c, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x768af2` | **FLOAT_DIV** | `(unique, 0x1000003c, 4)` | `(stack, 0x1c, 4), (unique, 0x10000038, 4)` | Floating-point division |
| | | | | | |
| 47 | `0x768af5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 48 | `0x768af5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x768af5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x768afa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x768afa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x768afa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x768aff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x768aff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x768aff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x768b02` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x1000003c, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x768b05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 58 | `0x768b05` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x768b05` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x768b0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x768b0a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x768b0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x768b0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x768b0e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |