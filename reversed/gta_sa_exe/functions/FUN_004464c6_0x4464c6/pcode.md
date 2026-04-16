# P-code Listing: `FUN_004464c6`

> **Function:** `FUN_004464c6` | **Entry:** `0x4464c6` | **Total ops:** 63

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
| `thunk_FUN_015609c0` | `0x445c30` | — | [method.md](../thunk_FUN_015609c0_0x445c30/method.md) | No |
| `FUN_00445fd0` | `0x445fd0` | — | [method.md](../FUN_00445fd0_0x445fd0/method.md) | No |
| `FUN_00572440` | `0x572440` | — | [method.md](../FUN_00572440_0x572440/method.md) | No |
| `FUN_00445e20` | `0x445e20` | — | [method.md](../FUN_00445e20_0x445e20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4464c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4464c8` | **COPY** | `(ram, 0x96ab64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4464d2` | **CBRANCH** | `` | `(ram, 0x44653c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4464d4` | **COPY** | `(ram, 0x96ab4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4464de` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 5 | `0x4464de` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4464de` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4464de` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4464de` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4464de` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x446503` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 11 | `0x446503` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x446503` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x446503` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x446503` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x446503` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x446508` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x44650e` | **INT2FLOAT** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 18 | `0x446512` | **CBRANCH** | `` | `(ram, 0x44651a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x446514` | **FLOAT_ADD** | `(unique, 0x1000002f, 4)` | `(unique, 0x10000037, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x44651a` | **MULTIEQUAL** | `(unique, 0x10000033, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000002f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x446524` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x445c30, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 22 | `0x446524` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(unique, 0x10000033, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x446524` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x446524` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x446524` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x446524` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x44652f` | **INT_MULT** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x446534` | **CALL** | `` | `(ram, 0x445fd0, 8), (ram, 0x96ab84, 4), (unique, 0x100000...` | Direct function call |
| 29 | `0x446534` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x446534` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x446534` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x446534` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x446534` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x44653c` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x44653c` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x44653c` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x44653c` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x44653e` | **COPY** | `(ram, 0x96ab5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x446548` | **CALL** | `` | `(ram, 0x572440, 8), (const, 0x0, 4)` | Direct function call |
| 40 | `0x446548` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x446548` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x446548` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x446548` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x446548` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x446554` | **CALL** | `` | `(ram, 0x445c30, 8), (const, 0x1, 4), (stack, 0x8, 4)` | Direct function call |
| 46 | `0x446554` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x446554` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x446554` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x446554` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x446554` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x44655c` | **CALL** | `` | `(ram, 0x445e20, 8)` | Direct function call |
| 52 | `0x44655c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x44655c` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x44655c` | **COPY** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4)` | Direct copy/assignment of a value |
| 55 | `0x44655c` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x44655c` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 57 | `0x44655c` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x44655c` | **COPY** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4)` | Direct copy/assignment of a value |
| 59 | `0x44655c` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x44655c` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |
| 61 | `0x44655c` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x44655c` | **COPY** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |