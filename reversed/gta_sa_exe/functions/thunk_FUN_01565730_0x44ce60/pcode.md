# P-code Listing: `thunk_FUN_01565730`

> **Function:** `thunk_FUN_01565730` | **Entry:** `0x44ce60` | **Total ops:** 15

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
| 0 | `0x1565730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1565732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1565736` | **CBRANCH** | `` | `(ram, 0x1565746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x156573a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x156573c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000000d, 4), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x156573c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x156573c` | **CAST** | `(unique, 0x1000000d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x156573f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000011, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x156573f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x156573f` | **CAST** | `(unique, 0x10000011, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1565742` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x10000015, 4), (const, 0x39, 4)` | Integer addition |
| 11 | `0x1565742` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 12 | `0x1565742` | **CAST** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x1565742` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1565746` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |