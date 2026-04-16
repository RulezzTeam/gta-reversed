# P-code Listing: `FUN_00485e00`

> **Function:** `FUN_00485e00` | **Entry:** `0x485e00` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00569660` | `0x569660` | — | [method.md](../FUN_00569660_0x569660/method.md) | No |
| `FUN_0070ccb0` | `0x70ccb0` | — | [method.md](../FUN_0070ccb0_0x70ccb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x485e00` | **COPY** | `(unique, 0x100000f6, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x485e0d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 2 | `0x485e10` | **CBRANCH** | `` | `(ram, 0x485e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x485e10` | **COPY** | `(unique, 0x100000fe, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x485e1a` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x485e1e` | **BRANCH** | `` | `(ram, 0x485e2c, 1)` | Unconditional jump to target address |
| 6 | `0x485e1e` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000f6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x485e2c` | **MULTIEQUAL** | `(unique, 0x1000001e, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x485e2c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x485e36` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (stack, 0x14, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 10 | `0x485e39` | **CBRANCH** | `` | `(ram, 0x485e49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x485e43` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x485e47` | **BRANCH** | `` | `(ram, 0x485e55, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x485e51` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 14 | `0x485e51` | **COPY** | `(unique, 0x10000102, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x485e55` | **MULTIEQUAL** | `(unique, 0x1000005e, 4)` | `(stack, 0x14, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x485e55` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x485e59` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(stack, 0x10, 4), (unique, 0x1000001e, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x485e5b` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x485e69` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x8, 4), (unique, 0x1000005e, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x485e6b` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x485e7d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x18, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 22 | `0x485e7d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x18, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| | | | | | |
| 23 | `0x485e85` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x485e88` | **CBRANCH** | `` | `(ram, 0x485ea8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x485e94` | **CALL** | `(unique, 0x10000106, 10)` | `(ram, 0x569660, 8), (unique, 0x1000003e, 4), (unique, 0x1...` | Direct function call |
| 26 | `0x485e94` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x485e94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000003e, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x485e94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000072, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x485e94` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000106, 10)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x485e99` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 31 | `0x485e99` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 32 | `0x485ea2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 33 | `0x485ea6` | **BRANCH** | `` | `(ram, 0x485eb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x485eac` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x485eb0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x485eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x485eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x485eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x485eb0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x485eb8` | **FLOAT_SUB** | `(unique, 0x1000009a, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x485eca` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(stack, 0x10, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x485edc` | **CALL** | `` | `(ram, 0x70ccb0, 8), (stack, 0x4, 4), (const, 0x2, 4), (co...` | Direct function call |
| 43 | `0x485edc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x485edc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x485edc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x485edc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x485ee4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x485ee4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |