# P-code Listing: `FUN_014723ec`

> **Function:** `FUN_014723ec` | **Entry:** `0x14723ec` | **Total ops:** 297

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01471b8c` | `0x1471b8c` | — | [method.md](../FUN_01471b8c_0x1471b8c/method.md) | No |
| `FUN_014721dc` | `0x14721dc` | — | [method.md](../FUN_014721dc_0x14721dc/method.md) | No |
| `FUN_01467abc` | `0x1467abc` | — | [method.md](../FUN_01467abc_0x1467abc/method.md) | No |
| `FUN_0145fffc` | `0x145fffc` | — | [method.md](../FUN_0145fffc_0x145fffc/method.md) | No |
| `FUN_0147271c` | `0x147271c` | — | [method.md](../FUN_0147271c_0x147271c/method.md) | No |
| `FUN_0147277c` | `0x147277c` | — | [method.md](../FUN_0147277c_0x147277c/method.md) | No |
| `DoMessageBox` | `0x147286c` | — | [method.md](../DoMessageBox_0x147286c/method.md) | No |
| `FUN_0147238c` | `0x147238c` | — | [method.md](../FUN_0147238c_0x147238c/method.md) | No |
| `FUN_014723bc` | `0x14723bc` | — | [method.md](../FUN_014723bc_0x14723bc/method.md) | No |
| `deallocate` | `0x145b44c` | — | [method.md](../deallocate_0x145b44c/method.md) | No |
| `_Destroy_range<>` | `0x147289c` | — | [method.md](../Destroy_range_0x147289c/method.md) | No |
| `FUN_014728cc` | `0x14728cc` | — | [method.md](../FUN_014728cc_0x14728cc/method.md) | No |
| `~exception` | `0x1471bcc` | exception | [method.md](../exception_dtor_exception_0x1471bcc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14723ef` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14723f1` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x41cb78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14723fc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14723fc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x147240a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1472418` | **CALL** | `` | `(ram, 0x1471b8c, 8), (stack, 0xc, 4)` | Direct function call |
| 6 | `0x1472418` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c1, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1472418` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1472418` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1472418` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1472418` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1472418` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x147241d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1472427` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14721dc, 8)` | Direct function call |
| 14 | `0x1472427` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1472427` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1472427` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1472427` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1472427` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x147242f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x1472433` | **CBRANCH** | `` | `(ram, 0x147243a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x147243d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 22 | `0x147243d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x147243d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x147243d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x147243d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x147243d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1472447` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fffc, 8)` | Direct function call |
| 28 | `0x1472447` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1472447` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1472447` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1472447` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1472447` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x147244c` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 34 | `0x147244e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001c5, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 35 | `0x147244e` | **CAST** | `(unique, 0x100001c5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1472451` | **CBRANCH** | `` | `(ram, 0x1472460, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1472456` | **CALL** | `` | `(ram, 0x147271c, 8)` | Direct function call |
| 38 | `0x1472456` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1472456` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1472456` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1472456` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1472456` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x147245b` | **BRANCH** | `` | `(ram, 0x14726fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x1472463` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 45 | `0x1472463` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1472463` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1472463` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1472463` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1472463` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x1472468` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 51 | `0x147246b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 52 | `0x147246e` | **CBRANCH** | `` | `(ram, 0x14725d7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1472477` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 54 | `0x147247c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fffc, 8)` | Direct function call |
| 55 | `0x147247c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x147247c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x147247c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x147247c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x147247c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1472481` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 61 | `0x1472483` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 62 | `0x1472486` | **CBRANCH** | `` | `(ram, 0x1472491, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1472488` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x147248f` | **BRANCH** | `` | `(ram, 0x147249c, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x1472494` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 66 | `0x1472496` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 67 | `0x147249c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x147249f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x14724a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 70 | `0x14724a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14724a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14724a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14724a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14724a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x14724aa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 76 | `0x14724ad` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 77 | `0x14724b0` | **CBRANCH** | `` | `(ram, 0x14724c0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x14724b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 79 | `0x14724b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14724b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14724b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14724b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14724b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x14724ba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 85 | `0x14724c0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14724c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14724c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14724c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x14724c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x14724c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x14724c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x147277c, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 92 | `0x14724c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14724c7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14724c7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14724c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14724c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x14724d5` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 98 | `0x14724d5` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 99 | `0x14724e4` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 100 | `0x14724e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x14724e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x14724eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x147286c, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 103 | `0x14724eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14724eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14724eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14724eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14724eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x14724f9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x1472508` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x147238c, 8), (register, 0x0, 4), (stack, 0x8, 4),...` | Direct function call |
| 110 | `0x1472508` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1472508` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1472508` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1472508` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1472508` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x147251d` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 116 | `0x147251d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x147251d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x1472528` | **CALL** | `` | `(ram, 0x147286c, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 119 | `0x1472528` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1472528` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1472528` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1472528` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1472528` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x1472558` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x1472562` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 126 | `0x1472562` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1472562` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1472562` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1472562` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1472562` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x1472567` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 132 | `0x1472570` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x1472570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x1472570` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x1472570` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x1472574` | **CBRANCH** | `` | `(ram, 0x14725ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x1472579` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 138 | `0x1472579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x1472579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x1472580` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 141 | `0x1472580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x1472580` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x1472587` | **CALL** | `` | `(ram, 0x14723bc, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 144 | `0x1472587` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1472587` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1472587` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1472587` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1472587` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x1472592` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 150 | `0x1472592` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x1472592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x1472595` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x1472595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x1472595` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 155 | `0x1472595` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x1472598` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 157 | `0x147259f` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 158 | `0x147259f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x147259f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x14725a6` | **CALL** | `` | `(ram, 0x145b44c, 8), (unique, 0x17200, 4), (register, 0x8...` | Direct function call |
| 161 | `0x14725a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14725a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14725a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14725a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14725a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x14725ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x14725ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x14725ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x14725ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x14725b1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8, 4)` | Integer multiplication |
| 171 | `0x14725b1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 172 | `0x14725b7` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 173 | `0x14725b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 174 | `0x14725b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14725b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x14725c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 177 | `0x14725c0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 178 | `0x14725c6` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 179 | `0x14725c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 180 | `0x14725c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14725c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x14725cf` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 183 | `0x14725cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 184 | `0x14725cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14725cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x14725d2` | **BRANCH** | `` | `(ram, 0x14726fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x14725da` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 188 | `0x14725da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x14725da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x14725dd` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 191 | `0x14725e0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 192 | `0x14725e3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001cd, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 193 | `0x14725e3` | **CAST** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x14725e6` | **CBRANCH** | `` | `(ram, 0x1472696, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x14725f2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 196 | `0x14725f2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 197 | `0x14725f9` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 198 | `0x14725f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x14725f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x1472604` | **CALL** | `` | `(ram, 0x147286c, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 201 | `0x1472604` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1472604` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1472604` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1472604` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1472604` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x1472609` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 207 | `0x1472609` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 208 | `0x147260d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x1472614` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 210 | `0x1472614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x1472614` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x1472617` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 213 | `0x147261a` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 214 | `0x1472620` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 215 | `0x1472626` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 216 | `0x1472626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x1472626` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x147262d` | **CALL** | `` | `(ram, 0x147238c, 8), (unique, 0x17200, 4), (register, 0x8...` | Direct function call |
| 219 | `0x147262d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x147262d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x147262d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x147262d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x147262d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x147265c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x1472666` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 226 | `0x1472666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x1472666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x147266c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 229 | `0x147266c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 230 | `0x1472672` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 231 | `0x1472672` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 232 | `0x1472672` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1472672` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x1472675` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x1472682` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 236 | `0x1472682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x1472682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x1472685` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000157, 4)` | Integer addition |
| 239 | `0x1472685` | **INT_MULT** | `(unique, 0x10000157, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 240 | `0x147268c` | **CALL** | `` | `(ram, 0x147289c, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 241 | `0x147268c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x147268c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x147268c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x147268c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x147268c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x1472694` | **BRANCH** | `` | `(ram, 0x14726fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x1472699` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 248 | `0x1472699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x1472699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x14726a2` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 251 | `0x14726a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x14726a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x14726b3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016f, 4)` | Integer addition |
| 254 | `0x14726b3` | **INT_MULT** | `(unique, 0x1000016f, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 255 | `0x14726b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x147286c, 8), (register, 0x4, 4), (unique, 0x17200...` | Direct function call |
| 256 | `0x14726b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14726b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x14726b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x14726b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x14726b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x14726c1` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 262 | `0x14726c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 263 | `0x14726c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x14726c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x14726d1` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x1000017f, 4)` | Integer addition |
| 266 | `0x14726d1` | **INT_MULT** | `(unique, 0x1000017f, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 267 | `0x14726d8` | **CALL** | `` | `(ram, 0x14728cc, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 268 | `0x14726d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14726d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14726d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14726d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x14726d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x14726e0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x14726ea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 275 | `0x14726ea` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 276 | `0x14726f2` | **CALL** | `` | `(ram, 0x147289c, 8), (stack, 0x4, 4), (unique, 0x6c00, 4)...` | Direct function call |
| 277 | `0x14726f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x14726f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x14726f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x14726f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14726f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x14726fa` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 283 | `0x14726fa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x14726fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x14726fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x14726fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x1472701` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x1472704` | **CALL** | `` | `(ram, 0x1471bcc, 8), (unique, 0x6600, 4)` | Direct function call |
| 289 | `0x1472704` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1472704` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1472704` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1472704` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1472704` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x147270c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x1472719` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 296 | `0x1472719` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **LOAD** | Load value from memory address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |