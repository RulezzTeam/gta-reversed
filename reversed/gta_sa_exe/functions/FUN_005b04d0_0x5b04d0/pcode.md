# P-code Listing: `FUN_005b04d0`

> **Function:** `FUN_005b04d0` | **Entry:** `0x5b04d0` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050ad90` | `0x50ad90` | — | [method.md](../FUN_0050ad90_0x50ad90/method.md) | No |
| `FUN_00514950` | `0x514950` | — | [method.md](../FUN_00514950_0x514950/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e870` | `0x56e870` | — | [method.md](../FUN_0056e870_0x56e870/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b04d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc4006, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5b04d8` | **CBRANCH** | `` | `(ram, 0x5b050c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5b04df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ad90, 8)` | Direct function call |
| 3 | `0x5b04df` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b04df` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5b04e4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x5b04ea` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 7 | `0x5b04ee` | **CBRANCH** | `` | `(ram, 0x5b04f6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5b04f0` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x10000030, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x5b04f6` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000020, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5b04f6` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x5b0507` | **CALL** | `` | `(ram, 0x514950, 8)` | Direct function call |
| 12 | `0x5b0507` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(unique, 0x10000028, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b0507` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x5b050c` | **MULTIEQUAL** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (ram, 0xbc3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b050c` | **MULTIEQUAL** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (ram, 0xbc4006, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5b050e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 17 | `0x5b050e` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b050e` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x5b051a` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 20 | `0x5b051a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5b051a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5b052b` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x5b0539` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 24 | `0x5b0539` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 25 | `0x5b0539` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b0539` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b0539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5b053c` | **CALL** | `` | `(ram, 0x56e870, 8), (const, 0x0, 4), (const, 0x461c4000, 4)` | Direct function call |
| 29 | `0x5b053c` | **INDIRECT** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b053c` | **INDIRECT** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5b0542` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 32 | `0x5b0542` | **COPY** | `(ram, 0xbc3f08, 4)` | `(ram, 0xbc3f08, 4)` | Direct copy/assignment of a value |
| 33 | `0x5b0542` | **COPY** | `(ram, 0xbc4006, 1)` | `(ram, 0xbc4006, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |