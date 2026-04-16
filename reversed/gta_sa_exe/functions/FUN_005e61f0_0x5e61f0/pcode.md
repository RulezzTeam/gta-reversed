# P-code Listing: `FUN_005e61f0`

> **Function:** `FUN_005e61f0` | **Entry:** `0x5e61f0` | **Total ops:** 52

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
| `FUN_005e3990` | `0x5e3990` | — | [method.md](../FUN_005e3990_0x5e3990/method.md) | No |
| `FUN_005e5ed0` | `0x5e5ed0` | — | [method.md](../FUN_005e5ed0_0x5e5ed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e61f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5e61fb` | **CBRANCH** | `` | `(ram, 0x5e6270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5e61fd` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 3 | `0x5e61fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x5e61fd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x5e61fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5e6204` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x5e6207` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 8 | `0x5e6207` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9 | `0x5e6207` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 10 | `0x5e6207` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5e620e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5e6210` | **CBRANCH** | `` | `(ram, 0x5e6228, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e6215` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 14 | `0x5e621a` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x5e621a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5e621a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5e6223` | **CALL** | `` | `(ram, 0x5e3990, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 18 | `0x5e6228` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 19 | `0x5e6228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x5e6228` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5e622e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5e6230` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 23 | `0x5e6230` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 24 | `0x5e6230` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x5e6230` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5e6236` | **CBRANCH** | `` | `(ram, 0x5e623b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5e6238` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 28 | `0x5e6238` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 29 | `0x5e6238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5e623b` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x5e623e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x5a0, 4)` | Integer addition |
| 32 | `0x5e623e` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 33 | `0x5e623e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 34 | `0x5e623e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5e6245` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x5e6247` | **CBRANCH** | `` | `(ram, 0x5e6270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5e6249` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 38 | `0x5e6249` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x5e6249` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 40 | `0x5e6249` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5e6250` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x5e6253` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 43 | `0x5e6253` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 44 | `0x5e6253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 45 | `0x5e6253` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5e625d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 47 | `0x5e6262` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 48 | `0x5e6262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5e6262` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5e626b` | **CALL** | `` | `(ram, 0x5e5ed0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 51 | `0x5e6272` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |