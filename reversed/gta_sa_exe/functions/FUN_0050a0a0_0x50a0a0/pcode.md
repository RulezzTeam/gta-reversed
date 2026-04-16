# P-code Listing: `FUN_0050a0a0`

> **Function:** `FUN_0050a0a0` | **Entry:** `0x50a0a0` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_008232f0` | `0x8232f0` | — | [method.md](../FUN_008232f0_0x8232f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int[2] | int[2 | — |
| float10 | float10 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50a0a0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x50a0ad` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2 | `0x50a0b6` | **CALL** | `(unique, 0x10000042, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 3 | `0x50a0b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x50a0b6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000042, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x50a0bb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 6 | `0x50a0bb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x50a0c3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 8 | `0x50a0ce` | **CBRANCH** | `` | `(ram, 0x50a0d8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x50a0d0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| 10 | `0x50a0d0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x50a0d6` | **BRANCH** | `` | `(ram, 0x50a0de, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x50a0d8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| 13 | `0x50a0d8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 14 | `0x50a0de` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 15 | `0x50a0de` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 16 | `0x50a0de` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x50a0ec` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 18 | `0x50a0ef` | **CALL** | `` | `(ram, 0x8232f0, 8), (unique, 0xaa00, 8), (register, 0x10, 4)` | Direct function call |
| 19 | `0x50a0ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x50a108` | **CALL** | `(unique, 0x1000004c, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 21 | `0x50a108` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x50a108` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x50a108` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000004c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x50a111` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point division |
| 25 | `0x50a111` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x50a116` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |