# P-code Listing: `FUN_0066d130`

> **Function:** `FUN_0066d130` | **Entry:** `0x66d130` | **Total ops:** 69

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
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66d130` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x66d132` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84544b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x66d13d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x66d13d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x66d14e` | **CALL** | `(unique, 0x1000006f, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 5 | `0x66d14e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000006b, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x66d14e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x66d14e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x66d14e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x66d14e` | **COPY** | `(unique, 0x1000006b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 10 | `0x66d14e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x66d15c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x66d15e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x66d160` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x66d164` | **CBRANCH** | `` | `(ram, 0x66d1c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x66d164` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x66d166` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 17 | `0x66d166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x66d166` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x66d169` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 20 | `0x66d169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x66d169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x66d16c` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 23 | `0x66d16c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x66d16c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x66d170` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 26 | `0x66d170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x66d170` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x66d178` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 29 | `0x66d178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x66d178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x66d185` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| 32 | `0x66d185` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x66d185` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x66d185` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x66d185` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x66d18e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 37 | `0x66d18e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x66d191` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000003...` | Store value to memory address |
| 39 | `0x66d191` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x86ff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x66d197` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x66d197` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x66d19a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x66d19c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x66d19f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 45 | `0x66d1a1` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x66d1a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x66d1a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x66d1a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x66d1a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x66d1a7` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 51 | `0x66d1a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x66d1a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x66d1ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 54 | `0x66d1ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x66d1b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 56 | `0x66d1b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x66d1b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 58 | `0x66d1b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x66d1bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 60 | `0x66d1bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x66d1bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x66d1bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x66d1c4` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x66d1c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x66d1c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x66d1cb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x66d1d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x66d1d5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |