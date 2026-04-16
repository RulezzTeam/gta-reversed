# P-code Listing: `FUN_007d1340`

> **Function:** `FUN_007d1340` | **Entry:** `0x7d1340` | **Total ops:** 16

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
| 0 | `0x7d1346` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(stack, 0x4, 4), (const, 0x127, 4)` | Integer addition |
| 1 | `0x7d1346` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7d1346` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 3 | `0x7d1346` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7d134c` | **CBRANCH** | `` | `(ram, 0x7d135d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7d134e` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 6 | `0x7d134e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7d134e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d1351` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 9 | `0x7d1351` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 1)` | Store value to memory address |
| 10 | `0x7d1351` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d1357` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 12 | `0x7d135a` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 13 | `0x7d135a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 14 | `0x7d135a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7d135d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |