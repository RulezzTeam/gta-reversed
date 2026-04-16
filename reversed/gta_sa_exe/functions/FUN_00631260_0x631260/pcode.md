# P-code Listing: `FUN_00631260`

> **Function:** `FUN_00631260` | **Entry:** `0x631260` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x631263` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x631263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x631263` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x63126c` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x63126c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 5 | `0x63126c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x63126c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x63126f` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x63126f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9 | `0x63126f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x63126f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x631272` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 12 | `0x631272` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 13 | `0x631272` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x631272` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x631276` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x631276` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x631276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x631279` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x631280` | **CBRANCH** | `` | `(ram, 0x631293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x631286` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 21 | `0x631286` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x631286` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x631289` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x136, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x63128e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x631291` | **BRANCH** | `` | `(ram, 0x6312a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x631297` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x631297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x631297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x63129a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x63129f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6312a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 32 | `0x6312a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6312a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x6312a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6312a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x6312aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x6312ac` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x6312ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 39 | `0x6312ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6312ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6312af` | **CBRANCH** | `` | `(ram, 0x6312d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6312b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 43 | `0x6312b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x6312ba` | **INT2FLOAT** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 45 | `0x6312be` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 46 | `0x6312be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6312be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6312c1` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x1000004a, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x6312c7` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x6312cd` | **FLOAT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x6312d3` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 52 | `0x6312d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 53 | `0x6312d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6312d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6312d6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x6312d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x6312d7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |