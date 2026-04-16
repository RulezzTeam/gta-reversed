# P-code Listing: `FUN_00681bd0`

> **Function:** `FUN_00681bd0` | **Entry:** `0x681bd0` | **Total ops:** 30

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x681bd3` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x681bd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x681bd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x681bd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x681bd8` | **CBRANCH** | `` | `(ram, 0x681bef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x681bdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x681bde` | **CBRANCH** | `` | `(ram, 0x681c09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x681be0` | **LOAD** | `(unique, 0x10000031, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 8 | `0x681be0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x681be4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 10 | `0x681be4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 11 | `0x681be6` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x681be6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x681be6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x681bee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x681bef` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x681bef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x681bef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x681bf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x681bf4` | **CBRANCH** | `` | `(ram, 0x681c09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x681bf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x681bfa` | **CBRANCH** | `` | `(ram, 0x681c09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x681bfc` | **LOAD** | `(unique, 0x10000029, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 23 | `0x681bfc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x681c00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 25 | `0x681c00` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 26 | `0x681c02` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x681c02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x681c02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x681c0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |