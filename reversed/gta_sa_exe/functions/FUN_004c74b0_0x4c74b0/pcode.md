# P-code Listing: `FUN_004c74b0`

> **Function:** `FUN_004c74b0` | **Entry:** `0x4c74b0` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c74b0` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 1 | `0x4c74b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c74b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c74b8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 4 | `0x4c74b8` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x4c74b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 2)` | Store value to memory address |
| 6 | `0x4c74b8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c74bc` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 8 | `0x4c74bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4c74bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4c74c4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 11 | `0x4c74c4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 12 | `0x4c74c4` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 13 | `0x4c74c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x8, 2)` | Store value to memory address |
| 14 | `0x4c74c4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4c74c9` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 16 | `0x4c74c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4c74c9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x4c74c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 19 | `0x4c74c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4c74cc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |