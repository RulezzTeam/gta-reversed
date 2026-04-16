# P-code Listing: `FUN_01168760`

> **Function:** `FUN_01168760` | **Entry:** `0x1168760` | **Total ops:** 431

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155782e, 4)` | — | — | Yes |
| `FUN_012a3cd0` | `0x12a3cd0` | — | [method.md](../FUN_012a3cd0_0x12a3cd0/method.md) | No |
| `FUN_01021620` | `0x1021620` | — | [method.md](../FUN_01021620_0x1021620/method.md) | No |
| `FUN_012a3ad0` | `0x12a3ad0` | — | [method.md](../FUN_012a3ad0_0x12a3ad0/method.md) | No |
| `FUN_011689e0` | `0x11689e0` | — | [method.md](../FUN_011689e0_0x11689e0/method.md) | No |
| `FUN_012a3d80` | `0x12a3d80` | — | [method.md](../FUN_012a3d80_0x12a3d80/method.md) | No |
| `FUN_012a3ec0` | `0x12a3ec0` | — | [method.md](../FUN_012a3ec0_0x12a3ec0/method.md) | No |
| `_atol` | `0x115d302` | — | [method.md](../atol_0x115d302/method.md) | No |
| `FUN_01168720` | `0x1168720` | — | [method.md](../FUN_01168720_0x1168720/method.md) | No |
| `FUN_01168740` | `0x1168740` | — | [method.md](../FUN_01168740_0x1168740/method.md) | No |
| `FUN_01134cb0` | `0x1134cb0` | — | [method.md](../FUN_01134cb0_0x1134cb0/method.md) | No |
| `FUN_011686c0` | `0x11686c0` | — | [method.md](../FUN_011686c0_0x11686c0/method.md) | No |
| `FUN_012a3da0` | `0x12a3da0` | — | [method.md](../FUN_012a3da0_0x12a3da0/method.md) | No |
| `FUN_012a3de0` | `0x12a3de0` | — | [method.md](../FUN_012a3de0_0x12a3de0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1168763` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1168765` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1cb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1168770` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1168770` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x1168770` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1168784` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1168788` | **CBRANCH** | `` | `(ram, 0x1168796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x1168788` | **COPY** | `(unique, 0x10000160, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x116878a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155782e, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x116878a` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x116878a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000015c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x116878a` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x116878a` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x116878a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x116878a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x116878a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x116878a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x116878a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x116878a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x116878a` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1168790` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x1168796` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1168796` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000160, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1168796` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1168796` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1168796` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1168796` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1168796` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1168796` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1168796` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1168796` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1168796` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x1168799` | **CALL** | `` | `(ram, 0x12a3cd0, 8)` | Direct function call |
| 33 | `0x1168799` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1168799` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1168799` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1168799` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1168799` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1168799` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1168799` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1168799` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1168799` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1168799` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x116879e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x11687a5` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x11687ac` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x11687bd` | **CALL** | `` | `(ram, 0x1021620, 8), (stack, 0xc, 4)` | Direct function call |
| 47 | `0x11687bd` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x11687bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11687bd` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11687bd` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11687bd` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11687bd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11687bd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11687bd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x11687bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11687bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11687bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11687bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x11687c8` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 60 | `0x11687c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x11687c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x11687cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3ad0, 8), (unique, 0x17200, 4)` | Direct function call |
| 63 | `0x11687cf` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11687cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11687cf` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11687cf` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11687cf` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11687cf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11687cf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11687cf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11687cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11687cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11687cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11687cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x11687d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x11687db` | **CBRANCH** | `` | `(ram, 0x1168801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x11687e7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x11687f1` | **CALL** | `` | `(ram, 0x11689e0, 8)` | Direct function call |
| 79 | `0x11687f1` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x11687f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x11687f1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11687f1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x11687f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x11687f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11687f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x11687f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x11687f6` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x11687fc` | **BRANCH** | `` | `(ram, 0x11689cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x1168801` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x1168808` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x116880f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x1168816` | **BRANCH** | `` | `(ram, 0x1168821, 1)` | Unconditional jump to target address |
| 93 | `0x1168816` | **COPY** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x1168818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1168818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1168818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000168, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x116881b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 98 | `0x1168821` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1168821` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000012e, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x1168821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x1168824` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3d80, 8)` | Direct function call |
| 115 | `0x1168824` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1168824` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1168824` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1168824` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1168824` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1168824` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1168824` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1168824` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1168824` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1168824` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1168824` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1168824` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1168824` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1168824` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1168824` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1168824` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x116882c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 132 | `0x116882c` | **CBRANCH** | `` | `(ram, 0x11688ac, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x116882e` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x1168835` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x1168839` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x1168849` | **CALL** | `` | `(ram, 0x12a3ec0, 8), (stack, 0xffffffffffffffc4, 4), (con...` | Direct function call |
| 137 | `0x1168849` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1168849` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1168849` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1168849` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1168849` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1168849` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1168849` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1168849` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1168849` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1168849` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1168849` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1168849` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1168849` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1168849` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1168849` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1168849` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x116884e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x1168855` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d302, 8), (unique, 0x6800, 4)` | Direct function call |
| 155 | `0x1168855` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1168855` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1168855` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1168855` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1168855` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1168855` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1168855` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1168855` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1168855` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1168855` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1168855` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1168855` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1168855` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1168855` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1168855` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1168855` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x1168863` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x1168866` | **CBRANCH** | `` | `(ram, 0x116887d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x1168868` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x1168878` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x116887b` | **BRANCH** | `` | `(ram, 0x11688ac, 1)` | Unconditional jump to target address |
| 176 | `0x116887b` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x1168881` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x116888a` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 179 | `0x1168890` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x1168892` | **CBRANCH** | `` | `(ram, 0x11688a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x1168894` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x11688a1` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x11688a4` | **COPY** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x11688ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 185 | `0x11688ac` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x11688ac` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000016c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x11688ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x11688b0` | **CBRANCH** | `` | `(ram, 0x11688b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x11688b2` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x11688b9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xffffffffffffffcc, 4)` | Signed integer less-than (<) |
| 204 | `0x11688b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x11688bd` | **CBRANCH** | `` | `(ram, 0x11689b1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x11688d1` | **CALL** | `` | `(ram, 0x1168720, 8), (stack, 0xffffffffffffffe8, 4), (sta...` | Direct function call |
| 207 | `0x11688d1` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x11688d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x11688d1` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x11688d1` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x11688d1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x11688d1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x11688d1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x11688d1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x11688d1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x11688d1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x11688d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x11688d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x11688d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x11688d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x11688d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x11688d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x11688da` | **CBRANCH** | `` | `(ram, 0x11688f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x11688e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1168740, 8), (stack, 0xc, 4)` | Direct function call |
| 225 | `0x11688e6` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x11688e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x11688e6` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x11688e6` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x11688e6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x11688e6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x11688e6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x11688e6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x11688e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x11688e6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x11688e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x11688e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x11688e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x11688e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x11688e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x11688ee` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 241 | `0x11688ee` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x11688ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x11688f0` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x11688f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x11688f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x11688f9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x1168905` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134cb0, 8), (unique, 0x10000132, 4), (unique, 0x...` | Direct function call |
| 260 | `0x1168905` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1168905` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1168905` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(unique, 0x10000164, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1168905` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1168905` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1168905` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1168905` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1168905` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1168905` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1168905` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1168905` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1168905` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1168905` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1168905` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1168905` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1168905` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1168905` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0x15472c4, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x1168905` | **COPY** | `(unique, 0x10000164, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x1168914` | **CALL** | `` | `(ram, 0x11686c0, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 279 | `0x1168914` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1168914` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1168914` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1168914` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1168914` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1168914` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1168914` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1168914` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1168914` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1168914` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1168914` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1168914` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1168914` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1168914` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1168914` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x1168919` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x1168923` | **BRANCH** | `` | `(ram, 0x1168934, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x116892b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 297 | `0x1168934` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x1168934` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x1168934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x1168937` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3da0, 8)` | Direct function call |
| 314 | `0x1168937` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1168937` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1168937` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1168937` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1168937` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1168937` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1168937` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1168937` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1168937` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1168937` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1168937` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1168937` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1168937` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1168937` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1168937` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1168937` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x1168942` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffe34, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 331 | `0x1168942` | **CBRANCH** | `` | `(ram, 0x11689b1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x1168944` | **COPY** | `(stack, 0xfffffffffffffe30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x116894e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x1168955` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x116896a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3de0, 8), (stack, 0xffffffffffffffcc, 4), (sta...` | Direct function call |
| 336 | `0x116896a` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x116896a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x116896a` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x116896a` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x116896a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x116896a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x116896a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x116896a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x116896a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x116896a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x116896a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x116896a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x116896a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x116896a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x116896a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x116896a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x116896f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x1168971` | **CBRANCH** | `` | `(ram, 0x116898b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x1168984` | **CALL** | `` | `(ram, 0x11686c0, 8), (stack, 0xfffffffffffffe2c, 4), (sta...` | Direct function call |
| 355 | `0x1168984` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1168984` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1168984` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1168984` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1168984` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1168984` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1168984` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1168984` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1168984` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1168984` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1168984` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1168984` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1168984` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1168984` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1168984` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1168984` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x1168995` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x116899f` | **CALL** | `` | `(ram, 0x11689e0, 8)` | Direct function call |
| 373 | `0x116899f` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x116899f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x116899f` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x116899f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x116899f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x116899f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x116899f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x116899f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x116899f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x116899f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x116899f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x116899f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x116899f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x116899f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x116899f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x11689b1` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x11689b1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x11689b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x11689b1` | **COPY** | `(unique, 0x10000158, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x11689ba` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x11689c4` | **CALL** | `` | `(ram, 0x11689e0, 8)` | Direct function call |
| 405 | `0x11689c4` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x11689c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x11689c4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x11689c4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x11689c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x11689c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x11689c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x11689c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x11689c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x11689c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x11689c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x11689c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x11689c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x11689c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x11689c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x11689cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000158, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x11689cf` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x11689cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x11689cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x11689d2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x11689dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 426 | `0x11689dc` | **COPY** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4)` | Direct copy/assignment of a value |
| 427 | `0x11689dc` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 428 | `0x11689dc` | **COPY** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4)` | Direct copy/assignment of a value |
| 429 | `0x11689dc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 430 | `0x11689dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |