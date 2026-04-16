# P-code Listing: `FUN_004abea0`

> **Function:** `FUN_004abea0` | **Entry:** `0x4abea0` | **Total ops:** 18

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4abea0` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 1 | `0x4abea0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4abea0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4abea6` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 4 | `0x4abea6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4abea6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4abeae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 7 | `0x4abeb1` | **CBRANCH** | `` | `(ram, 0x4abeba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4abeb3` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 9 | `0x4abeb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x4abeb3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 11 | `0x4abeb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4abeb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 13 | `0x4abeba` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 14 | `0x4abeba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x4abeba` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 16 | `0x4abeba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4abec0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |