# P-code Listing: `FUN_004c6c50`

> **Function:** `FUN_004c6c50` | **Entry:** `0x4c6c50` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4e70` | `0x4c4e70` | — | [method.md](../FUN_004c4e70_0x4c4e70/method.md) | No |
| `FUN_0040f700` | `0x40f700` | — | [method.md](../FUN_0040f700_0x40f700/method.md) | No |
| `thunk_FUN_01570190` | `0x40fc40` | — | [method.md](../thunk_FUN_01570190_0x40fc40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6c54` | **CALL** | `` | `(ram, 0x4c4e70, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4c6c59` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 2 | `0x4c6c59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4c6c59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c6c5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4c6c5e` | **CBRANCH** | `` | `(ram, 0x4c6c70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4c6c62` | **CALL** | `` | `(ram, 0x40f700, 8)` | Direct function call |
| | | | | | |
| 7 | `0x4c6c68` | **CALL** | `` | `(ram, 0x40fc40, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 8 | `0x4c6c71` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 9 | `0x4c6c71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x4c6c71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4c6c79` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |