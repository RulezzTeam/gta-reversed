# P-code Listing: `FUN_005feda0`

> **Function:** `FUN_005feda0` | **Entry:** `0x5feda0` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_004ac990` | `0x4ac990` | — | [method.md](../FUN_004ac990_0x4ac990/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5feda0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5feda2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e56b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5fedad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5fedad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5fedbc` | **CALL** | `(unique, 0x10000067, 4)` | `(ram, 0x4b5620, 8), (const, 0x34, 4)` | Direct function call |
| 5 | `0x5fedbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000063, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5fedbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5fedbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5fedbc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5fedbc` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 10 | `0x5fedbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5fedca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5fedcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5fedce` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5fedd2` | **CBRANCH** | `` | `(ram, 0x5fee07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5fedd2` | **COPY** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5fedd4` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 17 | `0x5fedd4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5fedd4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x5fedd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5fedd8` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x5fedd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5fedd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5feddb` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 24 | `0x5feddb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5feddb` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x5feddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5fede1` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x5fede1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5fede1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5fede4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 31 | `0x5fedea` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x5fedea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5fedea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5fedee` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 35 | `0x5fedfa` | **CALL** | `` | `(ram, 0x4ac990, 8), (unique, 0x17100, 2), (unique, 0xa900...` | Direct function call |
| 36 | `0x5fedfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5fedfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5fedfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5fedfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x5fedff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000005...` | Store value to memory address |
| 41 | `0x5fedff` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x86c970, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x5fee05` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5fee07` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000005f, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5fee07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x5fee0d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5fee17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x5fee17` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |