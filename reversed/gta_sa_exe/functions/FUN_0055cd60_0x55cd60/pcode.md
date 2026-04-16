# P-code Listing: `FUN_0055cd60`

> **Function:** `FUN_0055cd60` | **Entry:** `0x55cd60` | **Total ops:** 77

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
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55cd65` | **INT2FLOAT** | `(unique, 0x1000011f, 4)` | `(ram, 0xb794f8, 4)` | P-code operation |
| | | | | | |
| 1 | `0x55cd6e` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb794f8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x55cd70` | **CBRANCH** | `` | `(ram, 0x55cd78, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x55cd72` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x1000011f, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x55cd78` | **MULTIEQUAL** | `(unique, 0x1000011b, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000117, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x55cd82` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(ram, 0xb78fb0, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x55cd88` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000127, 4), (unique, 0x1000011b, 4)` | Floating-point less-than |
| | | | | | |
| 7 | `0x55cd91` | **CBRANCH** | `` | `(ram, 0x55cdc8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x55cd9f` | **COPY** | `(ram, 0xb794f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x55cda9` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xe5, 4), (ram, 0xb78f2c, 4)` | Direct function call |
| 10 | `0x55cda9` | **INDIRECT** | `(ram, 0xb78f2c, 4)` | `(ram, 0xb78f2c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x55cda9` | **INDIRECT** | `(ram, 0xb78fb0, 4)` | `(ram, 0xb78fb0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x55cda9` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x55cdbc` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0xe5, 4), (r...` | Direct function call |
| 14 | `0x55cdbc` | **INDIRECT** | `(ram, 0xb78f2c, 4)` | `(ram, 0xb78f2c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x55cdbc` | **INDIRECT** | `(ram, 0xb78fb0, 4)` | `(ram, 0xb78fb0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x55cdbc` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x55cdc7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x55cdc7` | **COPY** | `(ram, 0xb78f2c, 4)` | `(ram, 0xb78f2c, 4)` | Direct copy/assignment of a value |
| 19 | `0x55cdc7` | **COPY** | `(ram, 0xb78fb0, 4)` | `(ram, 0xb78fb0, 4)` | Direct copy/assignment of a value |
| 20 | `0x55cdc7` | **COPY** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x55cdcc` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 22 | `0x55cdcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x55cdcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x55cdcf` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 25 | `0x55cdcf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x55cdcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x55cdd2` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 28 | `0x55cdd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x55cdd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x55cdd7` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x55cddb` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x55cddd` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x100000ae, 4), (unique, 0x1000009a, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x55cde1` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x55cde3` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000092, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x55cde5` | **FLOAT_SQRT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000062, 4)` | Floating-point square root |
| | | | | | |
| 36 | `0x55cdf5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f19999a, 4), (unique, 0x1000006a, 4)` | Floating-point less-than |
| | | | | | |
| 37 | `0x55cdf8` | **CBRANCH** | `` | `(ram, 0x55ce62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x55cdfa` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(stack, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 39 | `0x55cdfa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x55cdfa` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 41 | `0x55cdfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x55ce01` | **CBRANCH** | `` | `(ram, 0x55ce10, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x55ce0b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x1000006a, 4)` | Floating-point less-than |
| | | | | | |
| 44 | `0x55ce0e` | **CBRANCH** | `` | `(ram, 0x55ce62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x55ce18` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x1000006a, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x55ce1b` | **CBRANCH** | `` | `(ram, 0x55cea1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x55ce33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 48 | `0x55ce33` | **INDIRECT** | `(ram, 0xb78f2c, 4)` | `(ram, 0xb78f2c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x55ce33` | **INDIRECT** | `(ram, 0xb78fb0, 4)` | `(ram, 0xb78fb0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x55ce33` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x55ce33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000011b, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x55ce54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffff8, 4), (regi...` | Direct function call |
| 53 | `0x55ce54` | **INDIRECT** | `(ram, 0xb78f2c, 4)` | `(ram, 0xb78f2c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x55ce54` | **INDIRECT** | `(ram, 0xb78fb0, 4)` | `(ram, 0xb78fb0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x55ce54` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x55ce59` | **COPY** | `(ram, 0xb794f8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x55ce61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x55ce61` | **COPY** | `(ram, 0xb78f2c, 4)` | `(ram, 0xb78f2c, 4)` | Direct copy/assignment of a value |
| 59 | `0x55ce61` | **COPY** | `(ram, 0xb78fb0, 4)` | `(ram, 0xb78fb0, 4)` | Direct copy/assignment of a value |
| 60 | `0x55ce61` | **COPY** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x55ce76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x55ce76` | **INDIRECT** | `(ram, 0xb78f2c, 4)` | `(ram, 0xb78f2c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x55ce76` | **INDIRECT** | `(ram, 0xb78fb0, 4)` | `(ram, 0xb78fb0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x55ce76` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x55ce76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000011b, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x55ce97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffff8, 4), (regi...` | Direct function call |
| 67 | `0x55ce97` | **INDIRECT** | `(ram, 0xb78f2c, 4)` | `(ram, 0xb78f2c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x55ce97` | **INDIRECT** | `(ram, 0xb78fb0, 4)` | `(ram, 0xb78fb0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x55ce97` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x55cea1` | **MULTIEQUAL** | `(ram, 0xb78f2c, 4)` | `(ram, 0xb78f2c, 4), (ram, 0xb78f2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x55cea1` | **MULTIEQUAL** | `(ram, 0xb78fb0, 4)` | `(ram, 0xb78fb0, 4), (ram, 0xb78fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x55cea1` | **MULTIEQUAL** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x55cea4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x55cea4` | **COPY** | `(ram, 0xb78f2c, 4)` | `(ram, 0xb78f2c, 4)` | Direct copy/assignment of a value |
| 75 | `0x55cea4` | **COPY** | `(ram, 0xb78fb0, 4)` | `(ram, 0xb78fb0, 4)` | Direct copy/assignment of a value |
| 76 | `0x55cea4` | **COPY** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_LESS** | Unsigned integer less-than (<) |