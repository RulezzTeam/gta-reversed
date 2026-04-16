# P-code Listing: `FUN_00633bd0`

> **Function:** `FUN_00633bd0` | **Entry:** `0x633bd0` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00618750` | `0x618750` | — | [method.md](../FUN_00618750_0x618750/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x633bd3` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 1 | `0x633bd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x633bd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x633bde` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 4 | `0x633bde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x633be1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x633be5` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 7 | `0x633be5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x633be5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x633be8` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 10 | `0x633be8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x633be8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x633bee` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 13 | `0x633bee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x633bee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x633bf4` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 16 | `0x633bf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x633bf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x633bf7` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Integer addition |
| 19 | `0x633bf7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x633bf7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x633bf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x633c03` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 23 | `0x633c03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x633c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x633c0a` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x633c0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x633c0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x633c0d` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 29 | `0x633c0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x633c0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x633c1a` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x633c1a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x633c1a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x633c1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x633c2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x618750, 8), (unique, 0x10000039, 4), (const, 0x3,...` | Direct function call |
| 36 | `0x633c2c` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x633c31` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x633c31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 39 | `0x633c31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x633c34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x633c36` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x633c3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |