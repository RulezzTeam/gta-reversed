# P-code Listing: `FUN_00595320`

> **Function:** `FUN_00595320` | **Entry:** `0x595320` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00595250` | `0x595250` | — | [method.md](../FUN_00595250_0x595250/method.md) | No |
| `FUN_005950d0` | `0x5950d0` | — | [method.md](../FUN_005950d0_0x5950d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x595325` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x595250, 8), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 1 | `0x59532a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x59532c` | **CBRANCH** | `` | `(ram, 0x59533a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x59532e` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 4 | `0x59532e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x59532e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x595335` | **CALL** | `` | `(ram, 0x5950d0, 8)` | Direct function call |
| 7 | `0x595335` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 8 | `0x59533e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x595250, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x595343` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x595345` | **CBRANCH** | `` | `(ram, 0x595370, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x59534b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x595250, 8), (const, 0x6, 4)` | Direct function call |
| | | | | | |
| 12 | `0x595350` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x595352` | **CBRANCH** | `` | `(ram, 0x595370, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x595358` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x595250, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 15 | `0x59535d` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x59535f` | **INT_2COMP** | `(unique, 0x10000048, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 17 | `0x595361` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000048, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x595363` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 19 | `0x595365` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 20 | `0x595365` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 21 | `0x595365` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x59536b` | **CALL** | `` | `(ram, 0x5950d0, 8)` | Direct function call |
| 23 | `0x59536b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 24 | `0x595370` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 25 | `0x595370` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x595370` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x595377` | **CALL** | `` | `(ram, 0x5950d0, 8)` | Direct function call |
| 28 | `0x595377` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |