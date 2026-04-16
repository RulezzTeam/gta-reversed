# P-code Listing: `FUN_0050cae0`

> **Function:** `FUN_0050cae0` | **Entry:** `0x50cae0` | **Total ops:** 19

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
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50cae2` | **INT_ADD** | `(unique, 0x10000002, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 1 | `0x50cae2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x50cae2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50cae5` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 4 | `0x50cae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x50cae5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50cae8` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Integer addition |
| 7 | `0x50cae8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x50cae8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x50caf0` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(register, 0x4, 4), (const, 0xc38, 4)` | Integer addition |
| 10 | `0x50caf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x11, 2)` | Store value to memory address |
| 11 | `0x50caf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x50caf9` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(register, 0x4, 4), (const, 0xc3c, 4)` | Integer addition |
| 13 | `0x50caf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 2)` | Store value to memory address |
| 14 | `0x50caf9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x50cb00` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 16 | `0x50cb00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x50cb00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x50cb04` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |