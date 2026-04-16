# P-code Listing: `FUN_004d6da0`

> **Function:** `FUN_004d6da0` | **Entry:** `0x4d6da0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d94d0` | `0x4d94d0` | — | [method.md](../FUN_004d94d0_0x4d94d0/method.md) | No |
| `thunk_FUN_00402182` | `0x4d8870` | — | [method.md](../thunk_FUN_00402182_0x4d8870/method.md) | No |
| `FUN_004d9500` | `0x4d9500` | — | [method.md](../FUN_004d9500_0x4d9500/method.md) | No |
| `FUN_004d8f30` | `0x4d8f30` | — | [method.md](../FUN_004d8f30_0x4d8f30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6da8` | **CALL** | `` | `(ram, 0x4d94d0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4d6dad` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x4d6dad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4d6dad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4d6db2` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x4d6db2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4d6db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4d6dc1` | **CALL** | `` | `(ram, 0x4d8870, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 8 | `0x4d6dc8` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x4d6dc8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4d6dc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4d6dd6` | **CALL** | `` | `(ram, 0x4d9500, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 12 | `0x4d6de1` | **CALL** | `` | `(ram, 0x4d8f30, 8)` | Direct function call |
| 13 | `0x4d6de1` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |