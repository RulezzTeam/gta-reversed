# P-code Listing: `thunk_FUN_0156d5c0`

> **Function:** `thunk_FUN_0156d5c0` | **Entry:** `0x447d70` | **Total ops:** 11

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
| 0 | `0x156d5c0` | **INT_ADD** | `(unique, 0x10000003, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 1 | `0x156d5c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x156d5c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000003, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156d5c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x156d5c5` | **CBRANCH** | `` | `(ram, 0x156d5cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156d5c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x156d5c9` | **CBRANCH** | `` | `(ram, 0x156d5cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156d5cb` | **INT_ADD** | `(unique, 0x10000007, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8 | `0x156d5cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 9 | `0x156d5cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000007, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x156d5cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |