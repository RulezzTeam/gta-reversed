# P-code Listing: `FUN_0074a490`

> **Function:** `FUN_0074a490` | **Entry:** `0x74a490` | **Total ops:** 21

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
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74a49a` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x74a49a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x74a49a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74a49d` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x74a49d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x74a4a0` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 6 | `0x74a4a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x74a4a3` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 8 | `0x74a4a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 9 | `0x74a4a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x74a4a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x74a4a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x74a4aa` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x74a4aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 14 | `0x74a4aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x74a4ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 16 | `0x74a4ad` | **CAST** | `(unique, 0x1000001c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x74a4af` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 18 | `0x74a4af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 19 | `0x74a4af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x74a4b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |