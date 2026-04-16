# P-code Listing: `FUN_00712300`

> **Function:** `FUN_00712300` | **Entry:** `0x712300` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712300` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc6a8ef, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x712305` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2 | `0x712305` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x712305` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x712308` | **CBRANCH** | `` | `(ram, 0x71230d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x71230a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 6 | `0x71230d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x712315` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000006, 4), (const, 0xc6aa87, 4)` | Signed integer less-than (<) |
| 8 | `0x712315` | **CBRANCH** | `` | `(ram, 0x712305, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 9 | `0x712315` | **CAST** | `(unique, 0x10000006, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x712317` | **COPY** | `(ram, 0xc6a8a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x712321` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x712321` | **COPY** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |