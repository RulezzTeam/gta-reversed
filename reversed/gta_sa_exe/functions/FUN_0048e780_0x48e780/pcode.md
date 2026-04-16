# P-code Listing: `FUN_0048e780`

> **Function:** `FUN_0048e780` | **Entry:** `0x48e780` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e780` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x48e782` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83861b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x48e78d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x48e78d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x48e79d` | **CALL** | `(unique, 0x10000053, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 5 | `0x48e79d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000004f, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x48e79d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x48e79d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x48e79d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x48e79d` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 10 | `0x48e79d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x48e7ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x48e7af` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x48e7b3` | **CBRANCH** | `` | `(ram, 0x48e7e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x48e7b5` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x48e7b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x48e7b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x48e7ba` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 18 | `0x48e7ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x48e7ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x48e7ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x48e7ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x48e7bf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000003...` | Store value to memory address |
| 23 | `0x48e7bf` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x85a278, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x48e7c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x48e7c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x48e7c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x48e7c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x48e7cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x48e7cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x48e7cb` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x48e7ce` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005f, 4), (const, 0x11, 4)` | Integer addition |
| 32 | `0x48e7ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x48e7ce` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 34 | `0x48e7ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x48e7d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x48e7d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x48e7d5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x48e7dd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x48e7e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x48e7e7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x48e7ee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x48e7f1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x48e7fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x48e7fb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |