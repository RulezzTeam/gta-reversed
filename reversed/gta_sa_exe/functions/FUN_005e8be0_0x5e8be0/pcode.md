# P-code Listing: `FUN_005e8be0`

> **Function:** `FUN_005e8be0` | **Entry:** `0x5e8be0` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e89b0` | `0x5e89b0` | — | [method.md](../FUN_005e89b0_0x5e89b0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e8be3` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 1 | `0x5e8be3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5e8be3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5e8be3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5e8bea` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x5e8bed` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 6 | `0x5e8bed` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7 | `0x5e8bed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x5e8bed` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5e8bf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5e8bf6` | **CBRANCH** | `` | `(ram, 0x5e8c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5e8bfc` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 12 | `0x5e8bfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x5e8bfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 14 | `0x5e8bfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5e8c03` | **CBRANCH** | `` | `(ram, 0x5e8c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5e8c0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5e8c13` | **CBRANCH** | `` | `(ram, 0x5e8c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5e8c17` | **CALL** | `` | `(ram, 0x5e89b0, 8), (const, 0x1e, 4), (const, 0xc8, 4)` | Direct function call |
| 19 | `0x5e8c17` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5e8c17` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5e8c20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x1e, 4), (const, 0x1, 4)` | Direct function call |
| 22 | `0x5e8c20` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5e8c20` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5e8c25` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x5e8c25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5e8c25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5e8c2e` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 28 | `0x5e8c2e` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5e8c2e` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x5e8c34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x5e8c34` | **COPY** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1)` | Direct copy/assignment of a value |
| 32 | `0x5e8c34` | **COPY** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5e8c3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5e8c3c` | **CBRANCH** | `` | `(ram, 0x5e8c5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5e8c40` | **CALL** | `` | `(ram, 0x5e89b0, 8), (const, 0x23, 4), (const, 0xc8, 4)` | Direct function call |
| 36 | `0x5e8c40` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5e8c40` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x5e8c49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x23, 4), (const, 0x1, 4)` | Direct function call |
| 39 | `0x5e8c49` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5e8c49` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5e8c4e` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x5e8c4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5e8c4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5e8c57` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 45 | `0x5e8c57` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5e8c57` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5e8c5d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x5e8c5d` | **COPY** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1)` | Direct copy/assignment of a value |
| 49 | `0x5e8c5d` | **COPY** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5e8c60` | **CALL** | `` | `(ram, 0x5e89b0, 8), (const, 0x16, 4), (const, 0xc8, 4)` | Direct function call |
| 51 | `0x5e8c60` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5e8c60` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5e8c69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x16, 4), (const, 0x1, 4)` | Direct function call |
| 54 | `0x5e8c69` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5e8c69` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5e8c6e` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x5e8c6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5e8c6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5e8c77` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 60 | `0x5e8c77` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5e8c77` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5e8c7c` | **MULTIEQUAL** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (ram, 0x96917d, 1), (ram, 0x96917d, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5e8c7c` | **MULTIEQUAL** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (ram, 0x96917e, 1), (ram, 0x96917e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5e8c7d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x5e8c7d` | **COPY** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1)` | Direct copy/assignment of a value |
| 66 | `0x5e8c7d` | **COPY** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |