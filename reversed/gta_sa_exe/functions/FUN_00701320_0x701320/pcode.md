# P-code Listing: `FUN_00701320`

> **Function:** `FUN_00701320` | **Entry:** `0x701320` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00735e70` | `0x735e70` | — | [method.md](../FUN_00735e70_0x735e70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701320` | **COPY** | `(unique, 0x10000065, 4)` | `(ram, 0x8d50bc, 4)` | Direct copy/assignment of a value |
| 1 | `0x701320` | **COPY** | `(unique, 0x10000069, 4)` | `(ram, 0x8d50c0, 4)` | Direct copy/assignment of a value |
| 2 | `0x701320` | **COPY** | `(unique, 0x1000006d, 4)` | `(ram, 0x8d50c4, 4)` | Direct copy/assignment of a value |
| 3 | `0x701320` | **COPY** | `(unique, 0x10000071, 4)` | `(ram, 0x8d50c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x701326` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x701328` | **CBRANCH** | `` | `(ram, 0x701402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x701333` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x701335` | **CBRANCH** | `` | `(ram, 0x701402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x70133f` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 9 | `0x70133f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x70133f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 11 | `0x70133f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x701362` | **CBRANCH** | `` | `(ram, 0x7013e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x701369` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x4, 4), (const, 0x750, 4)` | Integer addition |
| 14 | `0x701369` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x701369` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 16 | `0x701369` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x701369` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x701373` | **CBRANCH** | `` | `(ram, 0x70137b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x701375` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 20 | `0x70137b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x70137b` | **INT2FLOAT** | `(unique, 0x10000057, 4)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| | | | | | |
| 22 | `0x70137f` | **FLOAT_MULT** | `(unique, 0x1000003f, 4)` | `(unique, 0x10000057, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x70138b` | **FLOAT_SUB** | `(unique, 0x10000043, 4)` | `(ram, 0x8d50bc, 4), (unique, 0x1000003f, 4)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x701393` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000043, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 25 | `0x70139e` | **CBRANCH** | `` | `(ram, 0x7013aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7013a0` | **COPY** | `(ram, 0x8d50bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7013aa` | **MULTIEQUAL** | `(ram, 0x8d50bc, 4)` | `(unique, 0x10000043, 4), (ram, 0x8d50bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x7013b0` | **COPY** | `(ram, 0x8d50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7013ba` | **FLOAT_ADD** | `(unique, 0x10000047, 4)` | `(ram, 0x8d50c4, 4), (unique, 0x1000003f, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x7013d2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000047, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x7013d5` | **CBRANCH** | `` | `(ram, 0x7013e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7013d7` | **COPY** | `(ram, 0x8d50c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7013e1` | **CALL** | `` | `(ram, 0x735e70, 8)` | Direct function call |
| 34 | `0x7013e1` | **INDIRECT** | `(ram, 0x8d50bc, 4)` | `(ram, 0x8d50bc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7013e1` | **MULTIEQUAL** | `(ram, 0x8d50bc, 4)` | `(ram, 0x8d50bc, 4), (ram, 0x8d50bc, 4), (ram, 0x8d50bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7013e1` | **INDIRECT** | `(ram, 0x8d50c0, 4)` | `(ram, 0x8d50c0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7013e1` | **MULTIEQUAL** | `(ram, 0x8d50c0, 4)` | `(ram, 0x8d50c0, 4), (ram, 0x8d50c0, 4), (ram, 0x8d50c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7013e1` | **INDIRECT** | `(ram, 0x8d50c4, 4)` | `(ram, 0x8d50c4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7013e1` | **MULTIEQUAL** | `(ram, 0x8d50c4, 4)` | `(ram, 0x8d50c4, 4), (unique, 0x10000047, 4), (ram, 0x8d50...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7013e1` | **INDIRECT** | `(ram, 0x8d50c8, 4)` | `(ram, 0x8d50c8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7013e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7013e1` | **INDIRECT** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7013e1` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x701402` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x701402` | **MULTIEQUAL** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1), (ram, 0xc402b7, 1), (ram, 0xc402b7, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x701402` | **MULTIEQUAL** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (ram, 0xc402b9, 1), (ram, 0xc402b9, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x701403` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x701403` | **COPY** | `(ram, 0x8d50bc, 4)` | `(unique, 0x10000065, 4)` | Direct copy/assignment of a value |
| 49 | `0x701403` | **COPY** | `(ram, 0x8d50c0, 4)` | `(unique, 0x10000069, 4)` | Direct copy/assignment of a value |
| 50 | `0x701403` | **COPY** | `(ram, 0x8d50c4, 4)` | `(unique, 0x1000006d, 4)` | Direct copy/assignment of a value |
| 51 | `0x701403` | **COPY** | `(ram, 0x8d50c8, 4)` | `(unique, 0x10000071, 4)` | Direct copy/assignment of a value |
| 52 | `0x701403` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 53 | `0x701403` | **COPY** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1)` | Direct copy/assignment of a value |
| 54 | `0x701403` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |