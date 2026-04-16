# P-code Listing: `FUN_00727890`

> **Function:** `FUN_00727890` | **Entry:** `0x727890` | **Total ops:** 76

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
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72789b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72789f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 2 | `0x72789f` | **CBRANCH** | `` | `(ram, 0x727915, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7278a5` | **FLOAT_ADD** | `(unique, 0x10000032, 4)` | `(ram, 0xc80460, 4), (const, 0x38d1b717, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x7278b6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc8046c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7278bb` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x7278bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7278be` | **INT_SUB** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer subtraction |
| 8 | `0x7278be` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7278be` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7278c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7278c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7278c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7278c0` | **MULTIEQUAL** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (ram, 0xc80460, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7278c0` | **MULTIEQUAL** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (ram, 0xc80464, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7278c0` | **COPY** | `(unique, 0x1000005f, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7278c4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0x7278c4` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x7278c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x7278c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7278cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 21 | `0x7278cd` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7278cd` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7278cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7278d0` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4), (register, 0x14, 4)` | Integer addition |
| 25 | `0x7278d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 26 | `0x7278d0` | **CAST** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 27 | `0x7278d0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7278d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 29 | `0x7278d3` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7278d3` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7278d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7278d6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 33 | `0x7278d6` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7278d6` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x7278d8` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7278db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 37 | `0x7278db` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7278db` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7278db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7278de` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7278e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7278e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7278e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 44 | `0x7278e4` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7278e4` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7278e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7278e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x7278ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x7278ea` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7278ea` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7278ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7278ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7278ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x7278f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7278f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x7278f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 57 | `0x7278f6` | **PIECE** | `(unique, 0x10000029, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0x7278fb` | **PIECE** | `(unique, 0x1000002b, 3)` | `(unique, 0x10000029, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x7278fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7278fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x727904` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x1000002b, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 62 | `0x727906` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 63 | `0x727906` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x727906` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x727906` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x72790d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x727910` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 68 | `0x727910` | **CBRANCH** | `` | `(ram, 0x7278c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 69 | `0x727910` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x727910` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x727915` | **MULTIEQUAL** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (ram, 0xc80460, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x727915` | **MULTIEQUAL** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (ram, 0xc80464, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x727918` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x727918` | **COPY** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| 75 | `0x727918` | **COPY** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |