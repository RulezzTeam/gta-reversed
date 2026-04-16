# P-code Listing: `FUN_004c4bb0`

> **Function:** `FUN_004c4bb0` | **Entry:** `0x4c4bb0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731a30` | `0x731a30` | — | [method.md](../FUN_00731a30_0x731a30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4bb0` | **INT_ADD** | `(unique, 0x1000000f, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1 | `0x4c4bb0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c4bb0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4c4bb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c4bb4` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x4c4bb4` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4c4bb4` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 7 | `0x4c4bb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 8 | `0x4c4bb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4c4bb9` | **CALL** | `` | `(ram, 0x731a30, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x4c4bbf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |