# P-code Listing: `FUN_0055b900`

> **Function:** `FUN_0055b900` | **Entry:** `0x55b900` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00559760` | `0x559760` | — | [method.md](../FUN_00559760_0x559760/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b905` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x16, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x55b908` | **CBRANCH** | `` | `(ram, 0x55b916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x55b90a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xa5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x55b90f` | **CBRANCH** | `` | `(ram, 0x55b955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x55b911` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xe1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x55b914` | **CBRANCH** | `` | `(ram, 0x55b97f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x55b916` | **INT2FLOAT** | `(unique, 0x1000004a, 4)` | `(ram, 0xb790b4, 4)` | P-code operation |
| | | | | | |
| 7 | `0x55b91c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000004a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 8 | `0x55b927` | **CBRANCH** | `` | `(ram, 0x55b97f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x55b92f` | **FLOAT_SUB** | `(unique, 0x10000053, 4)` | `(ram, 0xb793d4, 4), (const, 0x41b80000, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x55b93d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 11 | `0x55b940` | **CBRANCH** | `` | `(ram, 0x55b94a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x55b944` | **COPY** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x55b94a` | **MULTIEQUAL** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4), (unique, 0x1000005f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x55b950` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 15 | `0x55b950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x55b950` | **INDIRECT** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55b950` | **COPY** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4)` | Direct copy/assignment of a value |
| 18 | `0x55b950` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(unique, 0x10000057, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x55b950` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x55b955` | **INT2FLOAT** | `(unique, 0x1000006c, 4)` | `(ram, 0xb790b4, 4)` | P-code operation |
| | | | | | |
| 21 | `0x55b963` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006c, 4), (const, 0x447a0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 22 | `0x55b966` | **CBRANCH** | `` | `(ram, 0x55b97d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x55b968` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (const, 0x447a0000, 4)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x55b974` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x15, 4), (unique, 0x10000070...` | Direct function call |
| 25 | `0x55b974` | **INDIRECT** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x55b974` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x55b97c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x55b97c` | **COPY** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4)` | Direct copy/assignment of a value |
| 29 | `0x55b97c` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x55b97f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x55b97f` | **COPY** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4)` | Direct copy/assignment of a value |
| 32 | `0x55b97f` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 33 | `0x55b97f` | **COPY** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4)` | Direct copy/assignment of a value |
| 34 | `0x55b97f` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 35 | `0x55b97f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x55b97f` | **COPY** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4)` | Direct copy/assignment of a value |
| 37 | `0x55b97f` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 38 | `0x55b97f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |