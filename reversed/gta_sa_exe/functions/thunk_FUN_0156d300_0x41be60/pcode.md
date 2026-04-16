# P-code Listing: `thunk_FUN_0156d300`

> **Function:** `thunk_FUN_0156d300` | **Entry:** `0x41be60` | **Total ops:** 15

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
| 0 | `0x156d300` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1 | `0x156d300` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x156d300` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156d306` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x156d308` | **CBRANCH** | `` | `(ram, 0x156d310, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156d30a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x156d30c` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 7 | `0x156d30c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x156d30c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 9 | `0x156d30c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x156d30f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x156d30f` | **COPY** | `(ram, 0x2c, 4)` | `(ram, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x156d312` | **COPY** | `(register, 0x0, 4)` | `(ram, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156d315` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x156d315` | **COPY** | `(ram, 0x2c, 4)` | `(ram, 0x2c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |