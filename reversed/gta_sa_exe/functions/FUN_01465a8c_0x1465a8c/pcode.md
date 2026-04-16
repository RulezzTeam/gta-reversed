# P-code Listing: `FUN_01465a8c`

> **Function:** `FUN_01465a8c` | **Entry:** `0x1465a8c` | **Total ops:** 134

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8bf28b14, 4)` | — | — | Yes |
| `?` | `(const, 0x5e22d85f, 4)` | — | — | Yes |
| `?` | `(const, 0x7d9c9de, 4)` | — | — | Yes |
| `?` | `(const, 0x740d3c65, 4)` | — | — | Yes |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `FUN_01465c6c` | `0x1465c6c` | — | [method.md](../FUN_01465c6c_0x1465c6c/method.md) | No |
| `FUN_01465cb0` | `0x1465cb0` | — | [method.md](../FUN_01465cb0_0x1465cb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int * | int | — |
| short * | short | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1465a91` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x421030, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1465a96` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x413804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1465aa1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1465aa1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1465afc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1465b16` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8bf28b14, 4), (stack, 0x4, 4), (const, 0x800000...` | Indirect (virtual/computed) function call |
| 6 | `0x1465b16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000144, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1465b16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1465b16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1465b16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1465b16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1465b16` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1465b1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x1465b23` | **CBRANCH** | `` | `(ram, 0x1465b2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1465b38` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x5e22d85f, 4), (register, 0x0, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 15 | `0x1465b38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1465b38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1465b38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1465b38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1465b38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1465b41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x1465b45` | **CBRANCH** | `` | `(ram, 0x1465b4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1465b58` | **CALLIND** | `(unique, 0x10000148, 4)` | `(const, 0x7d9c9de, 4), (register, 0x0, 4), (const, 0x4, 4...` | Indirect (virtual/computed) function call |
| 23 | `0x1465b58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1465b58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1465b58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1465b58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1465b58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1465b58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1465b61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x1465b65` | **CBRANCH** | `` | `(ram, 0x1465b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1465b75` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x1465b78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x1465b7e` | **CBRANCH** | `` | `(ram, 0x1465b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1465b82` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (const, 0xb, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x1465b82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1465b82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1465b82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1465b82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1465b82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x1465b88` | **BRANCH** | `` | `(ram, 0x1465c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x1465b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 42 | `0x1465b93` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (unique, 0x17200, 4)` | Integer addition |
| 43 | `0x1465b93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x1465b93` | **CAST** | `(unique, 0x1000014c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 45 | `0x1465b93` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 46 | `0x1465b93` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1465b9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 48 | `0x1465b9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x454c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x1465ba2` | **CBRANCH** | `` | `(ram, 0x1465bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1465ba6` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (const, 0xb, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x1465ba6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1465ba6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1465ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1465ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1465ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1465bac` | **BRANCH** | `` | `(ram, 0x1465c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x1465bba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x1465bba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x1465bba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x1465bc1` | **CBRANCH** | `` | `(ram, 0x1465bdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1465bc6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x1465bc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x1465bd1` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (const, 0x714, 4)` | Indirect (virtual/computed) function call |
| 64 | `0x1465bd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1465bd1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1465bd1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1465bd1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1465bd1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x1465bd7` | **BRANCH** | `` | `(ram, 0x1465c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x1465be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x1465be2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x1465bee` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000013c, 4)` | Integer addition |
| 73 | `0x1465bee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x1465bee` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x1465bee` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 76 | `0x1465bee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x1465bf7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000140, 4)` | Integer addition |
| 78 | `0x1465bf7` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 79 | `0x1465bf7` | **CAST** | `(unique, 0x10000160, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x1465bfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x1465c01` | **CBRANCH** | `` | `(ram, 0x1465c0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x1465c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x1465c08` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 84 | `0x1465c0b` | **CBRANCH** | `` | `(ram, 0x1465c1f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1465c13` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 86 | `0x1465c13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x1465c17` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (const, 0x7a, 4)` | Indirect (virtual/computed) function call |
| 88 | `0x1465c17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1465c17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1465c17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1465c17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1465c17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x1465c1d` | **BRANCH** | `` | `(ram, 0x1465c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x1465c22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x1465c2b` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0xc, 4), (const, 0x0, 4), (u...` | Direct function call |
| 96 | `0x1465c2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1465c2b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1465c2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1465c2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1465c2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x1465c3f` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0xc, 4), (register, 0x4, 4),...` | Direct function call |
| 102 | `0x1465c3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1465c3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1465c3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1465c3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1465c3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x1465c4d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 108 | `0x1465c4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x1465c51` | **CALLIND** | `` | `(const, 0x740d3c65, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 110 | `0x1465c51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1465c51` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1465c51` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1465c51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1465c51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x1465c5e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 116 | `0x1465c5e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x1465c5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x1465c5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x1465c5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x1465c65` | **CALL** | `` | `(ram, 0x1465c6c, 8)` | Direct function call |
| 121 | `0x1465c65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1465c65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1465c65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1465c65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1465c65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x1465c6a` | **CALL** | `` | `(ram, 0x1465cb0, 8)` | Direct function call |
| 127 | `0x1465c6a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x1465c6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1465c6a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 130 | `0x1465c6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1465c6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1465c6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1465c6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |