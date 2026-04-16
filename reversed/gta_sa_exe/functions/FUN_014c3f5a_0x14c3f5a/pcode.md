# P-code Listing: `FUN_014c3f5a`

> **Function:** `FUN_014c3f5a` | **Entry:** `0x14c3f5a` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c3f61` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x14c3f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14c3f61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14c3f64` | **COPY** | `(ram, 0x100093a8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14c3f67` | **COPY** | `(ram, 0x100093a4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14c3f6a` | **COPY** | `(ram, 0x100093ac, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14c3f6f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x14c3f6f` | **COPY** | `(ram, 0x100093a4, 4)` | `(ram, 0x100093a4, 4)` | Direct copy/assignment of a value |
| 8 | `0x14c3f6f` | **COPY** | `(ram, 0x100093a8, 4)` | `(ram, 0x100093a8, 4)` | Direct copy/assignment of a value |
| 9 | `0x14c3f6f` | **COPY** | `(ram, 0x100093ac, 4)` | `(ram, 0x100093ac, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |