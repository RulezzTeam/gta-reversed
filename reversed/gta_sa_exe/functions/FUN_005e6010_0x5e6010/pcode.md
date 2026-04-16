# P-code Listing: `FUN_005e6010`

> **Function:** `FUN_005e6010` | **Entry:** `0x5e6010` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005df170` | `0x5df170` | — | [method.md](../FUN_005df170_0x5df170/method.md) | No |
| `FUN_005e5ed0` | `0x5e5ed0` | — | [method.md](../FUN_005e5ed0_0x5e5ed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e6018` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x2d, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5e601d` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x5e601d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5e601d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5e6020` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x5e6023` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 6 | `0x5e6023` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7 | `0x5e6023` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5e602d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5e602f` | **CBRANCH** | `` | `(ram, 0x5e6075, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5e6031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5e6033` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5e6036` | **CBRANCH** | `` | `(ram, 0x5e603d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e6038` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5e603b` | **CBRANCH** | `` | `(ram, 0x5e6075, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5e6041` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 16 | `0x5e6046` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 17 | `0x5e6046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5e6046` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5e604e` | **CALL** | `` | `(ram, 0x5df170, 8)` | Direct function call |
| | | | | | |
| 20 | `0x5e6053` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4), (const, 0x15, 4)` | Integer addition |
| 21 | `0x5e6053` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x5e6053` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| 23 | `0x5e6053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5e6057` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 25 | `0x5e6057` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x5e6057` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x5e6057` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5e605e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x5e6061` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 30 | `0x5e6061` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 31 | `0x5e6061` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5e6068` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5e606a` | **CBRANCH** | `` | `(ram, 0x5e6074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5e606f` | **CALL** | `` | `(ram, 0x5e5ed0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 35 | `0x5e6077` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |