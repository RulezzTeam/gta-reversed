# P-code Listing: `FUN_00439a80`

> **Function:** `FUN_00439a80` | **Entry:** `0x439a80` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059b120` | `0x59b120` | — | [method.md](../FUN_0059b120_0x59b120/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439a86` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x439a86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x439a86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x439a89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x439a8b` | **CBRANCH** | `` | `(ram, 0x439ade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x439a8d` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x439a8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x439a8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x439a90` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 9 | `0x439a90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x439a90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x439a97` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 12 | `0x439a97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x439a97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x439ab1` | **CALL** | `` | `(ram, 0x59b120, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 15 | `0x439aba` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x439aba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x439aba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x439abd` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x439abd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x439abd` | **FLOAT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 21 | `0x439abd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x439ac1` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x439ac1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 24 | `0x439ac1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x439ac8` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 26 | `0x439ac8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x439ac8` | **FLOAT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 28 | `0x439ac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x439acb` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 30 | `0x439acb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 31 | `0x439acb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x439ad2` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 33 | `0x439ad2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x439ad2` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 35 | `0x439ad2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x439ad5` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 37 | `0x439ad5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x439ad5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x439adb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x439ae2` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x439ae2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 42 | `0x439ae2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x439ae9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |