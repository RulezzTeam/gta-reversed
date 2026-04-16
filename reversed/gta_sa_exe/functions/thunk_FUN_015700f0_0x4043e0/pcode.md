# P-code Listing: `thunk_FUN_015700f0`

> **Function:** `thunk_FUN_015700f0` | **Entry:** `0x4043e0` | **Total ops:** 6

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
| 0 | `0x15700f0` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x15700f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x15700f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x15700f4` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x15700f4` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x10000000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x15700f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |