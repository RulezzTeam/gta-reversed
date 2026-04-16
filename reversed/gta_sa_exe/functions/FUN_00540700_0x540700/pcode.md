# P-code Listing: `FUN_00540700`

> **Function:** `FUN_00540700` | **Entry:** `0x540700` | **Total ops:** 18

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
| 0 | `0x540700` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4), (const, 0x10e, 4)` | Integer addition |
| 1 | `0x540700` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x540700` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x540700` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x540708` | **CBRANCH** | `` | `(ram, 0x540714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x54070a` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 6 | `0x54070a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x54070a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x540710` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x540712` | **CBRANCH** | `` | `(ram, 0x540717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x540714` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x540716` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 12 | `0x540717` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 13 | `0x540717` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x540717` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 15 | `0x540717` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x54071c` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x54071f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |