# P-code Listing: `FUN_007279b0`

> **Function:** `FUN_007279b0` | **Entry:** `0x7279b0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7279b5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7279b9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 2 | `0x7279b9` | **CBRANCH** | `` | `(ram, 0x7279f1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7279bf` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc8046c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7279c5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 5 | `0x7279c5` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0x7279c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x7279c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7279c5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7279c5` | **MULTIEQUAL** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (ram, 0xc80464, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7279c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7279cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 12 | `0x7279cc` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7279cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7279cf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x7279cf` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 16 | `0x7279cf` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 17 | `0x7279cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 18 | `0x7279cf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7279d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 20 | `0x7279d3` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7279d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7279d3` | **COPY** | `(unique, 0x10000029, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7279dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 24 | `0x7279dc` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x7279de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x7279de` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7279de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7279e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x7279e1` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7279e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7279e8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x7279e9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7279ee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 34 | `0x7279ee` | **CBRANCH** | `` | `(ram, 0x7279c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7279f1` | **MULTIEQUAL** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (ram, 0xc80464, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x7279f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x7279f2` | **COPY** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |