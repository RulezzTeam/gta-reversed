# P-code Listing: `FUN_0050c150`

> **Function:** `FUN_0050c150` | **Entry:** `0x50c150` | **Total ops:** 8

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
| 0 | `0x50c150` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 1 | `0x50c150` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50c150` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x50c150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x50c157` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 5 | `0x50c157` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000005, 4), (register, 0x...` | Store value to memory address |
| 6 | `0x50c157` | **CAST** | `(unique, 0x10000005, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x50c15a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |