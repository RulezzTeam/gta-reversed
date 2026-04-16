# P-code Listing: `FUN_007fae60`

> **Function:** `FUN_007fae60` | **Entry:** `0x7fae60` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fae6b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc980d8, 4), (const, 0x28, 4)` | Integer addition |
| 1 | `0x7fae6b` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x7fae6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x7fae6b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7fae6f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x7fae6f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc980d8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 6 | `0x7fae72` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(unique, 0x6c00, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 7 | `0x7fae72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 8 | `0x7fae72` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 9 | `0x7fae72` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7fae75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x7fae75` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 12 | `0x7fae75` | **COPY** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |