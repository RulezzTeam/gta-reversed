# P-code Listing: `FUN_0070cfb5`

> **Function:** `FUN_0070cfb5` | **Entry:** `0x70cfb5` | **Total ops:** 11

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
| 0 | `0x70cfb5` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x70cfb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x70cfb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x70cfb8` | **COPY** | `(ram, 0xc4b8d8, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x70cfbe` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 5 | `0x70cfbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x70cfbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x70cfc1` | **COPY** | `(ram, 0xc4b8d4, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x70cfc7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x70cfc7` | **COPY** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4)` | Direct copy/assignment of a value |
| 10 | `0x70cfc7` | **COPY** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |