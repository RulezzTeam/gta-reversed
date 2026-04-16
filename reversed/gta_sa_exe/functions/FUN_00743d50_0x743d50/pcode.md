# P-code Listing: `FUN_00743d50`

> **Function:** `FUN_00743d50` | **Entry:** `0x743d50` | **Total ops:** 13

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
| 0 | `0x743d51` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x743d51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x743d51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x743d54` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 4 | `0x743d5b` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 5 | `0x743d5f` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x743d5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x743d5f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 8 | `0x743d5f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 9 | `0x743d5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x743d62` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d23d70a, 4)` | P-code operation |
| 11 | `0x743d62` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x743d69` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |