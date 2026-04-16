# P-code Listing: `FUN_006c2100`

> **Function:** `FUN_006c2100` | **Entry:** `0x6c2100` | **Total ops:** 15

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c2104` | **INT_LEFT** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1 | `0x6c2110` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 2 | `0x6c2110` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x3, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 3 | `0x6c2113` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x6c2113` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6c2113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6c2116` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 7 | `0x6c2118` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x6c211e` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 9 | `0x6c211e` | **INT_LEFT** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 10 | `0x6c2120` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 11 | `0x6c2122` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x6c2122` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 13 | `0x6c2122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6c2126` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |