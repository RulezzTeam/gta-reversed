# P-code Listing: `FUN_004efb20`

> **Function:** `FUN_004efb20` | **Entry:** `0x4efb20` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004018e7` | `0x4018e7` | — | [method.md](../FUN_004018e7_0x4018e7/method.md) | No |
| `FUN_004ef680` | `0x4ef680` | — | [method.md](../FUN_004ef680_0x4ef680/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_004ef7a0` | `0x4ef7a0` | — | [method.md](../FUN_004ef7a0_0x4ef7a0/method.md) | No |
| `FUN_004d8e60` | `0x4d8e60` | — | [method.md](../FUN_004d8e60_0x4d8e60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| undefined2 * | undefined2 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4efb1b` | **CALL** | `(unique, 0x10000069, 4)` | `(ram, 0x4018e7, 8)` | Direct function call |
| 1 | `0x4efb1b` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 2 | `0x4efb1b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4efb20` | **CBRANCH** | `` | `(ram, 0x4efb31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4efb20` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x4efb22` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 6 | `0x4efb28` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000067, 2), (const, 0x12c, 2)` | Signed integer less-than (<) |
| 7 | `0x4efb28` | **CBRANCH** | `` | `(ram, 0x4efb14, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4efb28` | **CAST** | `(unique, 0x10000067, 2)` | `(register, 0x18, 2)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4efb2b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4efb2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x4efb31` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x4efb34` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x74, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x4efb3d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 14 | `0x4efb40` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x4efb40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4efb46` | **CALL** | `` | `(ram, 0x4ef680, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 17 | `0x4efb4b` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x4efb4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4efb4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4efb4e` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x4efb4e` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4efb51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4efb53` | **CBRANCH** | `` | `(ram, 0x4efb61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4efb56` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 25 | `0x4efb5b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x4efb63` | **CALL** | `` | `(ram, 0x4ef7a0, 8)` | Direct function call |
| | | | | | |
| 27 | `0x4efb6a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x4efb6f` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4)` | Integer addition |
| 29 | `0x4efb6f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4efb6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4efb7b` | **CALL** | `` | `(ram, 0x4d8e60, 8), (register, 0x18, 4), (unique, 0x17100...` | Direct function call |
| | | | | | |
| 32 | `0x4efb87` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 2), (const, 0x12c, 2)` | Signed integer less-than (<) |
| 33 | `0x4efb87` | **CBRANCH** | `` | `(ram, 0x4efb2a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4efb89` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4efb8d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |