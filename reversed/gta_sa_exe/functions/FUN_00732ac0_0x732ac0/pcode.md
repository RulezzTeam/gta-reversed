# P-code Listing: `FUN_00732ac0`

> **Function:** `FUN_00732ac0` | **Entry:** `0x732ac0` | **Total ops:** 9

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
| 0 | `0x732ac4` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x732ac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x732ac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x732acd` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(ram, 0x8d6090, 4), (unique, 0x17200, 4)` | Integer addition |
| 4 | `0x732acd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x732acd` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 6 | `0x732acd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x732ad0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x732ad0` | **COPY** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |