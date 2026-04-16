# P-code Listing: `FUN_00590d00`

> **Function:** `FUN_00590d00` | **Entry:** `0x590d00` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00745270` | `0x619410` | — | [method.md](../thunk_FUN_00745270_0x619410/method.md) | No |
| `FUN_00590ac0` | `0x590ac0` | — | [method.md](../FUN_00590ac0_0x590ac0/method.md) | No |
| `FUN_00590570` | `0x590570` | — | [method.md](../FUN_00590570_0x590570/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590d06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab318, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x590d08` | **CBRANCH** | `` | `(ram, 0x590d84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x590d08` | **COPY** | `(unique, 0x10000091, 4)` | `(ram, 0xbab340, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x590d15` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8d0940, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x590d16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d0944, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x590d1e` | **CBRANCH** | `` | `(ram, 0x590d45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x590d20` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x8d0944, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x590d26` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 8 | `0x590d2f` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x8c, 4), (ram, 0x8d0944, 4)` | Integer subtraction |
| | | | | | |
| 9 | `0x590d35` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000034, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x590d3b` | **FLOAT_DIV** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000030, 4)` | Floating-point division |
| 11 | `0x590d3b` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 12 | `0x590d45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619410, 8)` | Direct function call |
| 13 | `0x590d45` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x590d45` | **INDIRECT** | `(ram, 0x8d0940, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x590d45` | **INDIRECT** | `(ram, 0x8d0944, 4)` | `(ram, 0x8d0944, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x590d45` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x590d45` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x590d45` | **MULTIEQUAL** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (unique, 0x1000002c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x590d45` | **INDIRECT** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x590d4a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 21 | `0x590d50` | **INT2FLOAT** | `(unique, 0x1000008b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 22 | `0x590d54` | **CBRANCH** | `` | `(ram, 0x590d5c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x590d56` | **FLOAT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000008b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x590d5c` | **MULTIEQUAL** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x590d5c` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x590d67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d0940, 4), (const, 0x8c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x590d70` | **FLOAT_SUB** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4), (ram, 0xbab340, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x590d76` | **CBRANCH** | `` | `(ram, 0x590d86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x590d7c` | **CALL** | `` | `(ram, 0x590ac0, 8), (const, 0x1, 4)` | Direct function call |
| 30 | `0x590d7c` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x590d7c` | **INDIRECT** | `(ram, 0x8d0940, 4)` | `(ram, 0x8d0940, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x590d7c` | **INDIRECT** | `(ram, 0x8d0944, 4)` | `(ram, 0x8d0944, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x590d7c` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x590d7c` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x590d7c` | **INDIRECT** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x590d81` | **COPY** | `(unique, 0x10000095, 4)` | `(ram, 0xbab340, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x590d84` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x590d84` | **MULTIEQUAL** | `(ram, 0x8d0940, 4)` | `(ram, 0x8d0940, 4), (ram, 0x8d0940, 4), (ram, 0x8d0940, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x590d84` | **MULTIEQUAL** | `(ram, 0x8d0944, 4)` | `(ram, 0x8d0944, 4), (ram, 0x8d0944, 4), (ram, 0x8d0944, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x590d84` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x590d84` | **MULTIEQUAL** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (ram, 0xbab330, 4), (ram, 0xbab330, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x590d84` | **MULTIEQUAL** | `(ram, 0xbab340, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x590d85` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x590d85` | **COPY** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4)` | Direct copy/assignment of a value |
| 45 | `0x590d85` | **COPY** | `(ram, 0x8d0940, 4)` | `(ram, 0x8d0940, 4)` | Direct copy/assignment of a value |
| 46 | `0x590d85` | **COPY** | `(ram, 0x8d0944, 4)` | `(ram, 0x8d0944, 4)` | Direct copy/assignment of a value |
| 47 | `0x590d85` | **COPY** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1)` | Direct copy/assignment of a value |
| 48 | `0x590d85` | **COPY** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4)` | Direct copy/assignment of a value |
| 49 | `0x590d85` | **COPY** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x590d8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d093c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x590d8d` | **CBRANCH** | `` | `(ram, 0x590da4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x590d8f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000077, 4), (const, 0x40b00000, 4)` | Floating-point less-than |
| | | | | | |
| 53 | `0x590d9a` | **CBRANCH** | `` | `(ram, 0x590db1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x590d9f` | **CALL** | `` | `(ram, 0x590570, 8)` | Direct function call |
| 55 | `0x590d9f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x590d9f` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x590d9f` | **COPY** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4)` | Direct copy/assignment of a value |
| 58 | `0x590d9f` | **INDIRECT** | `(ram, 0x8d0940, 4)` | `(ram, 0x8d0940, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x590d9f` | **COPY** | `(ram, 0x8d0940, 4)` | `(ram, 0x8d0940, 4)` | Direct copy/assignment of a value |
| 60 | `0x590d9f` | **INDIRECT** | `(ram, 0x8d0944, 4)` | `(ram, 0x8d0944, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x590d9f` | **COPY** | `(ram, 0x8d0944, 4)` | `(ram, 0x8d0944, 4)` | Direct copy/assignment of a value |
| 62 | `0x590d9f` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x590d9f` | **COPY** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1)` | Direct copy/assignment of a value |
| 64 | `0x590d9f` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x590d9f` | **COPY** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4)` | Direct copy/assignment of a value |
| 66 | `0x590d9f` | **INDIRECT** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x590d9f` | **COPY** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x590da4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000077, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x590daf` | **CBRANCH** | `` | `(ram, 0x590d9c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x590db3` | **CALL** | `` | `(ram, 0x590ac0, 8), (const, 0x0, 4)` | Direct function call |
| 71 | `0x590db3` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x590db3` | **INDIRECT** | `(ram, 0x8d0940, 4)` | `(ram, 0x8d0940, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x590db3` | **INDIRECT** | `(ram, 0x8d0944, 4)` | `(ram, 0x8d0944, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x590db3` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x590db3` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x590db3` | **INDIRECT** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x590dc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d0944, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x590dc7` | **COPY** | `(ram, 0xbab340, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x590dcd` | **CBRANCH** | `` | `(ram, 0x590d84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x590dcd` | **COPY** | `(unique, 0x10000099, 4)` | `(ram, 0xbab340, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x590dd5` | **COPY** | `(ram, 0x8d0944, 4)` | `(ram, 0x8d0940, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x590ddc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x590ddc` | **COPY** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4)` | Direct copy/assignment of a value |
| 84 | `0x590ddc` | **COPY** | `(ram, 0x8d0940, 4)` | `(ram, 0x8d0940, 4)` | Direct copy/assignment of a value |
| 85 | `0x590ddc` | **COPY** | `(ram, 0x8d0944, 4)` | `(ram, 0x8d0944, 4)` | Direct copy/assignment of a value |
| 86 | `0x590ddc` | **COPY** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1)` | Direct copy/assignment of a value |
| 87 | `0x590ddc` | **COPY** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4)` | Direct copy/assignment of a value |
| 88 | `0x590ddc` | **COPY** | `(ram, 0xbab340, 4)` | `(ram, 0xbab340, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **FLOAT_LESS** | Floating-point less-than |