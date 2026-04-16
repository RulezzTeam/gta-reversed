# P-code Listing: `FUN_004ec100`

> **Function:** `FUN_004ec100` | **Entry:** `0x4ec100` | **Total ops:** 16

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
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401ad3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4ec108` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x4ec10b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 3 | `0x4ec111` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x0, 4), (const, 0x9c, 4)` | Integer addition |
| 4 | `0x4ec111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 5 | `0x4ec111` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4ec123` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Integer addition |
| 7 | `0x4ec123` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4ec128` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xc47a0000...` | Store value to memory address |
| | | | | | |
| 9 | `0x4ec142` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Integer addition |
| 10 | `0x4ec142` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 11 | `0x4ec142` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4ec145` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Integer addition |
| 13 | `0x4ec145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 14 | `0x4ec145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4ec14b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |