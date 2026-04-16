# P-code Listing: `FUN_00641536`

> **Function:** `FUN_00641536` | **Entry:** `0x641536` | **Total ops:** 426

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
| `FUN_0062fa00` | `0x62fa00` | — | [method.md](../FUN_0062fa00_0x62fa00/method.md) | No |
| `FUN_00678130` | `0x678130` | — | [method.md](../FUN_00678130_0x678130/method.md) | No |
| `thunk_FUN_01562630` | `0x48e750` | — | [method.md](../thunk_FUN_01562630_0x48e750/method.md) | No |
| `FUN_0063bb60` | `0x63bb60` | — | [method.md](../FUN_0063bb60_0x63bb60/method.md) | No |
| `FUN_00646990` | `0x646990` | — | [method.md](../FUN_00646990_0x646990/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006464f0` | `0x6464f0` | — | [method.md](../FUN_006464f0_0x6464f0/method.md) | No |
| `FUN_005ff940` | `0x5ff940` | — | [method.md](../FUN_005ff940_0x5ff940/method.md) | No |
| `FUN_00646b70` | `0x646b70` | — | [method.md](../FUN_00646b70_0x646b70/method.md) | No |
| `FUN_00647710` | `0x647710` | — | [method.md](../FUN_00647710_0x647710/method.md) | No |
| `FUN_0064be40` | `0x64be40` | — | [method.md](../FUN_0064be40_0x64be40/method.md) | No |
| `FUN_006471d0` | `0x6471d0` | — | [method.md](../FUN_006471d0_0x6471d0/method.md) | No |
| `FUN_006478b0` | `0x6478b0` | — | [method.md](../FUN_006478b0_0x6478b0/method.md) | No |
| `FUN_00648490` | `0x648490` | — | [method.md](../FUN_00648490_0x648490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641536` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x641538` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8420e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x64153d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x641542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x32a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x641551` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x32b, 4)` | Signed integer less-than (<) |
| 19 | `0x641551` | **CBRANCH** | `` | `(ram, 0x64186a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x641551` | **COPY** | `(unique, 0x10000311, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x641557` | **CBRANCH** | `` | `(ram, 0x641829, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x64155d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2cc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x641562` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x2cd, 4)` | Signed integer less-than (<) |
| 24 | `0x641562` | **CBRANCH** | `` | `(ram, 0x641679, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x641568` | **CBRANCH** | `` | `(ram, 0x64163c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x64156e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x641573` | **CBRANCH** | `` | `(ram, 0x641603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x641579` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xce, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x64157c` | **CBRANCH** | `` | `(ram, 0x6415cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x64157e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x641581` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x641589` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 33 | `0x641589` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002c1, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x641589` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x641589` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x641589` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x641589` | **COPY** | `(unique, 0x100002c1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x641595` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x641597` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x64159f` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6415a5` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 42 | `0x6415a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6415a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6415a8` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 45 | `0x6415a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6415a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6415ac` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 48 | `0x6415ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6415ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6415b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62fa00, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 51 | `0x6415b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6415b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6415b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6415b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x6415be` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6415c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x6415c9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6415ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0xc, 4)` | Direct function call |
| 59 | `0x6415ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002bd, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6415ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6415ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6415ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6415ce` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6415da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x6415dc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x6415e4` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6415ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x678130, 8)` | Direct function call |
| 68 | `0x6415ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6415ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6415ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6415ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x6415f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x641600` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x641600` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x641605` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 76 | `0x641605` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002b9, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x641605` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x641605` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x641605` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x641605` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x641611` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x641613` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x64161b` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x641625` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e750, 8), (const, 0xffffffff, 4)` | Direct function call |
| 85 | `0x641625` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x641625` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x641625` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x641625` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x64162e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x641639` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x641639` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x64163e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 93 | `0x64163e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002b5, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x64163e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x64163e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x64163e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x64163e` | **COPY** | `(unique, 0x100002b5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x64164a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x64164c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x641654` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x64165a` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 102 | `0x64165a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x64165a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x641662` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63bb60, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 105 | `0x641662` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x641662` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x641662` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x641662` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x64166b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x641676` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 111 | `0x641676` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x641679` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x64167e` | **CBRANCH** | `` | `(ram, 0x6417ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x641684` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x326, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x641687` | **CBRANCH** | `` | `(ram, 0x6417a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x64168d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x329, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x641690` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x641696` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 119 | `0x641696` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x641696` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x641699` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x64169b` | **CBRANCH** | `` | `(ram, 0x6416da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x64169f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 124 | `0x64169f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002b1, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x64169f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x64169f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x64169f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x64169f` | **COPY** | `(unique, 0x100002b1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x6416ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x6416ad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x6416b5` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6416bb` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 133 | `0x6416bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x6416bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6416c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x646990, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| 136 | `0x6416c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6416c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6416c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6416c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x6416cc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x6416d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x6416d7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x6416da` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 144 | `0x6416da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x6416da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6416dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x6416df` | **CBRANCH** | `` | `(ram, 0x64176a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x6416e9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 149 | `0x6416e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002ad, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6416e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6416e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6416e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6416e9` | **COPY** | `(unique, 0x100002ad, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x6416ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x6416f2` | **CBRANCH** | `` | `(ram, 0x64172f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6416f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 157 | `0x6416f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6416f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6416f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6416f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x641700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x641702` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x64170a` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x641710` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 165 | `0x641710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x641710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x641718` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x646990, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 168 | `0x641718` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x641718` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x641718` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x641718` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x641721` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x64172c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 174 | `0x64172c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x64172f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 176 | `0x64172f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x64172f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x64172f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x64172f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x64173b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x64173d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x641745` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x64174b` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 184 | `0x64174b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x64174b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x641753` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x646990, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 187 | `0x641753` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x641753` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x641753` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x641753` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x64175c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x641767` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 193 | `0x641767` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x64176c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 195 | `0x64176c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002a9, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x64176c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x64176c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x64176c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x64176c` | **COPY** | `(unique, 0x100002a9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x641778` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x64177a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x641782` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x641788` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 204 | `0x641788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x641788` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x641790` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x646990, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| 207 | `0x641790` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x641790` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x641790` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x641790` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x641799` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x6417a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 213 | `0x6417a4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x6417a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 215 | `0x6417a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002a5, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6417a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6417a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6417a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6417a9` | **COPY** | `(unique, 0x100002a5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x6417b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x6417b7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x6417bf` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6417c5` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 224 | `0x6417c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x6417c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6417c8` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 227 | `0x6417c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x6417c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6417cc` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 230 | `0x6417cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x6417cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x6417d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6464f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 233 | `0x6417d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6417d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6417d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6417d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x6417dc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x6417e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 239 | `0x6417e7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x6417ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x70, 4)` | Direct function call |
| 241 | `0x6417ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002a1, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6417ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6417ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6417ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6417ec` | **COPY** | `(unique, 0x100002a1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x6417f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x6417fa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x641802` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x641808` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 250 | `0x641808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x641808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x64180b` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 253 | `0x64180b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x64180b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x641812` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ff940, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 256 | `0x641812` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x641812` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x641812` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x641812` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x64181b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x641826` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 262 | `0x641826` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x64182b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 264 | `0x64182b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000029d, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x64182b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x64182b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x64182b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x64182b` | **COPY** | `(unique, 0x1000029d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x641837` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x641839` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x641841` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x641847` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 273 | `0x641847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x641847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x64184a` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 276 | `0x64184a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x64184a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x641853` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x646b70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 279 | `0x641853` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x641853` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x641853` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x641853` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x64185c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x641867` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 285 | `0x641867` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x64186a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x330, 4)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x64186f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x331, 4)` | Signed integer less-than (<) |
| 288 | `0x64186f` | **CBRANCH** | `` | `(ram, 0x641996, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x641875` | **CBRANCH** | `` | `(ram, 0x641955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x64187b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x32d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x641880` | **CBRANCH** | `` | `(ram, 0x641912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x641886` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x32e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x641887` | **CBRANCH** | `` | `(ram, 0x6418cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x641889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x32f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x64188a` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x641892` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 297 | `0x641892` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000299, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x641892` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x641892` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x641892` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x641892` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x64189e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x6418a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x6418a8` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x6418ae` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 306 | `0x6418ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x6418ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x6418b1` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 309 | `0x6418b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x6418b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x6418b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x647710, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 312 | `0x6418b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6418b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6418b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6418b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x6418c1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x6418cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 318 | `0x6418cc` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x6418d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 320 | `0x6418d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000295, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6418d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6418d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6418d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6418d1` | **COPY** | `(unique, 0x10000295, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x6418dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x6418df` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x6418e7` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x6418ed` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 329 | `0x6418ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x6418ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x6418f0` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 332 | `0x6418f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x6418f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x6418f4` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 335 | `0x6418f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x6418f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x6418fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64be40, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 338 | `0x6418fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6418fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6418fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6418fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x641904` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x64190f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 344 | `0x64190f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x641914` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 346 | `0x641914` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000291, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x641914` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x641914` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x641914` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x641914` | **COPY** | `(unique, 0x10000291, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x641920` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 352 | `0x641922` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x64192a` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x641930` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 355 | `0x641930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x641930` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x641933` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 358 | `0x641933` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x641933` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x641937` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 361 | `0x641937` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x641937` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x64193e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6471d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 364 | `0x64193e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x64193e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x64193e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x64193e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x641947` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x641952` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 370 | `0x641952` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x641957` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 372 | `0x641957` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000028d, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x641957` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x641957` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x641957` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x641957` | **COPY** | `(unique, 0x1000028d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x641963` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x641965` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x64196d` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x64196f` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 381 | `0x64196f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x64196f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x641974` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 384 | `0x641974` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x641974` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x641978` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 387 | `0x641978` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x641978` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x64197f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6478b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 390 | `0x64197f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x64197f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x64197f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x64197f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x641988` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x641993` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 396 | `0x641993` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x641996` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x337, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x64199b` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x64199f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 400 | `0x64199f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x64199f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x64199f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x64199f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x6419ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x6419ad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x6419b5` | **CBRANCH** | `` | `(ram, 0x6419da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x6419b7` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 408 | `0x6419b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x6419b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x6419ba` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 411 | `0x6419ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x6419ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6419c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x648490, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 414 | `0x6419c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6419c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6419c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6419c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x6419cc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x6419d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 420 | `0x6419d7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x6419da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000311, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 422 | `0x6419de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x6419e0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x6419eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 425 | `0x6419eb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |