# P-code Listing: `FUN_004a12d0`

> **Function:** `FUN_004a12d0` | **Entry:** `0x4a12d0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |
| `FUN_004a9810` | `0x4a9810` | — | [method.md](../FUN_004a9810_0x4a9810/method.md) | No |
| `thunk_FUN_004a8dc0` | `0x49ea70` | — | [method.md](../thunk_FUN_004a8dc0_0x49ea70/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a12d1` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1 | `0x4a12d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4a12d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x4a12d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4a12d9` | **CBRANCH** | `` | `(ram, 0x4a1310, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4a12e6` | **CALL** | `` | `(ram, 0x4a8e30, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 6 | `0x4a12eb` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x4a12eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4a12eb` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 9 | `0x4a12eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4a12f4` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 11 | `0x4a12fb` | **CALL** | `` | `(ram, 0x49ea70, 8)` | Direct function call |
| | | | | | |
| 12 | `0x4a1301` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x4a1301` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 14 | `0x4a1312` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |