# P-code Listing: `FUN_010165e0`

> **Function:** `FUN_010165e0` | **Entry:** `0x10165e0` | **Total ops:** 384

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `0xe3c0e0` | — | [method.md](../FUN_00e3c0e0_0xe3c0e0/method.md) | No |
| `?` | `0x1016680` | — | — | No |
| `FUN_01159f25` | `0x1159f25` | — | [method.md](../FUN_01159f25_0x1159f25/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x1751bf50` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| byte | byte | — |
| char * | char | — |
| int | int | — |
| undefined * | undefined | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10165e0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x10165e8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x10165ea` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c0631, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x10165f5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x10165f8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x101661c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x101662a` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x101662f, 4)` | Direct copy/assignment of a value |
| 7 | `0x101662a` | **CALL** | `` | `(ram, 0xe3c0e0, 8)` | Direct function call |
| 8 | `0x101662a` | **INDIRECT** | `(register, 0x102, 2)` | `(register, 0x102, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x101662a` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x101662a` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x101662a` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x101662a` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x101662a` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x101662a` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x101662a` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x101662a` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x101662a` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x101662a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000014f, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x101662a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x101662a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x101662a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x101662a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x101662a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x101662a` | **COPY** | `(unique, 0x1000014f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x101662f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1016636` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1016644` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x1016649, 4)` | Direct copy/assignment of a value |
| 28 | `0x1016644` | **CALL** | `` | `(ram, 0xe3c0e0, 8)` | Direct function call |
| 29 | `0x1016644` | **INDIRECT** | `(register, 0x102, 2)` | `(register, 0x102, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1016644` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1016644` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1016644` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1016644` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1016644` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1016644` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1016644` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1016644` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1016644` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1016644` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1016644` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1016644` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1016644` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1016644` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1016644` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x1016649` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x1016649` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 47 | `0x101665c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x101665f` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x1016670` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1016673` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x1016678, 4)` | Direct copy/assignment of a value |
| 51 | `0x1016673` | **CALL** | `` | `(ram, 0x1016680, 8)` | Direct function call |
| 52 | `0x1016673` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1016673` | **INDIRECT** | `(register, 0x102, 2)` | `(register, 0x102, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1016673` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1016673` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1016673` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1016673` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1016673` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1016673` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1016673` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1016673` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1016673` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1016673` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1016673` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1016673` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1016673` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1016673` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1016673` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1016673` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1016673` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1016673` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x101667a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000153, 4), (register, 0x...` | Store value to memory address |
| 73 | `0x101667a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1016681...` | Store value to memory address |
| 74 | `0x101667a` | **CALL** | `` | `(ram, 0x1159f25, 8)` | Direct function call |
| 75 | `0x101667a` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x101667a` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x101667a` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x101667a` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x101667a` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x101667a` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x101667a` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x101667a` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x101667a` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x101667a` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x101667a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x101667a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x101667a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x101667a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x101667a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x101667a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x101667a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x101667a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x101667a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x101667a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x101667a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x101667a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x101667a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x101667a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x101667a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x101667a` | **CAST** | `(unique, 0x10000153, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x1016683` | **LOAD** | `(unique, 0x10000157, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 102 | `0x1016683` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x1016683` | **CAST** | `(unique, 0x14800, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x1016684` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x14800, 4)` | Load value from memory address |
| 105 | `0x1016684` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 106 | `0x1016684` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x14800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 107 | `0x1016684` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x14800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x1016684` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x1016688` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x1000015b, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| 110 | `0x1016688` | **CAST** | `(unique, 0x1000015b, 4)` | `(unique, 0x14800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x101668a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 112 | `0x101668a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0xaa, 4)` | Unsigned integer less-than (<) |
| 113 | `0x101668a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 114 | `0x101668a` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0xa300, 4), (const, 0xaa, 4)` | Produce signed borrow flag from subtraction |
| 115 | `0x101668a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 116 | `0x101668a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff56, 4)` | Integer addition |
| 117 | `0x101668a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 118 | `0x101668a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 119 | `0x101668a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000015f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 120 | `0x101668a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 121 | `0x101668a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x101668a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 123 | `0x101668a` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Bitwise AND |
| 124 | `0x101668a` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 125 | `0x101668a` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 126 | `0x101668a` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x101668a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x101668a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x101668a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x101668a` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x1016691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 132 | `0x1016691` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 133 | `0x1016691` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1016691` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1016691` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1016691` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x1016691` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x1016694` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 139 | `0x1016694` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| 140 | `0x1016694` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 141 | `0x1016694` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1016694` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1016694` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x1016699` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 145 | `0x1016699` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1016699` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1016699` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1016699` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x1016699` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x1016699` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x101669a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000163, 4), (register, 0x...` | Store value to memory address |
| 152 | `0x101669a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x101669a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x101669a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x101669a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x101669a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x101669a` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x101669b` | **LOAD** | `(unique, 0x1000013f, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 159 | `0x101669b` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x1000013f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 160 | `0x101669c` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 161 | `0x101669c` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x101669c` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 163 | `0x101669c` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x101669c` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 165 | `0x101669c` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 166 | `0x101669c` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (const, 0x400, 4)` | Bitwise OR |
| 167 | `0x101669c` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 168 | `0x101669c` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x101669c` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 170 | `0x101669c` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 171 | `0x101669c` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x101669c` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x101669c` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 174 | `0x101669c` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 175 | `0x101669c` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x101669c` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 177 | `0x101669c` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 178 | `0x101669c` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 179 | `0x101669c` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 180 | `0x101669c` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 181 | `0x101669c` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 182 | `0x101669c` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x101669c` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 184 | `0x101669c` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 185 | `0x101669c` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x101669c` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 187 | `0x101669c` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 188 | `0x101669c` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x101669c` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 190 | `0x101669c` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 191 | `0x101669c` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x101669c` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 193 | `0x101669c` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 194 | `0x101669c` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 195 | `0x101669c` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0x101669c` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 197 | `0x101669c` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 198 | `0x101669c` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 199 | `0x101669c` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x101669c` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 201 | `0x101669c` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 202 | `0x101669c` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 203 | `0x101669c` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x101669c` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 205 | `0x101669c` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 206 | `0x101669c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 207 | `0x101669c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x101669c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x101669c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x101669c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x101669c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x10166ae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x10166b3...` | Store value to memory address |
| 213 | `0x10166ae` | **CALL** | `` | `(ram, 0x1751bf50, 8)` | Direct function call |
| 214 | `0x10166ae` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x10166ae` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x10166ae` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x10166ae` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x10166ae` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x10166ae` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x10166ae` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x10166ae` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x10166ae` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x10166ae` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x10166ae` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x10166ae` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x10166ae` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x10166ae` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x10166ae` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x10166ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x10166ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x10166ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x10166ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x10166ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x10166ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x10166ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x10166ae` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x10166ae` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x10166ae` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x10166ae` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x10166ae` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x10166ae` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x10166af` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 243 | `0x10166af` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 244 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x10166af` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 246 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x10166af` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 248 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 249 | `0x10166af` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 250 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 251 | `0x10166af` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 252 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x10166af` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 254 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 255 | `0x10166af` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 256 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 257 | `0x10166af` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 258 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 259 | `0x10166af` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 260 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x10166af` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 262 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 263 | `0x10166af` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 264 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x10166af` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 266 | `0x10166af` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 267 | `0x10166af` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 268 | `0x10166af` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x10166b0` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 270 | `0x10166b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 271 | `0x10166b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x10166b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x10166b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x10166b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000167, 4), (register, 0x...` | Store value to memory address |
| 275 | `0x10166b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x10166b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x10166b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x10166b2` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x10166b2` | **CAST** | `(unique, 0x10000167, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x10166b3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x10166b4` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 282 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x10166b4` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 284 | `0x10166b4` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 285 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x10166b4` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 287 | `0x10166b4` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 288 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x10166b4` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 290 | `0x10166b4` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 291 | `0x10166b4` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 292 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0x10166b4` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 294 | `0x10166b4` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 295 | `0x10166b4` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 296 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 297 | `0x10166b4` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 298 | `0x10166b4` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 299 | `0x10166b4` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 300 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x10166b4` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 302 | `0x10166b4` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 303 | `0x10166b4` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 304 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x10166b4` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 306 | `0x10166b4` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 307 | `0x10166b4` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 308 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0x10166b4` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 310 | `0x10166b4` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 311 | `0x10166b4` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 312 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 313 | `0x10166b4` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 314 | `0x10166b4` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 315 | `0x10166b4` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 316 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 317 | `0x10166b4` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 318 | `0x10166b4` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 319 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 320 | `0x10166b4` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 321 | `0x10166b4` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 322 | `0x10166b4` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 323 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 324 | `0x10166b4` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 325 | `0x10166b4` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 326 | `0x10166b4` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 327 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x10166b4` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 329 | `0x10166b4` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 330 | `0x10166b4` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 331 | `0x10166b4` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x10166b4` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 333 | `0x10166b4` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 334 | `0x10166b4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 335 | `0x10166b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 336 | `0x10166b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 337 | `0x10166b8` | **INT_AND** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 338 | `0x10166bb` | **CBRANCH** | `` | `(ram, 0x10166c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 339 | `0x10166bb` | **COPY** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x10166bd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x10166c2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000014b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x10166c8` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 343 | `0x10166c8` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x10166cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xa65f4cc...` | Store value to memory address |
| 345 | `0x10166cc` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x10166d4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x20074, 4)` | Store value to memory address |
| | | | | | |
| 347 | `0x10166dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x100001...` | Store value to memory address |
| 348 | `0x10166dc` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x10166dc` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x10166e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x100001...` | Store value to memory address |
| 351 | `0x10166e5` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 352 | `0x10166e5` | **CAST** | `(unique, 0x1000016f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x10166e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x1016650...` | Store value to memory address |
| 354 | `0x10166e9` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x10166ed` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x10166ef` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x10166f1` | **LOAD** | `(unique, 0x10000173, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 358 | `0x10166f1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x10166f1` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x10166f1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x10166f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 362 | `0x10166f7` | **INT_XOR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 363 | `0x10166f9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 364 | `0x10166f9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 365 | `0x10166f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 366 | `0x10166f9` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x10166fe` | **LOAD** | `(unique, 0x10000143, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 368 | `0x10166fe` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 369 | `0x10166fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000177, 4), (unique, 0xa2...` | Store value to memory address |
| 370 | `0x10166fe` | **LOAD** | `(unique, 0x10000147, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 371 | `0x10166fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 372 | `0x10166fe` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000143, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 373 | `0x10166fe` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000147, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 374 | `0x10166fe` | **CAST** | `(unique, 0x10000177, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x1016704` | **CBRANCH** | `` | `(ram, 0x10166f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x101670a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 377 | `0x1016717` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 378 | `0x1016717` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| 379 | `0x1016717` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 380 | `0x101671a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xbc0004c...` | Store value to memory address |
| 381 | `0x101671a` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x101671e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 383 | `0x101671e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |