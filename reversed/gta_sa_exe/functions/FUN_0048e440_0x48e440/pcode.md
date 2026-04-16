# P-code Listing: `FUN_0048e440`

> **Function:** `FUN_0048e440` | **Entry:** `0x48e440` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e443` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x48e443` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x48e443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x48e446` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x48e448` | **CBRANCH** | `` | `(ram, 0x48e45d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x48e44a` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x48e44a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x48e44a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x48e453` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x48e453` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 10 | `0x48e453` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x48e453` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x48e456` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x48e456` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x48e456` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x48e456` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x48e459` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x48e459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x48e459` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x48e459` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x48e45d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x48e467` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x48e467` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x48e467` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x48e475` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5effe0, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| 25 | `0x48e475` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x48e47a` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x48e47a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x48e47a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x48e47d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x48e47f` | **CBRANCH** | `` | `(ram, 0x48e4ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x48e481` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 32 | `0x48e481` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x48e481` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x48e484` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x48e486` | **CBRANCH** | `` | `(ram, 0x48e494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x48e48d` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 37 | `0x48e48d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 38 | `0x48e48d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x48e48d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x48e490` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 41 | `0x48e490` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x48e490` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x48e490` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x48e494` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 45 | `0x48e494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x48e494` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x48e494` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x48e497` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x48e497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x48e497` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x48e4a0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 52 | `0x48e4a2` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x10000066, 4)` | Unsigned integer less-than (<) |
| 53 | `0x48e4a2` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x48e4a4` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x48e4a4` | **INT_RIGHT** | `(unique, 0x10000032, 4)` | `(unique, 0x1000006a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x48e4a4` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x48e4a6` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| 58 | `0x48e4a6` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x48e4a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x48e4a9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x48e4ac` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x48e4af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x48e4af` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |