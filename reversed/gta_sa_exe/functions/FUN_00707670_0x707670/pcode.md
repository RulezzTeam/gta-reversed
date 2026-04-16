# P-code Listing: `FUN_00707670`

> **Function:** `FUN_00707670` | **Entry:** `0x707670` | **Total ops:** 33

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x707670` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x707673` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x707675` | **CBRANCH** | `` | `(ram, 0x70769e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x707682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x707682` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x707686` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 7 | `0x707686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x707686` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x707689` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x70768b` | **CBRANCH** | `` | `(ram, 0x70769a, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 11 | `0x70768b` | **MULTIEQUAL** | `(unique, 0x10000012, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x70768b` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x707690` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x10000012, 4), (const, 0x54, 4)` | Integer addition |
| 14 | `0x707690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x707690` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x707693` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 17 | `0x707693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x707693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x70769a` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000012, 4), (const, 0x54, 4)` | Integer addition |
| 20 | `0x70769a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc403d8, 4)` | Store value to memory address |
| 21 | `0x70769a` | **INDIRECT** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000017, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x70769a` | **COPY** | `(unique, 0x10000017, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 23 | `0x70769a` | **COPY** | `(ram, 0xc403d8, 4)` | `(unique, 0x1000001b, 4)` | Direct copy/assignment of a value |
| 24 | `0x70769a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x70769e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x70769e` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70769e` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x70769e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7076a5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7076a5` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7076ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 32 | `0x7076ab` | **COPY** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |