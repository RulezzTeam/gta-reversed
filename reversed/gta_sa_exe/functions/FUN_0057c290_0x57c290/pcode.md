# P-code Listing: `FUN_0057c290`

> **Function:** `FUN_0057c290` | **Entry:** `0x57c290` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00719500` | `0x719500` | — | [method.md](../FUN_00719500_0x719500/method.md) | No |
| `FUN_00727350` | `0x727350` | — | [method.md](../FUN_00727350_0x727350/method.md) | No |
| `FUN_00719800` | `0x719800` | — | [method.md](../FUN_00719800_0x719800/method.md) | No |
| `FUN_00734750` | `0x734750` | — | [method.md](../FUN_00734750_0x734750/method.md) | No |
| `FUN_00573a60` | `0x573a60` | — | [method.md](../FUN_00573a60_0x573a60/method.md) | No |
| `FUN_00506ff0` | `0x506ff0` | — | [method.md](../FUN_00506ff0_0x506ff0/method.md) | No |
| `FUN_0057b750` | `0x57b750` | — | [method.md](../FUN_0057b750_0x57b750/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57c293` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 1 | `0x57c293` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x57c293` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x57c296` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x57c298` | **CBRANCH** | `` | `(ram, 0x57c329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x57c2a3` | **CALL** | `` | `(ram, 0x719500, 8), (const, 0x437f0000, 4)` | Direct function call |
| | | | | | |
| 6 | `0x57c2ab` | **CALL** | `` | `(ram, 0x727350, 8)` | Direct function call |
| | | | | | |
| 7 | `0x57c2b0` | **CALL** | `` | `(ram, 0x719800, 8)` | Direct function call |
| | | | | | |
| 8 | `0x57c2b5` | **CALL** | `` | `(ram, 0x734750, 8)` | Direct function call |
| | | | | | |
| 9 | `0x57c2bc` | **CALL** | `` | `(ram, 0x573a60, 8)` | Direct function call |
| | | | | | |
| 10 | `0x57c2c6` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x1ae9, 4)` | Integer addition |
| 11 | `0x57c2c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 12 | `0x57c2c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x57c2cd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506ff0, 8)` | Direct function call |
| | | | | | |
| 14 | `0x57c2d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x57c2d4` | **CBRANCH** | `` | `(ram, 0x57c2dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x57c2d6` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x1ae9, 4)` | Integer addition |
| 17 | `0x57c2d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x57c2d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x57c2dd` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 20 | `0x57c2dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x57c2dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| 22 | `0x57c2dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x57c2e4` | **CBRANCH** | `` | `(ram, 0x57c2fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x57c2e6` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 25 | `0x57c2e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x57c2e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x57c2ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x57c2f1` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 29 | `0x57c2f3` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf9, 1)` | Bitwise AND |
| | | | | | |
| 30 | `0x57c2f5` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x29, 1)` | Integer addition |
| | | | | | |
| 31 | `0x57c2f7` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 32 | `0x57c2f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 33 | `0x57c2f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x57c2fd` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 35 | `0x57c2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x57c2fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x57c300` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x57c302` | **CBRANCH** | `` | `(ram, 0x57c321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x57c304` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 40 | `0x57c304` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x57c304` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 42 | `0x57c304` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x57c30b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0x57c311` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x57c311` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x57c311` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 47 | `0x57c311` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x57c318` | **CBRANCH** | `` | `(ram, 0x57c321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x57c31a` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 50 | `0x57c31a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 51 | `0x57c31a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x57c324` | **CALL** | `` | `(ram, 0x57b750, 8)` | Direct function call |
| 53 | `0x57c324` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 54 | `0x57c32a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |