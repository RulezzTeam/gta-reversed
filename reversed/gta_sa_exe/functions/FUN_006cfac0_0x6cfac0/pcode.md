# P-code Listing: `FUN_006cfac0`

> **Function:** `FUN_006cfac0` | **Entry:** `0x6cfac0` | **Total ops:** 307

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006aab50` | `0x6aab50` | — | [method.md](../FUN_006aab50_0x6aab50/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `thunk_FUN_00403907` | `0x6dba30` | — | [method.md](../thunk_FUN_00403907_0x6dba30/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cfac0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6cfac2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848678, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6cfacd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6cfacd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6cfadc` | **CALL** | `` | `(ram, 0x6aab50, 8)` | Direct function call |
| 5 | `0x6cfadc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6cfadc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002d4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6cfadc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6cfadc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6cfadc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6cfadc` | **COPY** | `(unique, 0x100002d4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6cfae1` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 12 | `0x6cfae1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6cfae1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x6cfae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6cfae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 16 | `0x6cfae5` | **PTRSUB** | `(unique, 0x100002c8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x6cfae5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002c8, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6cfaec` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x6cfaec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6cfaec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6cfaef` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 22 | `0x6cfaef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6cfaef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6cfb02` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(register, 0x4, 4), (const, 0x698, 4)` | Integer addition |
| 25 | `0x6cfb02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x6cfb02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6cfb08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x6cfb0a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6cfb12` | **CBRANCH** | `` | `(ram, 0x6cfc41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6cfb18` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 31 | `0x6cfb18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6cfb18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6cfb1c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 34 | `0x6cfb1c` | **CBRANCH** | `` | `(ram, 0x6cfc41, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6cfb22` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 36 | `0x6cfb22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6cfb22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6cfb25` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 39 | `0x6cfb30` | **CBRANCH** | `` | `(ram, 0x6cfb90, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6cfb32` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 41 | `0x6cfb32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x6cfb32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6cfb35` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 44 | `0x6cfb40` | **CBRANCH** | `` | `(ram, 0x6cfb90, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6cfb42` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 46 | `0x6cfb42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6cfb42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6cfb45` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 49 | `0x6cfb50` | **CBRANCH** | `` | `(ram, 0x6cfb90, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6cfb52` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 51 | `0x6cfb52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6cfb52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6cfb55` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 54 | `0x6cfb60` | **CBRANCH** | `` | `(ram, 0x6cfb90, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6cfb62` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 56 | `0x6cfb62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x6cfb62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6cfb65` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 59 | `0x6cfb70` | **CBRANCH** | `` | `(ram, 0x6cfb90, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6cfb72` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 61 | `0x6cfb72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x6cfb72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6cfb75` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 64 | `0x6cfb80` | **CBRANCH** | `` | `(ram, 0x6cfb90, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6cfb82` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 66 | `0x6cfb82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x6cfb82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6cfb88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x6cfb8a` | **CBRANCH** | `` | `(ram, 0x6cfc41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6cfb90` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 71 | `0x6cfb9a` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 72 | `0x6cfb9a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6cfb9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6cfb9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6cfb9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6cfb9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x6cfb9f` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(register, 0x4, 4), (const, 0x9e4, 4)` | Integer addition |
| 78 | `0x6cfb9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x6cfb9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6cfba5` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x4, 4), (const, 0x9e0, 4)` | Integer addition |
| 81 | `0x6cfba5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x6cfba5` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 83 | `0x6cfba5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6cfbb7` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x6cfbc1` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 86 | `0x6cfbc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x6cfbc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6cfbc9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000007f, 4)` | Floating-point less-than |
| | | | | | |
| 89 | `0x6cfbcc` | **CBRANCH** | `` | `(ram, 0x6cfbd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6cfbd0` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 91 | `0x6cfbd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x6cfbd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6cfbd6` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 94 | `0x6cfbd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6cfbd6` | **MULTIEQUAL** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6cfbd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6cfbdd` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 98 | `0x6cfbdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x6cfbdd` | **FLOAT_DIV** | `(unique, 0x100000df, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point division |
| 100 | `0x6cfbdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6cfbe3` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 102 | `0x6cfbe3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x6cfbe3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6cfbe9` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 105 | `0x6cfbe9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x6cfbe9` | **FLOAT_SUB** | `(unique, 0x100000ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 107 | `0x6cfbe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6cfbef` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000ef, 4), (unique, 0x10000083, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x6cfbf3` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 110 | `0x6cfbf3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x6cfbf3` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000008f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 112 | `0x6cfbf3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6cfbf9` | **FLOAT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (unique, 0x100000df, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x6cfc01` | **FLOAT_SUB** | `(unique, 0x100000c3, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000df, 4)` | Floating-point subtraction |
| | | | | | |
| 115 | `0x6cfc03` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 116 | `0x6cfc03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x6cfc03` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000c3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 118 | `0x6cfc03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6cfc09` | **FLOAT_SUB** | `(unique, 0x100000a7, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000bb, 4)` | Floating-point subtraction |
| | | | | | |
| 120 | `0x6cfc11` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x4, 4), (const, 0x9e8, 4)` | Integer addition |
| 121 | `0x6cfc11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x6cfc11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6cfc19` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100000a7, 4)` | Floating-point less-than |
| | | | | | |
| 124 | `0x6cfc1c` | **CBRANCH** | `` | `(ram, 0x6cfc28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6cfc1e` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4), (const, 0x9e8, 4)` | Integer addition |
| 126 | `0x6cfc1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x6cfc1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6cfc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000a7, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x6cfc33` | **CALL** | `` | `(ram, 0x59af40, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 130 | `0x6cfc33` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6cfc33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6cfc33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6cfc33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6cfc33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x6cfc3c` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 136 | `0x6cfc3c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6cfc3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6cfc3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6cfc3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6cfc3c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x6cfc41` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 142 | `0x6cfc41` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x6cfc41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x262, 2)` | Integer equality comparison (==) |
| 144 | `0x6cfc41` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6cfc41` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6cfc41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6cfc41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6cfc41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6cfc41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6cfc47` | **CBRANCH** | `` | `(ram, 0x6cfd35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6cfc4d` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 152 | `0x6cfc4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x6cfc4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6cfc5b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 155 | `0x6cfc5e` | **CBRANCH** | `` | `(ram, 0x6cfc72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6cfc60` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 157 | `0x6cfc60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x6cfc60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6cfc66` | **FLOAT_SUB** | `(unique, 0x10000139, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x6cfc6c` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 161 | `0x6cfc6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 162 | `0x6cfc6c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6cfc6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6cfc6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6cfc72` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 166 | `0x6cfc72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x6cfc72` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6cfc72` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6cfc72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6cfc75` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 171 | `0x6cfc75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x6cfc75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6cfc78` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 174 | `0x6cfc78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x6cfc78` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 176 | `0x6cfc78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6cfc7b` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 178 | `0x6cfc7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x6cfc7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6cfc7e` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 181 | `0x6cfc7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x6cfc7e` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 183 | `0x6cfc7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6cfc81` | **FLOAT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000145, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x6cfc83` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 186 | `0x6cfc83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x6cfc83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6cfc86` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 189 | `0x6cfc86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x6cfc86` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 191 | `0x6cfc86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6cfc89` | **FLOAT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000165, 4), (unique, 0x1000014d, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x6cfc93` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000159, 4)` | Floating-point less-than |
| | | | | | |
| 194 | `0x6cfc96` | **CBRANCH** | `` | `(ram, 0x6cfcc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x6cfc98` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 196 | `0x6cfc98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x6cfc98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x6cfc9b` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 199 | `0x6cfc9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x6cfc9b` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 201 | `0x6cfc9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6cfc9e` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 203 | `0x6cfc9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x6cfc9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6cfca1` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 206 | `0x6cfca1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x6cfca1` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 208 | `0x6cfca1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6cfca4` | **FLOAT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x100001b9, 4), (unique, 0x10000189, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x6cfca6` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 211 | `0x6cfca6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x6cfca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x6cfca9` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 214 | `0x6cfca9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x6cfca9` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 216 | `0x6cfca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x6cfcac` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001ad, 4), (unique, 0x10000191, 4)` | Floating-point addition |
| | | | | | |
| 218 | `0x6cfcba` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000019d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 219 | `0x6cfcbd` | **CBRANCH** | `` | `(ram, 0x6cfcc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x6cfcbf` | **COPY** | `(unique, 0x10000280, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x6cfcc5` | **BRANCH** | `` | `(ram, 0x6cfd08, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x6cfcc7` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 223 | `0x6cfcc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x6cfcc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6cfcca` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 226 | `0x6cfcca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x6cfcca` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 228 | `0x6cfcca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6cfccd` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 230 | `0x6cfccd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x6cfccd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x6cfcd0` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 233 | `0x6cfcd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x6cfcd0` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 235 | `0x6cfcd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6cfcd3` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001d1, 4)` | Floating-point addition |
| | | | | | |
| 237 | `0x6cfcd5` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 238 | `0x6cfcd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x6cfcd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6cfcd8` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 241 | `0x6cfcd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x6cfcd8` | **FLOAT_MULT** | `(unique, 0x100001f1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 243 | `0x6cfcd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x6cfcdb` | **FLOAT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001d9, 4)` | Floating-point addition |
| | | | | | |
| 245 | `0x6cfce5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e5, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 246 | `0x6cfce8` | **CBRANCH** | `` | `(ram, 0x6cfcf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x6cfcea` | **COPY** | `(unique, 0x100002c4, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x6cfcf0` | **BRANCH** | `` | `(ram, 0x6cfd08, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x6cfcf2` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 250 | `0x6cfcf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x6cfcf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6cfcf5` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 253 | `0x6cfcf5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x6cfcf5` | **FLOAT_MULT** | `(unique, 0x100002a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 255 | `0x6cfcf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x6cfcf8` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 257 | `0x6cfcf8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x6cfcf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x6cfcfb` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 260 | `0x6cfcfb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x6cfcfb` | **FLOAT_MULT** | `(unique, 0x100002ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 262 | `0x6cfcfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x6cfcfe` | **FLOAT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x100002ac, 4), (unique, 0x100002a0, 4)` | Floating-point addition |
| | | | | | |
| 264 | `0x6cfd00` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 265 | `0x6cfd00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x6cfd00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x6cfd03` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 268 | `0x6cfd03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x6cfd03` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 270 | `0x6cfd03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x6cfd06` | **FLOAT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x100002b8, 4), (unique, 0x1000029c, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x6cfd08` | **MULTIEQUAL** | `(unique, 0x10000284, 4)` | `(unique, 0x10000280, 4), (unique, 0x100002c4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6cfd08` | **FLOAT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0x10000284, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x6cfd0e` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(register, 0x4, 4), (const, 0x69c, 4)` | Integer addition |
| 275 | `0x6cfd0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 276 | `0x6cfd0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x6cfd16` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 278 | `0x6cfd16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x6cfd16` | **FLOAT_SUB** | `(unique, 0x1000028c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000288, 4)` | Floating-point subtraction |
| 280 | `0x6cfd16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x6cfd1c` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 282 | `0x6cfd1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 283 | `0x6cfd1c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6cfd1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6cfd1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x6cfd30` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 287 | `0x6cfd30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6cfd30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6cfd30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6cfd30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6cfd30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x6cfd35` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x6cfd35` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x6cfd35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6cfd35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x6cfd39` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x6cfd41` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 298 | `0x6cfd41` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6cfd41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6cfd41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6cfd41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6cfd41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x6cfd4c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x6cfd56` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 305 | `0x6cfd56` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 306 | `0x6cfd56` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |