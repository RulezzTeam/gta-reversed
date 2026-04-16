# P-code Listing: `FUN_01087f0b`

> **Function:** `FUN_01087f0b` | **Entry:** `0x1087f0b` | **Total ops:** 7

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
| 0 | `0x1087f1a` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(stack, 0xc, 4), (const, 0xb8, 4)` | Integer addition |
| 1 | `0x1087f1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x1480920, 4)` | Store value to memory address |
| 2 | `0x1087f1a` | **INDIRECT** | `(ram, 0x1480920, 4)` | `(ram, 0x1480920, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1087f1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1087f20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1087f26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x1087f26` | **COPY** | `(ram, 0x1480920, 4)` | `(ram, 0x1480920, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |