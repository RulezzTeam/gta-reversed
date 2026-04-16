_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006f1180`

> **Function:** `FUN_006f1180` | **Entry:** `0x6f1180` | **Total ops:** 1114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d6480` | `0x6d6480` | — | [method.md](../FUN_006d6480_0x6d6480/method.md) | No |
| `thunk_FUN_00403907` | `0x6dba30` | — | [method.md](../thunk_FUN_00403907_0x6dba30/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |
| `FUN_006d2960` | `0x6d2960` | — | [method.md](../FUN_006d2960_0x6d2960/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_006f4040` | `0x6f4040` | — | [method.md](../FUN_006f4040_0x6f4040/method.md) | No |
| `FUN_0059b120` | `0x59b120` | — | [method.md](../FUN_0059b120_0x59b120/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_007348c0` | `0x7348c0` | — | [method.md](../FUN_007348c0_0x7348c0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_004aa910` | `0x4aa910` | — | [method.md](../FUN_004aa910_0x4aa910/method.md) | No |
| `FUN_004aa890` | `0x4aa890` | — | [method.md](../FUN_004aa890_0x4aa890/method.md) | No |
| `FUN_004aa900` | `0x4aa900` | — | [method.md](../FUN_004aa900_0x4aa900/method.md) | No |
| `FUN_004aa390` | `0x4aa390` | — | [method.md](../FUN_004aa390_0x4aa390/method.md) | No |
| `FUN_004aa630` | `0x4aa630` | — | [method.md](../FUN_004aa630_0x4aa630/method.md) | No |
| `FUN_004aa6c0` | `0x4aa6c0` | — | [method.md](../FUN_004aa6c0_0x4aa6c0/method.md) | No |
| `FUN_006dd130` | `0x6dd130` | — | [method.md](../FUN_006dd130_0x6dd130/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| void * | void | — |
| float[4] | float[4 | — |
| undefined4 | undefined4 | — |
| short | short | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f1180` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f1182` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848918, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6f118d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6f118d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6f119e` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x6f11a3, 4)` | Direct copy/assignment of a value |
| 5 | `0x6f119e` | **CALL** | `` | `(ram, 0x6d6480, 8)` | Direct function call |
| 6 | `0x6f119e` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6f119e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6f119e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000565, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6f119e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6f119e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6f119e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6f119e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f119e` | **COPY** | `(unique, 0x10000565, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6f11a5` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 15 | `0x6f11a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f00000...` | Store value to memory address |
| 16 | `0x6f11a5` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6f11a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6f11a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6f11a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6f11bd` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 21 | `0x6f11bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x6f11bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6f11c3` | **INT_ADD** | `(unique, 0x10000571, 4)` | `(register, 0x4, 4), (const, 0x5bc, 4)` | Integer addition |
| 24 | `0x6f11c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6f11c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6f11c9` | **FLOAT_NEG** | `(unique, 0x100000dc, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 27 | `0x6f11cb` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6f11d1` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6f11d6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6f11e1` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x6f11e6, 4)` | Direct copy/assignment of a value |
| 31 | `0x6f11e1` | **CALL** | `` | `(ram, 0x6dba30, 8)` | Direct function call |
| 32 | `0x6f11e1` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f11e1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6f11e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6f11e1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6f11e1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6f11e1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6f11e1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100000dc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6f11e1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6f11e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6f11e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6f11e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x6f11e6` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 44 | `0x6f11e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x6f11e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6f11ec` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6f11ee` | **FLOAT_NEG** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 48 | `0x6f11f1` | **INT_ADD** | `(unique, 0x10000579, 4)` | `(register, 0x4, 4), (const, 0x5c8, 4)` | Integer addition |
| 49 | `0x6f11f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x6f11f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6f11fa` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x6f11ff` | **CALL** | `` | `(ram, 0x6dba30, 8)` | Direct function call |
| 53 | `0x6f11ff` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6f11ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6f11ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6f11ff` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6f11ff` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6f11ff` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100000f8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6f11ff` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6f11ff` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6f11ff` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6f11ff` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6f11ff` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6f11ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6f11ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6f11ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x6f1204` | **INT_ADD** | `(unique, 0x1000057d, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 68 | `0x6f1204` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x6f1204` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6f120a` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(register, 0x4, 4), (const, 0x5cc, 4)` | Integer addition |
| 71 | `0x6f120a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x6f120a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6f1210` | **FLOAT_NEG** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 74 | `0x6f121d` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x2, 4)...` | Direct function call |
| 75 | `0x6f121d` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6f121d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6f121d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6f121d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6f121d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6f121d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6f121d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6f121d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6f121d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6f121d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6f121d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6f121d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6f121d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6f121d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x6f1253` | **CALL** | `(unique, 0x10000585, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 90 | `0x6f1253` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6f1253` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6f1253` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6f1253` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6f1253` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6f1253` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6f1253` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6f1253` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6f1253` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6f1253` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6f1253` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6f1253` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6f1253` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6f1253` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6f1253` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6f1264` | **INT_ADD** | `(unique, 0x10000589, 4)` | `(register, 0x4, 4), (const, 0x5a4, 4)` | Integer addition |
| 106 | `0x6f1264` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x6f1264` | **FLOAT_MULT** | `(unique, 0x100004db, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 108 | `0x6f1264` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000589, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6f126a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x6f126f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x6f1274` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x6f127c` | **INT_ADD** | `(unique, 0x1000058d, 4)` | `(register, 0x4, 4), (const, 0x5a8, 4)` | Integer addition |
| 113 | `0x6f127c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x6f127c` | **FLOAT_ADD** | `(unique, 0x100004df, 4)` | `(unique, 0x100004db, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 115 | `0x6f127c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6f1282` | **INT_ADD** | `(unique, 0x10000591, 4)` | `(register, 0x4, 4), (const, 0x5a8, 4)` | Integer addition |
| 117 | `0x6f1282` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 118 | `0x6f1282` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6f1282` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6f1282` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6f1282` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x6f1290` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x100004df, 4)` | Floating-point less-than |
| | | | | | |
| 123 | `0x6f1293` | **CBRANCH** | `` | `(ram, 0x6f12c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x6f1295` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(register, 0x4, 4), (const, 0x5a8, 4)` | Integer addition |
| 125 | `0x6f1295` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x6f1295` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6f129b` | **BRANCH** | `` | `(ram, 0x6f12a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x6f12a0` | **MULTIEQUAL** | `(unique, 0x1000014c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000150, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6f12a0` | **FLOAT_SUB** | `(unique, 0x10000150, 4)` | `(unique, 0x1000014c, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 130 | `0x6f12ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x10000150, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x6f12b1` | **CBRANCH** | `` | `(ram, 0x6f12a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6f12b3` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(register, 0x4, 4), (const, 0x5a8, 4)` | Integer addition |
| 133 | `0x6f12b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 134 | `0x6f12b3` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6f12b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6f12b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6f12b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6f12c0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5b0, 4)` | Integer addition |
| 139 | `0x6f12c0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 140 | `0x6f12c0` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 141 | `0x6f12c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 142 | `0x6f12c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6f12c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6f12c0` | **MULTIEQUAL** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (ram, 0x96914b, 1), (ram, 0x96914b, 1)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6f12c0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6f12c0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x6f12c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6f12c0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6f12c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x6f12c9` | **CBRANCH** | `` | `(ram, 0x6f131b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x6f12d1` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(register, 0x4, 4), (const, 0x5a8, 4)` | Integer addition |
| 162 | `0x6f12d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x6f12d1` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 164 | `0x6f12d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6f12da` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000168, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x6f12e2` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 167 | `0x6f12e2` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6f12e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6f12e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6f12e2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6f12e2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6f12e2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6f12e2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6f12e2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6f12e2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6f12e2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6f12e2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6f12e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6f12e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6f12e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x6f12e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x6f12ec` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x6f12f0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5b0, 4)` | Integer addition |
| 184 | `0x6f12f0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 185 | `0x6f12f0` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 186 | `0x6f12f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 187 | `0x6f12f0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6f12fd` | **CALL** | `` | `(ram, 0x7f1200, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 189 | `0x6f12fd` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6f12fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6f12fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6f12fd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6f12fd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6f12fd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6f12fd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6f12fd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6f12fd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6f12fd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6f12fd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6f12fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6f12fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6f12fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6f12fd` | **PTRSUB** | `(unique, 0x10000518, 4)` | `(const, 0x0, 4), (const, 0x6a0750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x6f1309` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x6f130b` | **CBRANCH** | `` | `(ram, 0x6f131b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x6f1313` | **CALL** | `` | `(ram, 0x6d2960, 8), (stack, 0xffffffffffffff48, 4), (stac...` | Direct function call |
| 207 | `0x6f1313` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6f1313` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6f1313` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6f1313` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6f1313` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6f1313` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6f1313` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6f1313` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6f1313` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6f1313` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6f1313` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6f1313` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6f1313` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6f1313` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x6f131b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5b0, 4)` | Integer addition |
| 222 | `0x6f131b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 223 | `0x6f131b` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 224 | `0x6f131b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 225 | `0x6f131b` | **MULTIEQUAL** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (ram, 0x96914b, 1), (ram, 0x96914b, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6f131b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6f131b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6f131b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6f131b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6f1322` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x6f1324` | **CBRANCH** | `` | `(ram, 0x6f1388, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x6f132c` | **INT_ADD** | `(unique, 0x100005ad, 4)` | `(register, 0x4, 4), (const, 0x5a8, 4)` | Integer addition |
| 243 | `0x6f132c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x6f132c` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 245 | `0x6f132c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x6f1335` | **FLOAT_NEG** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 247 | `0x6f133d` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 248 | `0x6f133d` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6f133d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6f133d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6f133d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6f133d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6f133d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6f133d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6f133d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6f133d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6f133d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6f133d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6f133d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6f133d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6f133d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x6f1342` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x6f1347` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x6f134b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5b0, 4)` | Integer addition |
| 265 | `0x6f134b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 266 | `0x6f134b` | **INT_ADD** | `(unique, 0x100005b1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 267 | `0x6f134b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 268 | `0x6f134b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6f1358` | **CALL** | `` | `(ram, 0x7f1200, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 270 | `0x6f1358` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6f1358` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6f1358` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6f1358` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6f1358` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6f1358` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6f1358` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6f1358` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6f1358` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6f1358` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6f1358` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6f1358` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6f1358` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6f1358` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6f1358` | **PTRSUB** | `(unique, 0x1000051c, 4)` | `(const, 0x0, 4), (const, 0x6a0750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x6f1364` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x6f1366` | **CBRANCH** | `` | `(ram, 0x6f1388, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x6f1371` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x96, 4), (unique, 0x100005b5, 4)` | Integer subtraction |
| 288 | `0x6f1371` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100005b9, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 289 | `0x6f1371` | **CAST** | `(unique, 0x100005b5, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 290 | `0x6f1371` | **CAST** | `(unique, 0x100005b9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6f1378` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 292 | `0x6f137b` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 293 | `0x6f137c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 294 | `0x6f1380` | **CALL** | `` | `(ram, 0x6d2960, 8), (stack, 0xffffffffffffff48, 4), (regi...` | Direct function call |
| 295 | `0x6f1380` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6f1380` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6f1380` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6f1380` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6f1380` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6f1380` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6f1380` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6f1380` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6f1380` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6f1380` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6f1380` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6f1380` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6f1380` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6f1380` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x6f1388` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 310 | `0x6f1388` | **MULTIEQUAL** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (ram, 0x96914b, 1), (ram, 0x96914b, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6f1388` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6f1388` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6f1388` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x6f138b` | **CBRANCH** | `` | `(ram, 0x6f13a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x6f138d` | **COPY** | `(register, 0x14, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x6f1392` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x6f1397` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x6f139f` | **BRANCH** | `` | `(ram, 0x6f12c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 329 | `0x6f13a4` | **INT_ADD** | `(unique, 0x100005bd, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 330 | `0x6f13a4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x6f13a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e4, 2)` | Integer equality comparison (==) |
| 332 | `0x6f13a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x6f13aa` | **CBRANCH** | `` | `(ram, 0x6f1487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x6f13b0` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(register, 0x4, 4), (const, 0x5c0, 4)` | Integer addition |
| 335 | `0x6f13b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 336 | `0x6f13b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x6f13b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x6f13b8` | **CBRANCH** | `` | `(ram, 0x6f1487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x6f13bf` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 340 | `0x6f13c7` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 341 | `0x6f13c7` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6f13c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6f13c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6f13c7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6f13c7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6f13c7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6f13c7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6f13c7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6f13c7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6f13c7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6f13c7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6f13c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6f13c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6f13c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x6f13dc` | **PTRSUB** | `(unique, 0x10000555, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x6f13dc` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000555, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x6f13e0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100005c5, 4)` | Direct copy/assignment of a value |
| 358 | `0x6f13e0` | **CAST** | `(unique, 0x100005c5, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x6f13e4` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 360 | `0x6f13e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x6f13e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x6f13ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x6f13f2` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x6f13fa` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x6f1402` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x6f140a` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 367 | `0x6f140a` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6f140a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6f140a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6f140a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6f140a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6f140a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6f140a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6f140a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6f140a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6f140a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6f140a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6f140a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6f140a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6f140a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x6f142c` | **CALL** | `` | `(ram, 0x6f4040, 8)` | Direct function call |
| 382 | `0x6f142c` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6f142c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6f142c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6f142c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6f142c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6f142c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6f142c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6f142c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6f142c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6f142c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6f142c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6f142c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6f142c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6f142c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x6f1431` | **INT_ADD** | `(unique, 0x100005cd, 4)` | `(register, 0x4, 4), (const, 0x5ec, 4)` | Integer addition |
| 397 | `0x6f1431` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 398 | `0x6f1431` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x6f1437` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(register, 0x4, 4), (const, 0x5ea, 4)` | Integer addition |
| 400 | `0x6f1437` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 401 | `0x6f1437` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 402 | `0x6f1437` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x6f143e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 404 | `0x6f143e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6f143e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6f143e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6f143e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6f143e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6f143e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6f143e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6f143e` | **PTRSUB** | `(unique, 0x10000540, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x6f143e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000540, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x6f1455` | **CALL** | `` | `(ram, 0x59b120, 8), (stack, 0xffffffffffffff58, 4), (stac...` | Direct function call |
| 414 | `0x6f1455` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6f1455` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6f1455` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6f1455` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6f1455` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6f1455` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6f1455` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6f1455` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6f1455` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6f1455` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6f1455` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6f1455` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6f1455` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6f1455` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x6f1482` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 429 | `0x6f1482` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6f1482` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6f1482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6f1482` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6f1482` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6f1482` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6f1482` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6f1482` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6f1482` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6f1482` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6f1482` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6f1482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6f1482` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6f1482` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x6f1487` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 444 | `0x6f1487` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x6f1487` | **MULTIEQUAL** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (ram, 0x96914b, 1), (ram, 0x96914b, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6f1487` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6f1487` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6f1487` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6f1487` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x6f148b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1ae, 2)` | Integer equality comparison (==) |
| | | | | | |
| 461 | `0x6f148f` | **CBRANCH** | `` | `(ram, 0x6f149d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x6f1491` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x6f1495` | **CBRANCH** | `` | `(ram, 0x6f149d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x6f1497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x6f149b` | **CBRANCH** | `` | `(ram, 0x6f14fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x6f149d` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(register, 0x4, 4), (const, 0x5b4, 4)` | Integer addition |
| 467 | `0x6f149d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 468 | `0x6f149d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x6f14a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x6f14a5` | **CBRANCH** | `` | `(ram, 0x6f14e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x6f14a7` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 472 | `0x6f14a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 473 | `0x6f14a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x6f14b5` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x2, 4)...` | Direct function call |
| 475 | `0x6f14b5` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6f14b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6f14b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6f14b5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6f14b5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6f14b5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6f14b5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6f14b5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6f14b5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6f14b5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6f14b5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6f14b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6f14b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6f14b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x6f14bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 490 | `0x6f14c1` | **CBRANCH** | `` | `(ram, 0x6f14e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x6f14c3` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(register, 0x4, 4), (const, 0x5b4, 4)` | Integer addition |
| 492 | `0x6f14c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 493 | `0x6f14c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x6f14ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 495 | `0x6f14ca` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6f14ca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6f14ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6f14ca` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6f14ca` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6f14ca` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6f14ca` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6f14ca` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6f14ca` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6f14ca` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6f14ca` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6f14ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6f14ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6f14ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x6f14d1` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(register, 0x4, 4), (const, 0x5b4, 4)` | Integer addition |
| 510 | `0x6f14d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 511 | `0x6f14d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x6f14d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 513 | `0x6f14d8` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6f14d8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6f14d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6f14d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6f14d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6f14d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6f14d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6f14d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6f14d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6f14d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6f14d8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6f14d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6f14d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6f14d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x6f14de` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 528 | `0x6f14de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x6f14de` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 530 | `0x6f14de` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6f14de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6f14de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6f14de` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6f14de` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6f14de` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6f14de` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6f14de` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6f14de` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6f14de` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6f14de` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6f14de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6f14de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6f14de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6f14de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x6f14e4` | **MULTIEQUAL** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (ram, 0x96914b, 1), (ram, 0x96914b, 1)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6f14e4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6f14e4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6f14e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6f14e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6f14e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6f14e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6f14e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6f14e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 554 | `0x6f14ea` | **FLOAT_MULT** | `(unique, 0x100004fd, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 555 | `0x6f14f0` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 556 | `0x6f14f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 557 | `0x6f14f0` | **FLOAT_ADD** | `(unique, 0x10000501, 4)` | `(unique, 0x100004fd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 558 | `0x6f14f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x6f14f6` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 560 | `0x6f14f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 561 | `0x6f14f6` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6f14f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6f14f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6f14f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x6f14fc` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 566 | `0x6f14fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x6f14fc` | **MULTIEQUAL** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (ram, 0x96914b, 1)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6f14fc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6f14fc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6f14fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6f14fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6f14fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6f14fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6f14fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6f14fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x6f14fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x6f14ff` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(register, 0x4, 4), (const, 0x610, 4)` | Integer addition |
| 578 | `0x6f14ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x6f1505` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 580 | `0x6f1505` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x6f1505` | **FLOAT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 582 | `0x6f1505` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x6f1508` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(register, 0x4, 4), (const, 0x628, 4)` | Integer addition |
| 584 | `0x6f1508` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x6f150e` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 586 | `0x6f150e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x6f150e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x6f1511` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(register, 0x4, 4), (const, 0x5d0, 4)` | Integer addition |
| 589 | `0x6f1511` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x6f1517` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 591 | `0x6f1517` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x6f1517` | **FLOAT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 593 | `0x6f1517` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x6f151a` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x6f1522` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 596 | `0x6f1522` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x6f1522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x6f1525` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 599 | `0x6f1525` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x6f1525` | **FLOAT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 601 | `0x6f1525` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x6f1530` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 603 | `0x6f1530` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6f1530` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6f1530` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 606 | `0x6f153a` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(register, 0x4, 4), (const, 0x614, 4)` | Integer addition |
| 607 | `0x6f153a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 608 | `0x6f153a` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6f153a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6f153a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6f153a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x6f1545` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(register, 0x4, 4), (const, 0x618, 4)` | Integer addition |
| 613 | `0x6f1545` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 614 | `0x6f1545` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6f1545` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6f1545` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6f1545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x6f1548` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 619 | `0x6f1548` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x6f1548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x6f154b` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 622 | `0x6f154b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x6f154b` | **FLOAT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 624 | `0x6f154b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x6f154e` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(register, 0x4, 4), (const, 0x61c, 4)` | Integer addition |
| 626 | `0x6f154e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x6f1554` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 628 | `0x6f1554` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x6f1554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x6f1557` | **INT_ADD** | `(unique, 0x10000631, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 631 | `0x6f1557` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x6f1557` | **FLOAT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 633 | `0x6f1557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x6f155a` | **INT_ADD** | `(unique, 0x10000635, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 635 | `0x6f155a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x6f155a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x6f155d` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 638 | `0x6f155d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x6f155d` | **FLOAT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 640 | `0x6f155d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x6f1568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 642 | `0x6f1568` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6f1568` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6f1568` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x6f1572` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(register, 0x4, 4), (const, 0x620, 4)` | Integer addition |
| 646 | `0x6f1572` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 647 | `0x6f1572` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6f1572` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6f1572` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6f1572` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x6f157d` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(register, 0x4, 4), (const, 0x624, 4)` | Integer addition |
| 652 | `0x6f157d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 653 | `0x6f157d` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6f157d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6f157d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6f157d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x6f1580` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 658 | `0x6f1580` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x6f1580` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x6f1583` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 661 | `0x6f1583` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x6f1583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x6f1586` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 664 | `0x6f1586` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x6f1586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x6f158b` | **FLOAT_MULT** | `(unique, 0x1000036c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 667 | `0x6f158f` | **FLOAT_MULT** | `(unique, 0x10000380, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 668 | `0x6f1591` | **FLOAT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x10000380, 4), (unique, 0x1000036c, 4)` | Floating-point addition |
| | | | | | |
| 669 | `0x6f1595` | **FLOAT_MULT** | `(unique, 0x1000033c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 670 | `0x6f1597` | **FLOAT_ADD** | `(unique, 0x10000340, 4)` | `(unique, 0x1000033c, 4), (unique, 0x10000364, 4)` | Floating-point addition |
| | | | | | |
| 671 | `0x6f159f` | **FLOAT_SQRT** | `(unique, 0x10000358, 4)` | `(unique, 0x10000340, 4)` | Floating-point square root |
| | | | | | |
| 672 | `0x6f15a5` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 673 | `0x6f15a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x6f15a5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x6f15a5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x6f15a5` | **MULTIEQUAL** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (ram, 0x96914b, 1)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x6f15a5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x6f15a5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000358, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000314, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000300, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100002e4, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6f15a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6f15a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x6f15a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 692 | `0x6f15aa` | **CBRANCH** | `` | `(ram, 0x6f15b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x6f15ac` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 694 | `0x6f15ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x6f15ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x6f15af` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 697 | `0x6f15b2` | **BRANCH** | `` | `(ram, 0x6f15b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 698 | `0x6f15b4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x6f15b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 700 | `0x6f15b6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 701 | `0x6f15b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 702 | `0x6f15bb` | **CBRANCH** | `` | `(ram, 0x6f1650, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x6f15c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 704 | `0x6f15c3` | **CBRANCH** | `` | `(ram, 0x6f1645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x6f15c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 706 | `0x6f15cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 707 | `0x6f15cd` | **CBRANCH** | `` | `(ram, 0x6f1645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 708 | `0x6f15dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 709 | `0x6f15dc` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6f15dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6f15dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6f15dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6f15dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6f15dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6f15dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6f15dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6f15dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6f15dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6f15dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6f15dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6f15dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6f15dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x6f15e1` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 724 | `0x6f15e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x6f15e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 726 | `0x6f15e6` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 727 | `0x6f15e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 728 | `0x6f15e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x6f15ed` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 730 | `0x6f15ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x6f15ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x6f15fd` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Integer addition |
| 733 | `0x6f15fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 734 | `0x6f15fd` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6f15fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6f15fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6f15fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x6f1600` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(register, 0x1c, 4), (const, 0x34, 4)` | Integer addition |
| 739 | `0x6f1600` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 740 | `0x6f1600` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6f1600` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6f1600` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6f1600` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x6f1603` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(register, 0x1c, 4), (const, 0x38, 4)` | Integer addition |
| 745 | `0x6f1603` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 746 | `0x6f1603` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6f1603` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6f1603` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6f1603` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x6f1606` | **CALL** | `` | `(ram, 0x7f18a0, 8), (register, 0x1c, 4)` | Direct function call |
| 751 | `0x6f1606` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6f1606` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6f1606` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6f1606` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6f1606` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6f1606` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6f1606` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6f1606` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6f1606` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6f1606` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6f1606` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6f1606` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6f1606` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6f1606` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 765 | `0x6f1611` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 766 | `0x6f1620` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000520, 4), (unique, 0x7...` | Direct function call |
| 767 | `0x6f1620` | **INDIRECT** | `(ram, 0x96914b, 1)` | `(ram, 0x96914b, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)