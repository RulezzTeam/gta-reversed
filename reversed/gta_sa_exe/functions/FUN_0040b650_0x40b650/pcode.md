# P-code Listing: `FUN_0040b650`

> **Function:** `FUN_0040b650` | **Entry:** `0x40b650` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00611c30` | `0x611c30` | — | [method.md](../FUN_00611c30_0x611c30/method.md) | No |
| `thunk_FUN_01563b30` | `0x40b4f0` | — | [method.md](../thunk_FUN_01563b30_0x40b4f0/method.md) | No |
| `FUN_0040aa10` | `0x40aa10` | — | [method.md](../FUN_0040aa10_0x40aa10/method.md) | No |
| `FUN_0040afa0` | `0x40afa0` | — | [method.md](../FUN_0040afa0_0x40afa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40b654` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x40b654` | **INDIRECT** | `(ram, 0x96552c, 4)` | `(ram, 0x96552c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x40b654` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x40b654` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x40b65c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x40b65e` | **CBRANCH** | `` | `(ram, 0x40b697, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x40b660` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 7 | `0x40b660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x40b660` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x40b666` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x40b669` | **CBRANCH** | `` | `(ram, 0x40b6f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x40b66f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x40b672` | **CBRANCH** | `` | `(ram, 0x40b697, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x40b674` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 14 | `0x40b674` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x40b674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x40b677` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 17 | `0x40b677` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x40b677` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x40b67c` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x40b680` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x40b682` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000065, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x40b684` | **FLOAT_SQRT** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000045, 4)` | Floating-point square root |
| | | | | | |
| 23 | `0x40b692` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004d, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 24 | `0x40b695` | **CBRANCH** | `` | `(ram, 0x40b6f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x40b697` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3f, 1)` | Bitwise AND |
| 26 | `0x40b697` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x40b69e` | **CBRANCH** | `` | `(ram, 0x40b6b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x40b6a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 29 | `0x40b6a5` | **INDIRECT** | `(ram, 0x96552c, 4)` | `(ram, 0x96552c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x40b6a5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x40b6a5` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x40b6ad` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 33 | `0x40b6ad` | **CBRANCH** | `` | `(ram, 0x40b6b4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x40b6af` | **CALL** | `` | `(ram, 0x40b4f0, 8)` | Direct function call |
| 35 | `0x40b6af` | **INDIRECT** | `(ram, 0x96552c, 4)` | `(ram, 0x96552c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x40b6af` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x40b6af` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x40b6b4` | **MULTIEQUAL** | `(ram, 0x96552c, 4)` | `(ram, 0x96552c, 4), (ram, 0x96552c, 4), (ram, 0x96552c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x40b6b4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x40b6b4` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x40b6b9` | **CALL** | `` | `(ram, 0x40aa10, 8), (stack, 0x4, 4)` | Direct function call |
| 42 | `0x40b6b9` | **INDIRECT** | `(ram, 0x96552c, 4)` | `(ram, 0x96552c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x40b6b9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x40b6b9` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x40b6c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x40b6c8` | **CBRANCH** | `` | `(ram, 0x40b6f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x40b6cc` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf, 4)` | Integer addition |
| 48 | `0x40b6cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x40b6cc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x40b6cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x40b6d4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x40b6d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0x96552c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x40b6d9` | **CBRANCH** | `` | `(ram, 0x40b6f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x40b6db` | **CALL** | `` | `(ram, 0x40afa0, 8)` | Direct function call |
| 55 | `0x40b6db` | **INDIRECT** | `(ram, 0x96552c, 4)` | `(ram, 0x96552c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x40b6db` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x40b6db` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x40b6e8` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf, 4)` | Integer addition |
| 59 | `0x40b6e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x40b6e8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x40b6e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x40b6eb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x40b6f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x40b6f3` | **COPY** | `(ram, 0x96552c, 4)` | `(ram, 0x96552c, 4)` | Direct copy/assignment of a value |
| 65 | `0x40b6f3` | **MULTIEQUAL** | `(ram, 0x96552c, 4)` | `(ram, 0x96552c, 4), (ram, 0x96552c, 4), (ram, 0x96552c, 4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x40b6f3` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 67 | `0x40b6f3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x40b6f3` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 69 | `0x40b6f3` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |