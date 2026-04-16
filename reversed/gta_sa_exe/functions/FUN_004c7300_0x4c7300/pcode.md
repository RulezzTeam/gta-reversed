# P-code Listing: `FUN_004c7300`

> **Function:** `FUN_004c7300` | **Entry:** `0x4c7300` | **Total ops:** 30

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
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7301` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4), (const, 0x3e, 4)` | Integer addition |
| 1 | `0x4c7301` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c7301` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c7305` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x4c7308` | **CBRANCH** | `` | `(ram, 0x4c732b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4c730a` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 6 | `0x4c730a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4c730a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4c730e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x4c7311` | **CBRANCH** | `` | `(ram, 0x4c732b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4c7313` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (const, 0x42, 4)` | Integer addition |
| 11 | `0x4c7313` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4c7313` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 13 | `0x4c7313` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 14 | `0x4c7313` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4c7317` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (const, 0x42, 4)` | Integer addition |
| 16 | `0x4c7317` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4c7317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4c731e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 19 | `0x4c731e` | **CBRANCH** | `` | `(ram, 0x4c7325, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4c7323` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 21 | `0x4c7323` | **CBRANCH** | `` | `(ram, 0x4c7331, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4c7325` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (const, 0x42, 4)` | Integer addition |
| 23 | `0x4c7325` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 24 | `0x4c7325` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4c732a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x4c732b` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4), (const, 0x42, 4)` | Integer addition |
| 27 | `0x4c732b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 28 | `0x4c732b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4c7332` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |