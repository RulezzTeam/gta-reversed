# P-code Listing: `FUN_0059c080`

> **Function:** `FUN_0059c080` | **Entry:** `0x59c080` | **Total ops:** 62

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
| 0 | `0x59c083` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x59c089` | **FLOAT_ADD** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 2 | `0x59c08b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x59c08b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x59c08e` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x59c090` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x59c090` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x59c093` | **FLOAT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x59c09b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 9 | `0x59c09b` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000008, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x59c0a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 11 | `0x59c0a3` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000068, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x59c0ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 13 | `0x59c0ad` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x10000128, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x59c0b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x59c0b5` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x10000068, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 16 | `0x59c0b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x59c0c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x59c0c0` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000128, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x59c0c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x59c0cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x59c0cb` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x10000128, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 22 | `0x59c0cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x59c0d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x59c0d4` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000008, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 25 | `0x59c0d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x59c0db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x59c0db` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000068, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x59c0db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x59c0e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x59c0e2` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x10000128, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 31 | `0x59c0e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x59c0e9` | **FLOAT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000110, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x59c0ed` | **FLOAT_SUB** | `(unique, 0x1000018c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000188, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x59c0f3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000018c, 4)` | Store value to memory address |
| | | | | | |
| 35 | `0x59c0f9` | **FLOAT_SUB** | `(unique, 0x10000164, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000154, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x59c0fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 37 | `0x59c0fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x59c100` | **FLOAT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000130, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x59c104` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 40 | `0x59c104` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x59c107` | **FLOAT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x10000154, 4), (unique, 0x1000011c, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x59c10b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 43 | `0x59c10b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x59c112` | **FLOAT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000148, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x59c116` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000019c, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x59c11c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 47 | `0x59c11c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x59c123` | **FLOAT_SUB** | `(unique, 0x100001b0, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000050, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x59c127` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 50 | `0x59c127` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x59c12e` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000130, 4), (unique, 0x100000b8, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x59c130` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 53 | `0x59c130` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x59c139` | **FLOAT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000050, 4), (unique, 0x1000013c, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x59c13d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 56 | `0x59c13d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x59c144` | **FLOAT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x10000110, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x59c148` | **FLOAT_SUB** | `(unique, 0x100001cc, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001c8, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x59c14e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 60 | `0x59c14e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x59c154` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |