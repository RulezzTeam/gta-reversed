# P-code Listing: `FUN_00692390`

> **Function:** `FUN_00692390` | **Entry:** `0x692390` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x692393` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 1 | `0x692393` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x692393` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x692396` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x692398` | **CBRANCH** | `` | `(ram, 0x6923ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x69239e` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 6 | `0x69239e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x69239e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4000000, 4)` | Bitwise OR |
| 8 | `0x69239e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 9 | `0x69239e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x69239e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6923a8` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 12 | `0x6923a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x6923a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6923a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6923ac` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 16 | `0x6923ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6923ac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6923ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6923b6` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x6923b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 21 | `0x6923b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6923b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6923b9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 24 | `0x6923b9` | **CBRANCH** | `` | `(ram, 0x6923e9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6923bb` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 26 | `0x6923bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x6923d9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 28 | `0x6923d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x6923e3` | **INT_SUB** | `(register, 0x4, 2)` | `(const, 0x3e8, 2), (register, 0x0, 2)` | Integer subtraction |
| | | | | | |
| 30 | `0x6923e5` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 31 | `0x6923e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 32 | `0x6923e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6923e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6923e9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x6923ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x6923ec` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |