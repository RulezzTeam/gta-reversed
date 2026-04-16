# P-code Listing: `FUN_00678240`

> **Function:** `FUN_00678240` | **Entry:** `0x678240` | **Total ops:** 28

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
| `FUN_00678170` | `0x678170` | — | [method.md](../FUN_00678170_0x678170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x678243` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x678243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x678243` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x678246` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x67824b` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x67824b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x67824b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x67824b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x67824e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x678253` | **CBRANCH** | `` | `(ram, 0x678284, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x678255` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x678258` | **CBRANCH** | `` | `(ram, 0x678295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x67825a` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x67825a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x67825a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x67825d` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x67825d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x67825d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x678260` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x678264` | **CBRANCH** | `` | `(ram, 0x678275, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x67826b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x678170, 8), (const, 0xcb, 4)` | Direct function call |
| | | | | | |
| 21 | `0x678272` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x67827a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x678170, 8), (const, 0x516, 4)` | Direct function call |
| | | | | | |
| 23 | `0x678281` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x67828b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x678170, 8), (const, 0x516, 4)` | Direct function call |
| | | | | | |
| 25 | `0x678292` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x678295` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x678299` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |