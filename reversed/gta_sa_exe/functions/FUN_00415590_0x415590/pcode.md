# P-code Listing: `FUN_00415590`

> **Function:** `FUN_00415590` | **Entry:** `0x415590` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_00412c70` | `0x412c70` | — | [method.md](../FUN_00412c70_0x412c70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float[4] | float[4 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415597` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x415597` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x415597` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4155a0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4155a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4155a5` | **COPY** | `(unique, 0x100000af, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 6 | `0x4155a5` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4155a9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4155a9` | **CBRANCH** | `` | `(ram, 0x4155ab, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4155a9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x4155a9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x4155a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 12 | `0x4155a9` | **BRANCH** | `` | `(ram, 0x4155a9, 1)` | Unconditional jump to target address |
| 13 | `0x4155a9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4155a9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4155a9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4155a9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4155a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4155a9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4155a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4155a9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4155a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4155a9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4155a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4155a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4155a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4155a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4155a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4155a9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4155a9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4155a9` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 31 | `0x4155a9` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4155af` | **FLOAT_SUB** | `(unique, 0x10000016, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x4155b9` | **FLOAT_SUB** | `(unique, 0x10000022, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x4155c3` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x4155d7` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x4155e1` | **FLOAT_ADD** | `(unique, 0x10000046, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x4155eb` | **FLOAT_ADD** | `(unique, 0x10000052, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x4155f3` | **CALL** | `` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 39 | `0x4155f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000016, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4155f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000022, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4155f3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000002e, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4155f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000003a, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4155f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000046, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4155f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000052, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4155f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x4155fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x415602` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x412c70, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 48 | `0x415602` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x415602` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x415602` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x415602` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x415602` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x415602` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x41560a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x41560d` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x415614` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |