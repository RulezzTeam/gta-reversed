# P-code Listing: `FUN_00459358`

> **Function:** `FUN_00459358` | **Entry:** `0x459358` | **Total ops:** 21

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459358` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000003c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x459358` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x45935c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x45935f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4 | `0x45935f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x459360` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x459360` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 7 | `0x459360` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x459363` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 9 | `0x459363` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x45936a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x45936a` | **FLOAT_MULT** | `(unique, 0x10000014, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 12 | `0x45936a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x45936d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 14 | `0x45936d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x459374` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 16 | `0x459374` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x459377` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000002...` | Store value to memory address |
| | | | | | |
| 18 | `0x45937a` | **CBRANCH** | `` | `(ram, 0x459358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x45937a` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x45937c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |