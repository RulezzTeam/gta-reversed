# P-code Listing: `FUN_00816270`

> **Function:** `FUN_00816270` | **Entry:** `0x816270` | **Total ops:** 6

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
| 0 | `0x81627a` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(stack, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 1 | `0x81627a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9ab90, 4)` | Store value to memory address |
| 2 | `0x81627a` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x81627a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x81627d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x81627d` | **COPY** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |