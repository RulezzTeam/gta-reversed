# P-code Listing: `FUN_00629080`

> **Function:** `FUN_00629080` | **Entry:** `0x629080` | **Total ops:** 274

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
| `FUN_006402f0` | `0x6402f0` | — | [method.md](../FUN_006402f0_0x6402f0/method.md) | No |
| `FUN_00690b80` | `0x690b80` | — | [method.md](../FUN_00690b80_0x690b80/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `thunk_FUN_0156e100` | `0x46ac10` | — | [method.md](../thunk_FUN_0156e100_0x46ac10/method.md) | No |
| `FUN_0066b890` | `0x66b890` | — | [method.md](../FUN_0066b890_0x66b890/method.md) | No |
| `FUN_00621c00` | `0x621c00` | — | [method.md](../FUN_00621c00_0x621c00/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x629086` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x629088` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x840003, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x62908d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x62908d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x62908d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x62908d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x62908d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x62908d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x62908d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x62908d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x62908d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x62908d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x629098` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x629098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x629098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x62909b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x62909d` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6290a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x6290ac` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x399, 4)` | Signed integer less-than (<) |
| 19 | `0x6290ac` | **CBRANCH** | `` | `(ram, 0x629297, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6290b2` | **CBRANCH** | `` | `(ram, 0x629252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6290b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x6290bd` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x2c1, 4)` | Signed integer less-than (<) |
| 23 | `0x6290bd` | **CBRANCH** | `` | `(ram, 0x62919e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6290c3` | **CBRANCH** | `` | `(ram, 0x629154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6290c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x12e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x6290ce` | **CBRANCH** | `` | `(ram, 0x62911d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6290d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x6290d5` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6290dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 30 | `0x6290dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001df, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6290dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6290dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6290dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6290dd` | **COPY** | `(unique, 0x100001df, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6290e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x6290eb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6290f3` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6290fd` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 39 | `0x6290fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x6290fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x629106` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6402f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 42 | `0x629106` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x629106` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x629106` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x629106` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x62910f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x62911a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x62911a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x62911f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 50 | `0x62911f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001db, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x62911f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x62911f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x62911f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x62911f` | **COPY** | `(unique, 0x100001db, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x62912b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x62912d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x629135` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x62913d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x690b80, 8)` | Direct function call |
| 59 | `0x62913d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x62913d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x62913d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x62913d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x629146` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x629151` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x629151` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x629156` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 67 | `0x629156` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d7, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x629156` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x629156` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x629156` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x629156` | **COPY** | `(unique, 0x100001d7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x629162` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x629164` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x62916c` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x629176` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 76 | `0x629176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x629176` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x629187` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 79 | `0x629187` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x629187` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x629187` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x629187` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x629190` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x62919b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x62919b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x62919e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x6291a3` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6291a9` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 89 | `0x6291a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x6291a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6291af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x6291b1` | **CBRANCH** | `` | `(ram, 0x629237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x6291b7` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 94 | `0x6291b7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6291b7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x6291b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6291bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 98 | `0x6291bb` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x6291bb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x6291c2` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x6291c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x6291c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6291c5` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 104 | `0x6291c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x6291c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6291ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 107 | `0x6291ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d3, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6291ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6291ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6291ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6291ce` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x6291da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x6291dc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x6291e4` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x6291fa` | **FLOAT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x629205` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 117 | `0x629205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x629205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x62920a` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 120 | `0x62920a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x62920a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x629220` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x46ac10, 8), (unique, 0x17200, 4), (const, 0x4e20,...` | Direct function call |
| 123 | `0x629220` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x629220` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x629220` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x629220` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x629229` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x629234` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 129 | `0x629234` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x629239` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 131 | `0x629239` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001cf, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x629239` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x629239` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x629239` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x629239` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x629245` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x62924d` | **BRANCH** | `` | `(ram, 0x629323, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x629254` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 139 | `0x629254` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001cb, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x629254` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x629254` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x629254` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x629254` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x629260` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x629262` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x62926a` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x629279` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 148 | `0x629279` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x629279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x62927c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x629280` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x66b890, 8), (unique, 0x17200, 4), (const, 0x3f000...` | Direct function call |
| 152 | `0x629280` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x629280` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x629280` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x629280` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x629280` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x629289` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x629294` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 159 | `0x629294` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x629297` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x62929c` | **CBRANCH** | `` | `(ram, 0x62934e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x6292a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3eb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x6292a5` | **CBRANCH** | `` | `(ram, 0x6292c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 173 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x6292ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x6292b2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 178 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 179 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 180 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 181 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 182 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 183 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 184 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 185 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 186 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 187 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 188 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 189 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 190 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 191 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 192 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 193 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 194 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 195 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 196 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 197 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 198 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 199 | `0x6292bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 200 | `0x6292bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 201 | `0x6292c0` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 202 | `0x6292c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x6292c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x6292c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x6292c8` | **CBRANCH** | `` | `(ram, 0x62930d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x6292cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 207 | `0x6292cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c7, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6292cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6292cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6292cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6292cc` | **COPY** | `(unique, 0x100001c7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x6292d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x6292da` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x6292e2` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x6292e4` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 216 | `0x6292e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x6292e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6292e7` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 219 | `0x6292e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x6292e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6292f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x621c00, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 222 | `0x6292f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6292f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6292f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6292f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x6292ff` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x62930a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 228 | `0x62930a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x62930f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 230 | `0x62930f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c3, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x62930f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x62930f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x62930f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x62930f` | **COPY** | `(unique, 0x100001c3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x62931b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x629323` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 237 | `0x629323` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x629323` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x629323` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x629323` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x629323` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x629325` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x629327` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 244 | `0x629327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x629327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x629337` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 247 | `0x629337` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x629337` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x629337` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x629337` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x629340` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x62934b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 253 | `0x62934b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x629350` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 255 | `0x629350` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001bf, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x629350` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x629350` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x629350` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x629350` | **COPY** | `(unique, 0x100001bf, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x62935c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x62935e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x629366` | **CBRANCH** | `` | `(ram, 0x6292ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x62936c` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 264 | `0x62936c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x62936c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x62937c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 267 | `0x62937c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x62937c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x62937c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x62937c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x629385` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x629390` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 273 | `0x629390` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |