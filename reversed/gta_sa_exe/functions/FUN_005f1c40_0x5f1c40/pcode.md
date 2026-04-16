# P-code Listing: `FUN_005f1c40`

> **Function:** `FUN_005f1c40` | **Entry:** `0x5f1c40` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_005f1b70` | `0x5f1b70` | — | [method.md](../FUN_005f1b70_0x5f1b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f1c44` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5f1c44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5f1c44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5f1c4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5f1c4c` | **CBRANCH** | `` | `(ram, 0x5f1c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5f1c4e` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x5f1c4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5f1c51` | **BRANCH** | `` | `(ram, 0x5f1c56, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x5f1c53` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x5f1c53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5f1c56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5f1c56` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5f1c56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5f1c5b` | **FLOAT_ADD** | `(unique, 0x10000012, 4)` | `(unique, 0x10000063, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 14 | `0x5f1c5b` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5f1c61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5f1c61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5f1c64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x5f1c7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x1, 4)` | Direct function call |
| 19 | `0x5f1c7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5f1c7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5f1c7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000012, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5f1c7b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5f1c80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5f1c82` | **CBRANCH** | `` | `(ram, 0x5f1c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5f1c88` | **FLOAT_SUB** | `(unique, 0x10000032, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x5f1c92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000032, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x5f1ca1` | **CALL** | `` | `(ram, 0x5f1b70, 8), (stack, 0x4, 4), (register, 0x10, 4),...` | Direct function call |
| 28 | `0x5f1ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5f1ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5f1ca1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5f1ca9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |