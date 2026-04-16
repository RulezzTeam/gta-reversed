# P-code Listing: `FUN_00446570`

> **Function:** `FUN_00446570` | **Entry:** `0x446570` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572440` | `0x572440` | — | [method.md](../FUN_00572440_0x572440/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004464c0` | `0x4464c0` | — | [method.md](../FUN_004464c0_0x4464c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44657a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (ram, 0x96ab90, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x44657c` | **CBRANCH** | `` | `(ram, 0x4465dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x44657e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x446584` | **CALL** | `` | `(ram, 0x572440, 8), (register, 0x206, 1)` | Direct function call |
| 4 | `0x446584` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x446584` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x44658c` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 7 | `0x44658c` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x44658c` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4465b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 10 | `0x4465b1` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4465b1` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4465b6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 13 | `0x4465bc` | **INT2FLOAT** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 14 | `0x4465c0` | **CBRANCH** | `` | `(ram, 0x4465c8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4465c2` | **FLOAT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000035, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x4465c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x4465c8` | **MULTIEQUAL** | `(unique, 0x10000031, 4)` | `(unique, 0x10000035, 4), (unique, 0x1000002d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x4465d0` | **CBRANCH** | `` | `(ram, 0x4465dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4465d4` | **CALL** | `` | `(ram, 0x4464c0, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x4465d4` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(unique, 0x10000031, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4465d4` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4465dc` | **COPY** | `(ram, 0x96ab90, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| 23 | `0x4465dc` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (unique, 0x10000031, 4), (ram, 0x96ab...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x4465e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x4465e3` | **COPY** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4)` | Direct copy/assignment of a value |
| 26 | `0x4465e3` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |