# P-code Listing: `FUN_004d7a77`

> **Function:** `FUN_004d7a77` | **Entry:** `0x4d7a77` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7a79` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 1 | `0x4d7a79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d7a79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4d7a79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4d7a7c` | **CBRANCH** | `` | `(ram, 0x4d7a8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4d7a7e` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x4d7a7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4d7a7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4d7a81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4d7a83` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 10 | `0x4d7a83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 11 | `0x4d7a83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d7a86` | **CBRANCH** | `` | `(ram, 0x4d7a8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4d7a88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4d7a8c` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 15 | `0x4d7a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4d7a8c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x4d7a8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4d7a8f` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 19 | `0x4d7a8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 20 | `0x4d7a8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4d7a94` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |