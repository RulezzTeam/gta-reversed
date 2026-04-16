# P-code Listing: `FUN_004e97b0`

> **Function:** `FUN_004e97b0` | **Entry:** `0x4e97b0` | **Total ops:** 30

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
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e97b6` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4e97bd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x4e97c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4e97c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4e97c0` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xb61d78, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e97c0` | **INT_MULT** | `(unique, 0x1000002d, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer multiplication |
| 6 | `0x4e97c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4), (unique, 0x1000002d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4e97c6` | **CBRANCH** | `` | `(ram, 0x4e97ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e97ca` | **PTRADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000029, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4e97ca` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xb61db0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e97ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e97d0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4e97d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4e97d5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4e97d5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4e97d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x4e97d8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x4e97da` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4e97dd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x4e97dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4e97de` | **CBRANCH** | `` | `(ram, 0x4e97d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4e97e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 22 | `0x4e97e1` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xb61d78, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e97e1` | **INT_MULT** | `(unique, 0x1000003d, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer multiplication |
| 24 | `0x4e97e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000025, 4), (unique, 0x1000003d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4e97e7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x4e97e7` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 27 | `0x4e97e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x4e97e7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4e97ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |