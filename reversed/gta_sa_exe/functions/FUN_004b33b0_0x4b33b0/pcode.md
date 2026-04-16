# P-code Listing: `FUN_004b33b0`

> **Function:** `FUN_004b33b0` | **Entry:** `0x4b33b0` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ad9c0` | `0x4ad9c0` | — | [method.md](../FUN_004ad9c0_0x4ad9c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b33b2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83a318, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4b33bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4b33bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4b33cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x4b33cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000045, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4b33cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4b33cf` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4b33d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000049, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x4b33d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4b33d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4b33d2` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b33d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4), (const, 0x1, 1)` | Store value to memory address |
| 12 | `0x4b33d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4b33d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4b33d5` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4b33d9` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4), (const, 0xe, 4)` | Integer addition |
| 16 | `0x4b33d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc8, 2)` | Store value to memory address |
| 17 | `0x4b33d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4b33d9` | **CAST** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x4b33d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4b33df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000059, 4), (const, 0xfff...` | Store value to memory address |
| 21 | `0x4b33df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4b33df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4b33df` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4b33e5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 25 | `0x4b33e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4b33e5` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0x85ad78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x4b33eb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4b33ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x4b33ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4b33ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x4b33f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x4b33f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4b33f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x4b33f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005d, 4), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x4b33f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4b33f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4b33f5` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4b33f8` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (const, 0x41, 4)` | Integer addition |
| 39 | `0x4b33f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x4b33f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4b33f8` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 42 | `0x4b33f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4b33fb` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (const, 0x42, 4)` | Integer addition |
| 44 | `0x4b33fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x4b33fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4b33fb` | **CAST** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x4b33fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4b33fe` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (const, 0x43, 4)` | Integer addition |
| 49 | `0x4b33fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x4b33fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4b33fe` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 52 | `0x4b33fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4b3406` | **CALL** | `` | `(ram, 0x4ad9c0, 8), (stack, 0x4, 4)` | Direct function call |
| 54 | `0x4b3406` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4b3406` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4b3406` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4b3406` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4b3412` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4b341c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x4b341c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |