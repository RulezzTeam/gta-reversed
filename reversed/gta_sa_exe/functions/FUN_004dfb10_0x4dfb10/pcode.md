# P-code Listing: `FUN_004dfb10`

> **Function:** `FUN_004dfb10` | **Entry:** `0x4dfb10` | **Total ops:** 7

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
| 0 | `0x4dfb12` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x4dfb12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x4dfb12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4dfb16` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4), (const, 0x66a, 4)` | Integer addition |
| 4 | `0x4dfb16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 2)` | Store value to memory address |
| 5 | `0x4dfb16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4dfb1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |