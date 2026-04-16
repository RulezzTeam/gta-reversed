# P-code Listing: `FUN_004aa030`

> **Function:** `FUN_004aa030` | **Entry:** `0x4aa030` | **Total ops:** 77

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aa034` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x4aa036` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2 | `0x4aa036` | **FLOAT_SUB** | `(unique, 0x10000004, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x4aa038` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4aa038` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x4aa03b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4aa03b` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7 | `0x4aa03b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x4aa03e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4aa03e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4aa041` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4aa041` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x4aa041` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4aa044` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4aa044` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4aa047` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4aa047` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 17 | `0x4aa047` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4aa04c` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000088, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x4aa050` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b0, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x4aa052` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000078, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x4aa056` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000004, 4), (unique, 0x10000004, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x4aa058` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x4aa05c` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x4aa068` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (unique, 0x1000002c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 25 | `0x4aa06d` | **CBRANCH** | `` | `(ram, 0x4aa074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4aa06f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4aa071` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x4aa077` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4aa077` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4aa07a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4aa080` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4aa080` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x4aa082` | **INT_AND** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001a3, 4), (const, 0x3, 4)` | Bitwise AND |
| 34 | `0x4aa082` | **CAST** | `(unique, 0x100001a3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 35 | `0x4aa082` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4aa08a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x4aa08a` | **INT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0x100001ab, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x4aa08a` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x10000173, 4), (const, 0x6, 4)` | Integer addition |
| 39 | `0x4aa08a` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000177, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4aa08a` | **CAST** | `(unique, 0x100001ab, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4aa08e` | **INT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x100001af, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x4aa08e` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (const, 0x5, 4)` | Integer addition |
| 43 | `0x4aa08e` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000183, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4aa08e` | **CAST** | `(unique, 0x100001af, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4aa092` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4aa092` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x4aa092` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4aa095` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x4aa097` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 50 | `0x4aa097` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x4aa099` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x10000114, 4), (unique, 0x100000e0, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x4aa09b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4aa09b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4aa09e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4aa09e` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x4aa09e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4aa0a1` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000108, 4), (unique, 0x100000e8, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x4aa0a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4aa0a3` | **FLOAT_SUB** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 60 | `0x4aa0a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x4aa0a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x4aa0a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x4aa0ab` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100000fc, 4)` | Floating-point less-than |
| | | | | | |
| 64 | `0x4aa0ae` | **CBRANCH** | `` | `(ram, 0x4aa0c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4aa0b0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 66 | `0x4aa0b1` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001b3, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x4aa0b1` | **CAST** | `(unique, 0x100001b3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 68 | `0x4aa0b1` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4aa0b5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 70 | `0x4aa0b5` | **CBRANCH** | `` | `(ram, 0x4aa080, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4aa0b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4aa0bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 73 | `0x4aa0c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 74 | `0x4aa0c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x4aa0c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4aa0ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |