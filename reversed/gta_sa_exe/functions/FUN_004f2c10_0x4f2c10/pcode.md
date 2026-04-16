# P-code Listing: `FUN_004f2c10`

> **Function:** `FUN_004f2c10` | **Entry:** `0x4f2c10` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f2c13` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 1 | `0x4f2c13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4f2c13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f2c19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4f2c1b` | **CBRANCH** | `` | `(ram, 0x4f2c8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4f2c1d` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 6 | `0x4f2c1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4f2c1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4f2c23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4f2c25` | **CBRANCH** | `` | `(ram, 0x4f2c8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4f2c27` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 11 | `0x4f2c27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4f2c27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4f2c2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4f2c2f` | **CBRANCH** | `` | `(ram, 0x4f2c4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4f2c31` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x4f2c31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4f2c31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4f2c34` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x4f2c34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 20 | `0x4f2c34` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4f2c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4f2c37` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 23 | `0x4f2c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4f2c37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4f2c3d` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x4f2c3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc2c8000...` | Store value to memory address |
| 27 | `0x4f2c3d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4f2c3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f2c44` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 30 | `0x4f2c44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x4f2c44` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4f2c44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4f2c4b` | **BRANCH** | `` | `(ram, 0x4f2c67, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x4f2c4d` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x4f2c4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4f2c4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4f2c50` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x4f2c50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 39 | `0x4f2c50` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4f2c50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4f2c53` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 42 | `0x4f2c53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x4f2c53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4f2c59` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x4f2c59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc2c8000...` | Store value to memory address |
| 46 | `0x4f2c59` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4f2c59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4f2c60` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 49 | `0x4f2c60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 50 | `0x4f2c60` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4f2c60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4f2c67` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 53 | `0x4f2c67` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x4f2c67` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4f2c67` | **COPY** | `(unique, 0x10000023, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 56 | `0x4f2c67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4f2c6e` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 58 | `0x4f2c6e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x4f2c6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4f2c7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 61 | `0x4f2c7e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x4f2c86` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000023, 4)` | Integer addition |
| | | | | | |
| 63 | `0x4f2c88` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 64 | `0x4f2c88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 65 | `0x4f2c88` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4f2c88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4f2c8f` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x4f2c90` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x4f2c90` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |