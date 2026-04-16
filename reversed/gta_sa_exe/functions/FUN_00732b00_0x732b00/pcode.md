# P-code Listing: `FUN_00732b00`

> **Function:** `FUN_00732b00` | **Entry:** `0x732b00` | **Total ops:** 7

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732b0e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x8d6094, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x732b0e` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 2 | `0x732b0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x8, 4)` | Store value to memory address |
| 3 | `0x732b0e` | **INDIRECT** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x732b0e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x732b12` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x732b12` | **COPY** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |