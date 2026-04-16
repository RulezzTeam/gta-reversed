# P-code Listing: `FUN_004dbf10`

> **Function:** `FUN_004dbf10` | **Entry:** `0x4dbf10` | **Total ops:** 11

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
| `FUN_004d9500` | `0x4d9500` | — | [method.md](../FUN_004d9500_0x4d9500/method.md) | No |
| `thunk_FUN_00402182` | `0x4d8870` | — | [method.md](../thunk_FUN_00402182_0x4d8870/method.md) | No |
| `FUN_004d8f30` | `0x4d8f30` | — | [method.md](../FUN_004d8f30_0x4d8f30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dbf18` | **CALL** | `` | `(ram, 0x4d94d0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4dbf1f` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x4dbf1f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4dbf1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4dbf2d` | **CALL** | `` | `(ram, 0x4d9500, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 5 | `0x4dbf34` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x4dbf34` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4dbf34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4dbf47` | **CALL** | `` | `(ram, 0x4d8870, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 9 | `0x4dbf52` | **CALL** | `` | `(ram, 0x4d8f30, 8)` | Direct function call |
| 10 | `0x4dbf52` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |