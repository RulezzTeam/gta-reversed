# P-code Listing: `FUN_012aa300`

> **Function:** `FUN_012aa300` | **Entry:** `0x12aa300` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a6cc0` | `0x12a6cc0` | — | [method.md](../FUN_012a6cc0_0x12a6cc0/method.md) | No |
| `FUN_012aa050` | `0x12aa050` | — | [method.md](../FUN_012aa050_0x12aa050/method.md) | No |
| `FUN_012a7020` | `0x12a7020` | — | [method.md](../FUN_012a7020_0x12a7020/method.md) | No |
| `FUN_01241ac0` | `0x1241ac0` | — | [method.md](../FUN_01241ac0_0x1241ac0/method.md) | No |
| `FUN_012a6c90` | `0x12a6c90` | — | [method.md](../FUN_012a6c90_0x12a6c90/method.md) | No |
| `FUN_012a7770` | `0x12a7770` | — | [method.md](../FUN_012a7770_0x12a7770/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa30c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12aa30f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x12aa31a` | **CALL** | `` | `(ram, 0x12a6cc0, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 3 | `0x12aa31a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000008b, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x12aa31a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x12aa31a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x12aa31a` | **COPY** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x12aa321` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12aa050, 8), (stack, 0xffffffffffffffd8, 4), (sta...` | Direct function call |
| 8 | `0x12aa321` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x12aa329` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x12aa32b` | **CBRANCH** | `` | `(ram, 0x12aa334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x12aa32d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x12aa32f` | **BRANCH** | `` | `(ram, 0x12aa3c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x12aa337` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 14 | `0x12aa33d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 15 | `0x12aa33d` | **CBRANCH** | `` | `(ram, 0x12aa346, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x12aa33f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x12aa341` | **BRANCH** | `` | `(ram, 0x12aa3c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x12aa349` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 19 | `0x12aa349` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x12aa352` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x12aa352` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x12aa358` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Integer addition |
| 23 | `0x12aa358` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 24 | `0x12aa358` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 25 | `0x12aa365` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (unique, 0x7400, 4)` | Signed integer less-than (<) |
| 26 | `0x12aa365` | **CBRANCH** | `` | `(ram, 0x12aa36b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x12aa367` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x12aa369` | **BRANCH** | `` | `(ram, 0x12aa3c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x12aa36e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x12aa36e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x12aa375` | **CALL** | `` | `(ram, 0x12a7020, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x12aa375` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12aa375` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x12aa37d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x12aa383` | **CALL** | `` | `(ram, 0x1241ac0, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x12aa383` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12aa383` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x12aa388` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x12aa38f` | **BRANCH** | `` | `(ram, 0x12aa39a, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x12aa394` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x12aa39a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x12aa39a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x12aa39a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x12aa3a0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x12aa3a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x12aa3a3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000093, 4)` | Signed integer less-than (<) |
| 47 | `0x12aa3a3` | **CBRANCH** | `` | `(ram, 0x12aa3c6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 48 | `0x12aa3a3` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x12aa3ab` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Integer multiplication |
| 50 | `0x12aa3ab` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000087, 4)` | Integer addition |
| 51 | `0x12aa3ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 52 | `0x12aa3ab` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x7200, 4), (const, 0xc, 4)` | Integer addition |
| 53 | `0x12aa3ab` | **CAST** | `(unique, 0x10000097, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 54 | `0x12aa3ab` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x12aa3b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6c90, 8), (const, 0x0, 4), (unique, 0x17100, 2)` | Direct function call |
| 56 | `0x12aa3b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12aa3b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x12aa3bf` | **CALL** | `` | `(ram, 0x12a7770, 8), (register, 0x0, 4)` | Direct function call |
| 59 | `0x12aa3bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12aa3bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x12aa3c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x12aa3c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x12aa3cb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |