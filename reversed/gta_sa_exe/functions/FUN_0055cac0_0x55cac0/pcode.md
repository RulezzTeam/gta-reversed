# P-code Listing: `FUN_0055cac0`

> **Function:** `FUN_0055cac0` | **Entry:** `0x55cac0` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55cac5` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 1 | `0x55cac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x55cac5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x55cacb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x55cacd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x55cacf` | **CBRANCH** | `` | `(ram, 0x55cad3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55cacf` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x55cad1` | **COPY** | `(unique, 0x1000012a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x55cad3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x55cad8` | **INT2FLOAT** | `(unique, 0x1000010b, 4)` | `(ram, 0xb794ec, 4)` | P-code operation |
| | | | | | |
| 10 | `0x55cade` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb794ec, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x55cae0` | **CBRANCH** | `` | `(ram, 0x55cae8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x55cae2` | **FLOAT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x1000010b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x55cae8` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(unique, 0x1000010b, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x55caf2` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(ram, 0xb78fa4, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x55caf8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000113, 4), (unique, 0x10000107, 4)` | Floating-point less-than |
| | | | | | |
| 16 | `0x55cb01` | **CBRANCH** | `` | `(ram, 0x55cb36, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x55cb0f` | **COPY** | `(ram, 0xb794ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x55cb19` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xa0, 4), (ram, 0xb78f20, 4)` | Direct function call |
| 19 | `0x55cb19` | **INDIRECT** | `(ram, 0xb78f20, 4)` | `(ram, 0xb78f20, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x55cb19` | **INDIRECT** | `(ram, 0xb78fa4, 4)` | `(ram, 0xb78fa4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x55cb19` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x55cb2c` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0xa0, 4), (r...` | Direct function call |
| 23 | `0x55cb2c` | **INDIRECT** | `(ram, 0xb78f20, 4)` | `(ram, 0xb78f20, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x55cb2c` | **INDIRECT** | `(ram, 0xb78fa4, 4)` | `(ram, 0xb78fa4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x55cb2c` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x55cb35` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x55cb35` | **COPY** | `(ram, 0xb78f20, 4)` | `(ram, 0xb78f20, 4)` | Direct copy/assignment of a value |
| 28 | `0x55cb35` | **COPY** | `(ram, 0xb78fa4, 4)` | `(ram, 0xb78fa4, 4)` | Direct copy/assignment of a value |
| 29 | `0x55cb35` | **COPY** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x55cb36` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 31 | `0x55cb36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x55cb36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x55cb39` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 34 | `0x55cb39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x55cb39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x55cb3c` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 37 | `0x55cb3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x55cb3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x55cb41` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x55cb45` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x55cb47` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x100000aa, 4), (unique, 0x10000096, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x55cb4b` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x55cb4d` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (unique, 0x1000008e, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x55cb4f` | **FLOAT_SQRT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000062, 4)` | Floating-point square root |
| | | | | | |
| 45 | `0x55cb5f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f4ccccd, 4), (unique, 0x1000006a, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x55cb62` | **CBRANCH** | `` | `(ram, 0x55cbbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x55cb64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x55cb66` | **CBRANCH** | `` | `(ram, 0x55cb72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x55cb68` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x4, 4), (const, 0x960, 4)` | Integer addition |
| 50 | `0x55cb68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x55cb68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x55cb6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x55cb70` | **CBRANCH** | `` | `(ram, 0x55cbbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x55cb7a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x1000006a, 4)` | Floating-point less-than |
| | | | | | |
| 55 | `0x55cb7d` | **CBRANCH** | `` | `(ram, 0x55cbfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x55cb91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 57 | `0x55cb91` | **INDIRECT** | `(ram, 0xb78f20, 4)` | `(ram, 0xb78f20, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55cb91` | **INDIRECT** | `(ram, 0xb78fa4, 4)` | `(ram, 0xb78fa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55cb91` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x55cbb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 61 | `0x55cbb2` | **INDIRECT** | `(ram, 0xb78f20, 4)` | `(ram, 0xb78f20, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x55cbb2` | **INDIRECT** | `(ram, 0xb78fa4, 4)` | `(ram, 0xb78fa4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x55cbb2` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x55cbb7` | **COPY** | `(ram, 0xb794ec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x55cbbd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x55cbbd` | **COPY** | `(ram, 0xb78f20, 4)` | `(ram, 0xb78f20, 4)` | Direct copy/assignment of a value |
| 67 | `0x55cbbd` | **COPY** | `(ram, 0xb78fa4, 4)` | `(ram, 0xb78fa4, 4)` | Direct copy/assignment of a value |
| 68 | `0x55cbbd` | **COPY** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x55cbd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 70 | `0x55cbd2` | **INDIRECT** | `(ram, 0xb78f20, 4)` | `(ram, 0xb78f20, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x55cbd2` | **INDIRECT** | `(ram, 0xb78fa4, 4)` | `(ram, 0xb78fa4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x55cbd2` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x55cbf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 74 | `0x55cbf3` | **INDIRECT** | `(ram, 0xb78f20, 4)` | `(ram, 0xb78f20, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x55cbf3` | **INDIRECT** | `(ram, 0xb78fa4, 4)` | `(ram, 0xb78fa4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x55cbf3` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x55cbfd` | **MULTIEQUAL** | `(ram, 0xb78f20, 4)` | `(ram, 0xb78f20, 4), (ram, 0xb78f20, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x55cbfd` | **MULTIEQUAL** | `(ram, 0xb78fa4, 4)` | `(ram, 0xb78fa4, 4), (ram, 0xb78fa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x55cbfd` | **MULTIEQUAL** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x55cbfe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x55cbfe` | **COPY** | `(ram, 0xb78f20, 4)` | `(ram, 0xb78f20, 4)` | Direct copy/assignment of a value |
| 82 | `0x55cbfe` | **COPY** | `(ram, 0xb78fa4, 4)` | `(ram, 0xb78fa4, 4)` | Direct copy/assignment of a value |
| 83 | `0x55cbfe` | **COPY** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |