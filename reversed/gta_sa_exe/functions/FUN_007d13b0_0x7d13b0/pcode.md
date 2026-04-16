# P-code Listing: `FUN_007d13b0`

> **Function:** `FUN_007d13b0` | **Entry:** `0x7d13b0` | **Total ops:** 16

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
| 0 | `0x7d13b4` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Integer addition |
| 1 | `0x7d13b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7d13b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d13ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7d13bc` | **CBRANCH** | `` | `(ram, 0x7d13cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7d13be` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 6 | `0x7d13be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7d13be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d13c1` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x7d13c4` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 10 | `0x7d13c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 11 | `0x7d13c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7d13c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7d13cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x7d13cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7d13d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |