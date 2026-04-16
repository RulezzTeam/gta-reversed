# P-code Listing: `FUN_0050adf0`

> **Function:** `FUN_0050adf0` | **Entry:** `0x50adf0` | **Total ops:** 13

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
| 0 | `0x50adf0` | **INT_ADD** | `(unique, 0x10000003, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 1 | `0x50adf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50adf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000003, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50adf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x50adf5` | **CBRANCH** | `` | `(ram, 0x50adfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x50adf7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x50adfc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 7 | `0x50adff` | **INT_ADD** | `(unique, 0x10000007, 4)` | `(register, 0x4, 4), (const, 0xc30, 4)` | Integer addition |
| 8 | `0x50adff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x50adff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 10 | `0x50adff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000007, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x50ae07` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x50ae0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |