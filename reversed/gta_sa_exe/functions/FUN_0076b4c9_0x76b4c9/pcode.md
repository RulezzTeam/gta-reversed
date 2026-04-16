# P-code Listing: `FUN_0076b4c9`

> **Function:** `FUN_0076b4c9` | **Entry:** `0x76b4c9` | **Total ops:** 27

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
| `FUN_0076b4c9` | `0x76b4c9` | — | [method.md](../FUN_0076b4c9_0x76b4c9/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b4cc` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x76b4cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76b4cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x76b4cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x76b4d1` | **CBRANCH** | `` | `(ram, 0x76b4d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76b4d3` | **LOAD** | `(unique, 0x1000003e, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 6 | `0x76b4d3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x76b4d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 8 | `0x76b4d7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 9 | `0x76b4d9` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x76b4d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x76b4d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x76b4dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x76b4de` | **CBRANCH** | `` | `(ram, 0x76b4e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x76b4e0` | **LOAD** | `(unique, 0x10000046, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 15 | `0x76b4e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x76b4e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x76b4e4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 18 | `0x76b4e6` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 19 | `0x76b4e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x76b4e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x76b4e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x76b4eb` | **CBRANCH** | `` | `(ram, 0x76b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x76b4ef` | **CALL** | `` | `(ram, 0x76b4c9, 8)` | Direct function call |
| | | | | | |
| 24 | `0x76b4f5` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 25 | `0x76b4f5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 26 | `0x76b4fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |