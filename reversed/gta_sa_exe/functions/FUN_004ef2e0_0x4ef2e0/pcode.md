# P-code Listing: `FUN_004ef2e0`

> **Function:** `FUN_004ef2e0` | **Entry:** `0x4ef2e0` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ef2e3` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 1 | `0x4ef2e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4ef2e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x4ef2e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4ef2ee` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 5 | `0x4ef2ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 2)` | Store value to memory address |
| 6 | `0x4ef2ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4ef2f2` | **CBRANCH** | `` | `(ram, 0x4ef349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4ef2f4` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 9 | `0x4ef2f4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4ef2f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x4ef2f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4ef2f9` | **CBRANCH** | `` | `(ram, 0x4ef306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4ef2fc` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 14 | `0x4ef2fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x4ef2fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4ef303` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x4ef322` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 18 | `0x4ef32a` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 19 | `0x4ef32a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 20 | `0x4ef32a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4ef32e` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x4, 2), (register, 0x0, 2)` | Signed integer less-than-or-equal (<=) |
| 22 | `0x4ef32e` | **CBRANCH** | `` | `(ram, 0x4ef349, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4ef334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4ef338` | **CBRANCH** | `` | `(ram, 0x4ef2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4ef341` | **INT_SREM** | `(unique, 0x10000021, 2)` | `(register, 0x0, 2), (stack, 0x4, 2)` | Signed integer remainder / modulo |
| | | | | | |
| 26 | `0x4ef343` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000021, 2), (stack, 0x8, 2)` | Integer addition |
| | | | | | |
| 27 | `0x4ef345` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 28 | `0x4ef345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 29 | `0x4ef345` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4ef34b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SREM** | Signed integer remainder / modulo |