# P-code Listing: `FUN_01168fb0`

> **Function:** `FUN_01168fb0` | **Entry:** `0x1168fb0` | **Total ops:** 611

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a3cd0` | `0x12a3cd0` | — | [method.md](../FUN_012a3cd0_0x12a3cd0/method.md) | No |
| `FUN_012a3ad0` | `0x12a3ad0` | — | [method.md](../FUN_012a3ad0_0x12a3ad0/method.md) | No |
| `FUN_011689e0` | `0x11689e0` | — | [method.md](../FUN_011689e0_0x11689e0/method.md) | No |
| `FUN_0115c9b8` | `0x115c9b8` | — | [method.md](../FUN_0115c9b8_0x115c9b8/method.md) | No |
| `FUN_0115c9cb` | `0x115c9cb` | — | [method.md](../FUN_0115c9cb_0x115c9cb/method.md) | No |
| `FUN_012a3d80` | `0x12a3d80` | — | [method.md](../FUN_012a3d80_0x12a3d80/method.md) | No |
| `FUN_012a3ec0` | `0x12a3ec0` | — | [method.md](../FUN_012a3ec0_0x12a3ec0/method.md) | No |
| `_atol` | `0x115d302` | — | [method.md](../atol_0x115d302/method.md) | No |
| `FUN_0116a360` | `0x116a360` | — | [method.md](../FUN_0116a360_0x116a360/method.md) | No |
| `_fprintf` | `0x115cd35` | — | [method.md](../fprintf_0x115cd35/method.md) | No |
| `_mbstowcs` | `0x12aa7a5` | — | [method.md](../mbstowcs_0x12aa7a5/method.md) | No |
| `_fwprintf` | `0x12aa773` | — | [method.md](../fwprintf_0x12aa773/method.md) | No |
| `FUN_012a3da0` | `0x12a3da0` | — | [method.md](../FUN_012a3da0_0x12a3da0/method.md) | No |
| `FUN_012a3de0` | `0x12a3de0` | — | [method.md](../FUN_012a3de0_0x12a3de0/method.md) | No |
| `FUN_0116a320` | `0x116a320` | — | [method.md](../FUN_0116a320_0x116a320/method.md) | No |
| `FUN_01169330` | `0x1169330` | — | [method.md](../FUN_01169330_0x1169330/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_01169bf0` | `0x1169bf0` | — | [method.md](../FUN_01169bf0_0x1169bf0/method.md) | No |
| `FUN_0115f218` | `0x115f218` | — | [method.md](../FUN_0115f218_0x115f218/method.md) | No |
| `_fclose` | `0x115c668` | — | [method.md](../fclose_0x115c668/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| long | long | — |
| undefined2[12] | undefined2[12 | — |
| FILE * | FILE | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1168fb3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1168fb5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1d98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1168fc0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1168fc0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1168fcd` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1168fd2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1168fdb` | **CALL** | `` | `(ram, 0x12a3cd0, 8)` | Direct function call |
| 6 | `0x1168fdb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000388, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1168fdb` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1168fdb` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1168fdb` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1168fdb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1168fdb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1168fdb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1168fdb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1168fdb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1168fdb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1168fdb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1168fdb` | **COPY** | `(unique, 0x10000388, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1168fe0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1168fed` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 20 | `0x1168fed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x1168fed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1168ff4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3ad0, 8), (unique, 0x17200, 4)` | Direct function call |
| 23 | `0x1168ff4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1168ff4` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1168ff4` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1168ff4` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1168ff4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1168ff4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1168ff4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1168ff4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1168ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1168ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1168ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1168ff9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1168ffb` | **CBRANCH** | `` | `(ram, 0x116901e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1169004` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x116900e` | **CALL** | `` | `(ram, 0x11689e0, 8)` | Direct function call |
| 38 | `0x116900e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x116900e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x116900e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x116900e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x116900e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x1169013` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1169019` | **BRANCH** | `` | `(ram, 0x1169311, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x1169022` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x1169024` | **CBRANCH** | `` | `(ram, 0x116903c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x116902f` | **CALL** | `(unique, 0x10000398, 4)` | `(ram, 0x115c9b8, 8), (stack, 0x4, 4), (unique, 0x10000326...` | Direct function call |
| 48 | `0x116902f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x116902f` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x116902f` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x116902f` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x116902f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x116902f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x116902f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x116902f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x116902f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x116902f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x116902f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x116902f` | **PTRSUB** | `(unique, 0x10000326, 4)` | `(const, 0x0, 4), (const, 0x15472ec, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x116902f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x116903a` | **BRANCH** | `` | `(ram, 0x116906a, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x1169045` | **CALL** | `(unique, 0x10000394, 4)` | `(ram, 0x115c9b8, 8), (stack, 0x4, 4), (unique, 0x1000032a...` | Direct function call |
| 63 | `0x1169045` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1169045` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1169045` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1169045` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1169045` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1169045` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1169045` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1169045` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1169045` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1169045` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1169045` | **PTRSUB** | `(unique, 0x1000032a, 4)` | `(const, 0x0, 4), (const, 0x15472f0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x1169045` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x1169050` | **COPY** | `(stack, 0xffffffffffffffd4, 2)` | `(const, 0xfffe, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x116905e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x1169062` | **CALL** | `` | `(ram, 0x115c9cb, 8), (unique, 0x6600, 4), (const, 0x2, 4)...` | Direct function call |
| 78 | `0x1169062` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1169062` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1169062` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1169062` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1169062` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1169062` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1169062` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1169062` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1169062` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1169062` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1169062` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x116906a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x116906a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x116906a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x116906a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x116906a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x116906a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x116906a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x116906a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x116906a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x116906a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x116906a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x116906a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x116906e` | **CBRANCH** | `` | `(ram, 0x1169091, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x1169077` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x1169081` | **CALL** | `` | `(ram, 0x11689e0, 8)` | Direct function call |
| 104 | `0x1169081` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1169081` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1169081` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1169081` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1169081` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1169081` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x1169086` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x116908c` | **BRANCH** | `` | `(ram, 0x1169311, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x1169091` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x1169098` | **BRANCH** | `` | `(ram, 0x11690a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x116909a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x116909a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x116909d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 127 | `0x11690a3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x11690a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x11690a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3d80, 8)` | Direct function call |
| 140 | `0x11690a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11690a6` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x11690a6` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x11690a6` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11690a6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11690a6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11690a6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11690a6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11690a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11690a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x11690a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x11690a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x11690ae` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 153 | `0x11690ae` | **CBRANCH** | `` | `(ram, 0x11692e9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x11690b4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x11690bb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x11690bf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x11690cf` | **CALL** | `` | `(ram, 0x12a3ec0, 8), (stack, 0xffffffffffffffd0, 4), (con...` | Direct function call |
| 158 | `0x11690cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x11690cf` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x11690cf` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x11690cf` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x11690cf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x11690cf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x11690cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11690cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x11690cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x11690cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x11690cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x11690cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x11690d4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x11690db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d302, 8), (unique, 0x6800, 4)` | Direct function call |
| 172 | `0x11690db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11690db` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11690db` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11690db` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11690db` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x11690db` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x11690db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11690db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11690db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11690db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x11690db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x11690db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x11690ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x11690ec` | **CBRANCH** | `` | `(ram, 0x1169112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x11690f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116a360, 8), (register, 0x0, 4)` | Direct function call |
| 187 | `0x11690f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x11690f2` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x11690f2` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x11690f2` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x11690f2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x11690f2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x11690f2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x11690f2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x11690f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x11690f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x11690f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x11690f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x1169108` | **CALL** | `` | `(ram, 0x115cd35, 8), (stack, 0xffffffffffffffec, 4), (uni...` | Direct function call |
| 200 | `0x1169108` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1169108` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1169108` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1169108` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1169108` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1169108` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1169108` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1169108` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1169108` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1169108` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1169108` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1169108` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1169108` | **PTRSUB** | `(unique, 0x1000032e, 4)` | `(const, 0x0, 4), (const, 0x15472f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x1169110` | **BRANCH** | `` | `(ram, 0x116914c, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x1169112` | **COPY** | `(stack, 0xffffffffffffceac, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x1169118` | **CALL** | `(unique, 0x1000039c, 4)` | `(ram, 0x116a360, 8), (register, 0x0, 4)` | Direct function call |
| 216 | `0x1169118` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1169118` | **INDIRECT** | `(stack, 0xffffffffffffceac, 4)` | `(stack, 0xffffffffffffceac, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1169118` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1169118` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1169118` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1169118` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1169118` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1169118` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1169118` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1169118` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1169118` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1169118` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1169118` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1169118` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x1169121` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x1169128` | **CALL** | `` | `(ram, 0x12aa7a5, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 232 | `0x1169128` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1169128` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1169128` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1169128` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1169128` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1169128` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1169128` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1169128` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1169128` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1169128` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1169128` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1169128` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x1169130` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x1169144` | **CALL** | `` | `(ram, 0x12aa773, 8), (stack, 0xffffffffffffffec, 4), (uni...` | Direct function call |
| 246 | `0x1169144` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1169144` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1169144` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1169144` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1169144` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1169144` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1169144` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1169144` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1169144` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1169144` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1169144` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1169144` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1169144` | **PTRSUB** | `(unique, 0x10000332, 4)` | `(const, 0x0, 4), (const, 0x1547304, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x116914c` | **COPY** | `(stack, 0xffffffffffffeec4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 260 | `0x116914c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x116914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x116914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x116914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x116914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x116914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x116914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x116914c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x116914c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x116914c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x116914c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x1169156` | **BRANCH** | `` | `(ram, 0x1169167, 1)` | Unconditional jump to target address |
| | | | | | |
| 272 | `0x1169158` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x1169158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x116915e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 285 | `0x1169167` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x1169167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x116916a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3da0, 8)` | Direct function call |
| 298 | `0x116916a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x116916a` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x116916a` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x116916a` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x116916a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x116916a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x116916a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x116916a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x116916a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x116916a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x116916a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x116916a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x1169175` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffeec4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 311 | `0x1169175` | **CBRANCH** | `` | `(ram, 0x11692b8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x116917b` | **COPY** | `(stack, 0xffffffffffffeec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x1169185` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x116918c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x11691a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3de0, 8), (stack, 0xffffffffffffffd0, 4), (sta...` | Direct function call |
| 316 | `0x11691a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x11691a1` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x11691a1` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x11691a1` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x11691a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x11691a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x11691a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x11691a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x11691a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x11691a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x11691a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x11691a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x11691a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x11691a8` | **CBRANCH** | `` | `(ram, 0x11692b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x11691b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x11691b4` | **CBRANCH** | `` | `(ram, 0x116922a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x11691bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116a320, 8), (stack, 0xffffffffffffeec4, 4)` | Direct function call |
| 333 | `0x11691bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x11691bd` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x11691bd` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x11691bd` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x11691bd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x11691bd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x11691bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x11691bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x11691bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x11691bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x11691bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x11691bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x11691cf` | **CALL** | `` | `(ram, 0x115cd35, 8), (stack, 0xffffffffffffffec, 4), (uni...` | Direct function call |
| 346 | `0x11691cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x11691cf` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x11691cf` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x11691cf` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x11691cf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x11691cf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x11691cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x11691cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x11691cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x11691cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x11691cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x11691cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x11691cf` | **PTRSUB** | `(unique, 0x10000336, 4)` | `(const, 0x0, 4), (const, 0x1547320, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x11691e8` | **CALL** | `(unique, 0x100003ac, 4)` | `(ram, 0x1169330, 8), (stack, 0xffffffffffffeebc, 4)` | Direct function call |
| 360 | `0x11691e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x11691e8` | **INDIRECT** | `(stack, 0xffffffffffffceac, 4)` | `(unique, 0x1000038c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x11691e8` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x11691e8` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x11691e8` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x11691e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x11691e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x11691e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x11691e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x11691e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x11691e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x11691e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x11691e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x11691e8` | **COPY** | `(unique, 0x1000038c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 374 | `0x11691e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x11691ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| 376 | `0x11691ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x11691ee` | **INDIRECT** | `(stack, 0xffffffffffffceac, 4)` | `(stack, 0xffffffffffffceac, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x11691ee` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x11691ee` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x11691ee` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x11691ee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x11691ee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x11691ee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11691ee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x11691ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x11691ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x11691ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x11691ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x11691f7` | **COPY** | `(stack, 0xffffffffffffcea4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x1169206` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1169330, 8), (stack, 0xffffffffffffeebc, 4)` | Direct function call |
| 391 | `0x1169206` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffcea4, 4)` | `(stack, 0xffffffffffffcea4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffcea8, 4)` | `(register, 0x0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffceac, 4)` | `(stack, 0xffffffffffffceac, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1169206` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1169206` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1169206` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1169206` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x116920c` | **CALL** | `` | `(ram, 0x115c9cb, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 407 | `0x116920c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x116920c` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x116920c` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x116920c` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x116920c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x116920c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x116920c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x116920c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x116920c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x116920c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x116920c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x116920c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x116921d` | **CALL** | `` | `(ram, 0x115cd35, 8), (stack, 0xffffffffffffffec, 4), (uni...` | Direct function call |
| 420 | `0x116921d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x116921d` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x116921d` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x116921d` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x116921d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x116921d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x116921d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x116921d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x116921d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x116921d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x116921d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x116921d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x116921d` | **PTRSUB** | `(unique, 0x1000033a, 4)` | `(const, 0x0, 4), (const, 0x1547324, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 433 | `0x1169225` | **BRANCH** | `` | `(ram, 0x11692af, 1)` | Unconditional jump to target address |
| | | | | | |
| 434 | `0x116922a` | **COPY** | `(stack, 0xffffffffffffceac, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x1169233` | **CALL** | `(unique, 0x100003a4, 4)` | `(ram, 0x116a320, 8), (stack, 0xffffffffffffeec4, 4)` | Direct function call |
| 436 | `0x1169233` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1169233` | **INDIRECT** | `(stack, 0xffffffffffffceac, 4)` | `(stack, 0xffffffffffffceac, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1169233` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1169233` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1169233` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1169233` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1169233` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1169233` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1169233` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1169233` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1169233` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1169233` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1169233` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1169233` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x116923c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffceb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x1169243` | **CALL** | `` | `(ram, 0x12aa7a5, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 452 | `0x1169243` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1169243` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1169243` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1169243` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1169243` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1169243` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1169243` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1169243` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1169243` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1169243` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1169243` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1169243` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x116924b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffceb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 465 | `0x116925b` | **CALL** | `` | `(ram, 0x12aa773, 8), (stack, 0xffffffffffffffec, 4), (uni...` | Direct function call |
| 466 | `0x116925b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x116925b` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x116925b` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x116925b` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x116925b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x116925b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x116925b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x116925b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x116925b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x116925b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x116925b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x116925b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x116925b` | **PTRSUB** | `(unique, 0x1000033e, 4)` | `(const, 0x0, 4), (const, 0x1547328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 479 | `0x1169263` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffceb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 480 | `0x1169271` | **CALL** | `` | `(ram, 0x1169bf0, 8), (stack, 0xffffffffffffeebc, 4), (uni...` | Direct function call |
| 481 | `0x1169271` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1169271` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1169271` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1169271` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1169271` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1169271` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1169271` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1169271` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1169271` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1169271` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1169271` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1169271` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x116927d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffceb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 494 | `0x1169284` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f218, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 495 | `0x1169284` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1169284` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1169284` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1169284` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1169284` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1169284` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1169284` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1169284` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1169284` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1169284` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1169284` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1169284` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x116928f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffceb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 508 | `0x1169296` | **CALL** | `` | `(ram, 0x115c9cb, 8), (unique, 0x6800, 4), (const, 0x2, 4)...` | Direct function call |
| 509 | `0x1169296` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1169296` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1169296` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1169296` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1169296` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1169296` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1169296` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1169296` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1169296` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1169296` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1169296` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1169296` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x11692a7` | **CALL** | `` | `(ram, 0x12aa773, 8), (stack, 0xffffffffffffffec, 4), (uni...` | Direct function call |
| 522 | `0x11692a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x11692a7` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x11692a7` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x11692a7` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x11692a7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x11692a7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x11692a7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x11692a7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x11692a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x11692a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x11692a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x11692a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x11692a7` | **PTRSUB** | `(unique, 0x10000342, 4)` | `(const, 0x0, 4), (const, 0x1547334, 4)` | Pointer subtraction or struct field offset access |
| 535 | `0x11692a7` | **CAST** | `(unique, 0x100003a8, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x11692b8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x11692b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 548 | `0x11692bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 549 | `0x11692be` | **CBRANCH** | `` | `(ram, 0x11692d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x11692c9` | **CALL** | `` | `(ram, 0x115cd35, 8), (stack, 0xffffffffffffffec, 4), (uni...` | Direct function call |
| 551 | `0x11692c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x11692c9` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x11692c9` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x11692c9` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x11692c9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x11692c9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x11692c9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x11692c9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x11692c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x11692c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x11692c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x11692c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x11692c9` | **PTRSUB** | `(unique, 0x10000346, 4)` | `(const, 0x0, 4), (const, 0x154733c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 564 | `0x11692d1` | **BRANCH** | `` | `(ram, 0x11692e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 565 | `0x11692dc` | **CALL** | `` | `(ram, 0x12aa773, 8), (stack, 0xffffffffffffffec, 4), (uni...` | Direct function call |
| 566 | `0x11692dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x11692dc` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x11692dc` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x11692dc` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x11692dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x11692dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x11692dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x11692dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x11692dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x11692dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x11692dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x11692dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x11692dc` | **PTRSUB** | `(unique, 0x1000034a, 4)` | `(const, 0x0, 4), (const, 0x1547340, 4)` | Pointer subtraction or struct field offset access |
| 579 | `0x11692dc` | **CAST** | `(unique, 0x100003a0, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x11692ed` | **CALL** | `` | `(ram, 0x115c668, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 581 | `0x11692ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x11692ed` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x11692ed` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x11692ed` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x11692ed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x11692ed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x11692ed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x11692ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x11692ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x11692ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x11692ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x11692fc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x1169306` | **CALL** | `` | `(ram, 0x11689e0, 8)` | Direct function call |
| 594 | `0x1169306` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1169306` | **INDIRECT** | `(stack, 0xffffffffffffeec0, 4)` | `(stack, 0xffffffffffffeec0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1169306` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1169306` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1169306` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1169306` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1169306` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1169306` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1169306` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1169306` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1169306` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x116930b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x1169311` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x1169311` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 608 | `0x1169314` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 609 | `0x116931e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 610 | `0x116931e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |