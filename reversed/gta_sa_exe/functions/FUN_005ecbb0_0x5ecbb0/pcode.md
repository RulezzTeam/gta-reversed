# P-code Listing: `FUN_005ecbb0`

> **Function:** `FUN_005ecbb0` | **Entry:** `0x5ecbb0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f3f60` | `0x4f3f60` | — | [method.md](../FUN_004f3f60_0x4f3f60/method.md) | No |
| `FUN_004f4090` | `0x4f4090` | — | [method.md](../FUN_004f4090_0x4f4090/method.md) | No |
| `__CxxThrowException@8` | `0x822d5d` | — | [method.md](../CxxThrowException@8_0x822d5d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * *[10] | undefined * *[10 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ecbb0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5ecbb2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83db08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5ecbbd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5ecbbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5ecbc8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x860ab0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5ecbcd` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5ecbd5` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5ecbdd` | **COPY** | `(stack, 0xffffffffffffffb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5ecbe2` | **COPY** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5ecbe5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x5ecbe5` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5ecbe5` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000005f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5ecbe7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5ecbe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5ecbea` | **CBRANCH** | `` | `(ram, 0x5ecbe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5ecbea` | **COPY** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5ecbec` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff79f550, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5ecbf8` | **CALL** | `` | `(ram, 0x4f3f60, 8), (unique, 0x10000043, 4), (register, 0...` | Direct function call |
| 18 | `0x5ecbf8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000063, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5ecbf8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5ecbf8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5ecbf8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5ecbf8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5ecbf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5ecbf8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5ecbf8` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x860ab0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ecbf8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ecbf8` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5ecc06` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5ecc0e` | **CALL** | `` | `(ram, 0x4f4090, 8), (register, 0x10, 4)` | Direct function call |
| 30 | `0x5ecc0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5ecc0e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5ecc0e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5ecc0e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5ecc0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5ecc0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5ecc0e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5ecc18` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x5ecc1d` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x887d68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x5ecc25` | **CALL** | `` | `(ram, 0x822d5d, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 40 | `0x5ecc25` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 41 | `0x5ecc25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5ecc25` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 43 | `0x5ecc25` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5ecc25` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5ecc25` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5ecc25` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5ecc25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5ecc25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5ecc25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5ecc25` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0x893634, 4)` | Pointer subtraction or struct field offset access |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |