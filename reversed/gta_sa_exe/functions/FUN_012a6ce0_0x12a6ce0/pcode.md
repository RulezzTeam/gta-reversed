# P-code Listing: `FUN_012a6ce0`

> **Function:** `FUN_012a6ce0` | **Entry:** `0x12a6ce0` | **Total ops:** 144

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a6960` | `0x12a6960` | — | [method.md](../FUN_012a6960_0x12a6960/method.md) | No |
| `FUN_011406e0` | `0x11406e0` | — | [method.md](../FUN_011406e0_0x11406e0/method.md) | No |
| `FUN_012a6910` | `0x12a6910` | — | [method.md](../FUN_012a6910_0x12a6910/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_012a6a70` | `0x12a6a70` | — | [method.md](../FUN_012a6a70_0x12a6a70/method.md) | No |
| `FUN_00e3c2e0` | `0xe3c2e0` | — | [method.md](../FUN_00e3c2e0_0xe3c2e0/method.md) | No |
| `FUN_012a6890` | `0x12a6890` | — | [method.md](../FUN_012a6890_0x12a6890/method.md) | No |
| `FUN_012a59c0` | `0x12a59c0` | — | [method.md](../FUN_012a59c0_0x12a59c0/method.md) | No |
| `FUN_012a9f10` | `0x12a9f10` | — | [method.md](../FUN_012a9f10_0x12a9f10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a6ced` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x12a6ced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x12a6ced` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x12a6cfe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6960, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x12a6cfe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x12a6d0d` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 6 | `0x12a6d0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x12a6d0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x12a6d10` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 9 | `0x12a6d10` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x12a6d10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x12a6d18` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 12 | `0x12a6d18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x12a6d18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x12a6d1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11406e0, 8), (unique, 0x17200, 4), (unique, 0x171...` | Direct function call |
| 15 | `0x12a6d1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x12a6d1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x12a6d27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x12a6d2b` | **CBRANCH** | `` | `(ram, 0x12a6e46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x12a6d31` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x12a6d35` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x8b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x12a6d39` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0xec, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x12a6d44` | **CALL** | `(unique, 0x10000110, 4)` | `(ram, 0x12a6910, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 23 | `0x12a6d44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x12a6d44` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12a6d44` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12a6d44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x12a6d44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x12a6d44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x12a6d44` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x12a6d4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x12a6d50` | **CBRANCH** | `` | `(ram, 0x12a6e46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x12a6d58` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x12a6d60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (register, 0x0, 4), (unique, 0x6600,...` | Direct function call |
| 34 | `0x12a6d60` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x12a6d60` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12a6d60` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12a6d60` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x12a6d60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x12a6d60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12a6d60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x12a6d68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x12a6d6a` | **CBRANCH** | `` | `(ram, 0x12a6e46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x12a6d70` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x12a6d77` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x12a6d86` | **CALL** | `` | `(ram, 0x12a6a70, 8), (stack, 0x4, 4), (stack, 0xfffffffff...` | Direct function call |
| 46 | `0x12a6d86` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12a6d86` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12a6d86` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12a6d86` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x12a6d86` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x12a6d86` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x12a6d86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x12a6d86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x12a6d8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x12a6d8f` | **CBRANCH** | `` | `(ram, 0x12a6e46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x12a6d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x12a6d98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 58 | `0x12a6d98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x12a6d9c` | **CBRANCH** | `` | `(ram, 0x12a6e46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x12a6da5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3c2e0, 8)` | Direct function call |
| 61 | `0x12a6da5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x12a6da5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12a6da5` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x12a6da5` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x12a6da5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12a6da5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x12a6da5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x12a6da5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x12a6db3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6890, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 70 | `0x12a6db3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x12a6db3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x12a6db3` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x12a6db3` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x12a6db3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x12a6db3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x12a6db3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x12a6db3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x12a6db8` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 79 | `0x12a6dba` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000114, 4), (const, 0x1000, 4)` | Unsigned integer less-than (<) |
| 80 | `0x12a6dba` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x12a6dc0` | **CBRANCH** | `` | `(ram, 0x12a6ddf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x12a6dc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3c2e0, 8)` | Direct function call |
| 83 | `0x12a6dc5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x12a6dc5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x12a6dc5` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x12a6dc5` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x12a6dc5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x12a6dc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x12a6dc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x12a6dc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x12a6dd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6890, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 92 | `0x12a6dd3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x12a6dd3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x12a6dd3` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12a6dd3` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x12a6dd3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x12a6dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x12a6dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x12a6dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x12a6dd8` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 101 | `0x12a6ddd` | **BRANCH** | `` | `(ram, 0x12a6de6, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x12a6ddf` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x12a6de6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x12a6de6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x12a6de6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x12a6de6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x12a6de6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x12a6de6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x12a6de6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x12a6de6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x12a6de6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x12a6df4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a59c0, 8), (stack, 0xffffffffffffffec, 4), (sta...` | Direct function call |
| 113 | `0x12a6df4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x12a6df4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x12a6df4` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x12a6df4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12a6df4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x12a6df4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x12a6df4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x12a6df4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x12a6e05` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 122 | `0x12a6e05` | **CBRANCH** | `` | `(ram, 0x12a6e0f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x12a6e0a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x12a6e0d` | **BRANCH** | `` | `(ram, 0x12a6e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x12a6e15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x12a6e1e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000118, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 127 | `0x12a6e1e` | **CAST** | `(unique, 0x10000118, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x12a6e26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a9f10, 8), (stack, 0xffffffffffffffec, 4), (reg...` | Direct function call |
| 129 | `0x12a6e26` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x12a6e26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x12a6e26` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x12a6e26` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x12a6e26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x12a6e26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x12a6e26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x12a6e26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x12a6e31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 138 | `0x12a6e31` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x12a6e37` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4), (const...` | Store value to memory address |
| | | | | | |
| 140 | `0x12a6e43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 141 | `0x12a6e43` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x12a6e46` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x12a6e4c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |