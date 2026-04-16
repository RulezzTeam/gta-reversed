_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006c94a0`

> **Function:** `FUN_006c94a0` | **Entry:** `0x6c94a0` | **Total ops:** 4914

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_006d6480` | `0x6d6480` | — | [method.md](../FUN_006d6480_0x6d6480/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c7d20` | `0x4c7d20` | — | [method.md](../FUN_004c7d20_0x4c7d20/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `thunk_FUN_00401a84` | `0x6aa290` | — | [method.md](../thunk_FUN_00401a84_0x6aa290/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c600` | `0x59c600` | — | [method.md](../FUN_0059c600_0x59c600/method.md) | No |
| `FUN_0059c080` | `0x59c080` | — | [method.md](../FUN_0059c080_0x59c080/method.md) | No |
| `FUN_0059bb60` | `0x59bb60` | — | [method.md](../FUN_0059bb60_0x59bb60/method.md) | No |
| `FUN_004c7dd0` | `0x4c7dd0` | — | [method.md](../FUN_004c7dd0_0x4c7dd0/method.md) | No |
| `FUN_0059af80` | `0x59af80` | — | [method.md](../FUN_0059af80_0x59af80/method.md) | No |
| `thunk_FUN_00403907` | `0x6dba30` | — | [method.md](../thunk_FUN_00403907_0x6dba30/method.md) | No |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |
| `FUN_006d2960` | `0x6d2960` | — | [method.md](../FUN_006d2960_0x6d2960/method.md) | No |
| `FUN_006b0690` | `0x6b0690` | — | [method.md](../FUN_006b0690_0x6b0690/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_004aa910` | `0x4aa910` | — | [method.md](../FUN_004aa910_0x4aa910/method.md) | No |
| `FUN_004aa890` | `0x4aa890` | — | [method.md](../FUN_004aa890_0x4aa890/method.md) | No |
| `FUN_0059be30` | `0x59be30` | — | [method.md](../FUN_0059be30_0x59be30/method.md) | No |
| `FUN_004aa630` | `0x4aa630` | — | [method.md](../FUN_004aa630_0x4aa630/method.md) | No |
| `FUN_004aa660` | `0x4aa660` | — | [method.md](../FUN_004aa660_0x4aa660/method.md) | No |
| `FUN_004aa6c0` | `0x4aa6c0` | — | [method.md](../FUN_004aa6c0_0x4aa6c0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00407ebb` | `0x407ebb` | — | [method.md](../FUN_00407ebb_0x407ebb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| undefined1 | undefined1 | — |
| void * | void | — |
| undefined4[27] | undefined4[27 | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c94a2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8485ab, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6c94ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x6c94ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6c94c3` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6c94ca` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6c94d1` | **INT_ADD** | `(unique, 0x1000101c, 4)` | `(unique, 0x10001018, 4), (const, 0x22, 4)` | Integer addition |
| 6 | `0x6c94d1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6c94d1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x6c94d1` | **CAST** | `(unique, 0x10001018, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x6c94d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000101c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6c94d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x6c94d5` | **PTRSUB** | `(unique, 0x10000d34, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c94d5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d34, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x6c94dc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6c94e3` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6c94eb` | **CALL** | `` | `(ram, 0x535300, 8)` | Direct function call |
| 16 | `0x6c94eb` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6c94eb` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6c94eb` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6c94eb` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6c94eb` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6c94eb` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6c94eb` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6c94eb` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6c94eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6c94eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000ffc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6c94eb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6c94eb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6c94eb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6c94eb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6c94eb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6c94eb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6c94eb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10001000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6c94eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6c94eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6c94eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6c94eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6c94eb` | **COPY** | `(unique, 0x10000ffc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 50 | `0x6c94eb` | **COPY** | `(unique, 0x10001000, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6c94f6` | **CALL** | `` | `(ram, 0x6d6480, 8)` | Direct function call |
| 52 | `0x6c94f6` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6c94f6` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6c94f6` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6c94f6` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6c94f6` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6c94f6` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6c94f6` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6c94f6` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6c94f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6c94f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6c94f6` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6c94f6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6c94f6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6c94f6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6c94f6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6c94f6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6c94f6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6c94f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6c94f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6c94f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6c94f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x6c94fb` | **INT_ADD** | `(unique, 0x10001024, 4)` | `(unique, 0x10001020, 4), (const, 0x22, 4)` | Integer addition |
| 86 | `0x6c94fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6c94fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 88 | `0x6c94fb` | **CAST** | `(unique, 0x10001020, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 89 | `0x6c94fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6c9501` | **CBRANCH** | `` | `(ram, 0x6c950d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6c9503` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x6c9507` | **INT_ADD** | `(unique, 0x10001028, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 93 | `0x6c9507` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x6c9507` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 95 | `0x6c9507` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6c9507` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6c9507` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6c9507` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6c9507` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6c9507` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6c9507` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6c9507` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6c9507` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6c9507` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6c9507` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6c9507` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6c9507` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6c9507` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6c9507` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6c9507` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6c9507` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6c9507` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6c9507` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6c9507` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6c9507` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6c9507` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6c950d` | **INT_ADD** | `(unique, 0x10001030, 4)` | `(unique, 0x1000102c, 4), (const, 0x42b, 4)` | Integer addition |
| 130 | `0x6c950d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x6c950d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 132 | `0x6c950d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x6c950d` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6c950d` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6c950d` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x6c950d` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6c950d` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6c950d` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6c950d` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6c950d` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6c950d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6c950d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6c950d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6c950d` | **CAST** | `(unique, 0x1000102c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 167 | `0x6c950d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6c9514` | **CBRANCH** | `` | `(ram, 0x6c966b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6c9514` | **COPY** | `(unique, 0x10000ff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x6c951a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x6c951e` | **INT_ADD** | `(unique, 0x10001034, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Integer addition |
| 172 | `0x6c951e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x6c951e` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 174 | `0x6c951e` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6c951e` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6c951e` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6c951e` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6c951e` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6c951e` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6c951e` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6c951e` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6c951e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6c951e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6c951e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6c951e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6c951e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6c951e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6c951e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6c951e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6c951e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6c951e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6c951e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6c951e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6c951e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6c9524` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x6c9526` | **PTRADD** | `(unique, 0x10001038, 4)` | `(register, 0x4, 4), (const, 0x20e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6c9526` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6c952c` | **PTRADD** | `(unique, 0x1000103c, 4)` | `(register, 0x4, 4), (const, 0x1ce, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6c952c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000103c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6c9532` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x6c9532` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6c9532` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6c9532` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6c9532` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6c9532` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6c9532` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6c9532` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6c9532` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6c9532` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6c9532` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6c9532` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6c9532` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6c9532` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6c9532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6c9532` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x6c9537` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x6c9537` | **FLOAT_DIV** | `(unique, 0x10000207, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 252 | `0x6c9537` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x6c953a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x6c9544` | **FLOAT_SUB** | `(unique, 0x1000020b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000207, 4)` | Floating-point subtraction |
| | | | | | |
| 255 | `0x6c954a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x6c954a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x6c954d` | **FLOAT_SUB** | `(unique, 0x10000213, 4)` | `(unique, 0xa900, 4), (unique, 0x1000020b, 4)` | Floating-point subtraction |
| | | | | | |
| 258 | `0x6c9555` | **FLOAT_SUB** | `(unique, 0x1000021b, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000020b, 4)` | Floating-point subtraction |
| | | | | | |
| 259 | `0x6c9557` | **FLOAT_DIV** | `(unique, 0x1000021f, 4)` | `(unique, 0x10000213, 4), (unique, 0x1000021b, 4)` | Floating-point division |
| | | | | | |
| 260 | `0x6c955f` | **CALL** | `` | `(ram, 0x4c7d20, 8), (register, 0x14, 4), (unique, 0x7600,...` | Direct function call |
| 261 | `0x6c955f` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6c955f` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6c955f` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6c955f` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6c955f` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6c955f` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6c955f` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6c955f` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6c955f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6c955f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6c955f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6c955f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x1000021f, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6c955f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6c955f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6c955f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6c955f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6c955f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6c955f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6c955f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6c955f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6c955f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x6c9564` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x6c9564` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x6c956e` | **INT_ADD** | `(unique, 0x10001040, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 297 | `0x6c956e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 298 | `0x6c956e` | **FLOAT_ADD** | `(unique, 0x1000024f, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 299 | `0x6c956e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x6c9580` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffed8, 4)` | Floating-point less-than |
| | | | | | |
| 301 | `0x6c9583` | **CBRANCH** | `` | `(ram, 0x6c958e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x6c9589` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x6c9589` | **FLOAT_MULT** | `(unique, 0x1000026b, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 304 | `0x6c9589` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x6c958c` | **FLOAT_SUB** | `(unique, 0x10000263, 4)` | `(unique, 0x1000024f, 4), (unique, 0x1000026b, 4)` | Floating-point subtraction |
| | | | | | |
| 306 | `0x6c958e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 307 | `0x6c958e` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000263, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x6c9592` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000025b, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 309 | `0x6c9595` | **CBRANCH** | `` | `(ram, 0x6c95b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x6c9597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x6c9597` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 312 | `0x6c9597` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 313 | `0x6c9597` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x6c959e` | **CBRANCH** | `` | `(ram, 0x6c95ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x6c95a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x6c95a0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 317 | `0x6c95a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 318 | `0x6c95a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x6c95aa` | **CBRANCH** | `` | `(ram, 0x6c95b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x6c95ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 321 | `0x6c95ac` | **FLOAT_SUB** | `(unique, 0x1000027b, 4)` | `(unique, 0x1000025b, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 322 | `0x6c95ae` | **FLOAT_MULT** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000027b, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x6c95b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 324 | `0x6c95b4` | **FLOAT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x1000027f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 325 | `0x6c95b6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100002...` | Store value to memory address |
| 326 | `0x6c95b6` | **MULTIEQUAL** | `(unique, 0x10000277, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000025b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6c95b6` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6c95b6` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6c95b6` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6c95b6` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6c95b6` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6c95b6` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6c95b6` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6c95b6` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6c95b6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6c95b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x6c95b8` | **INT_ADD** | `(unique, 0x10001048, 4)` | `(unique, 0x10001044, 4), (const, 0x22, 4)` | Integer addition |
| 338 | `0x6c95b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x6c95b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x250, 2)` | Integer equality comparison (==) |
| 340 | `0x6c95b8` | **CAST** | `(unique, 0x10001044, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 341 | `0x6c95b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x6c95be` | **CBRANCH** | `` | `(ram, 0x6c9655, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x6c95c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x6c95c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x6c95c7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 346 | `0x6c95d2` | **CBRANCH** | `` | `(ram, 0x6c9649, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x6c95d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x6c95d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x6c95d7` | **INT_ADD** | `(unique, 0x1000104c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 350 | `0x6c95d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x6c95d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000104c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x6c95da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x6c95da` | **FLOAT_MULT** | `(unique, 0x100002b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 354 | `0x6c95da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x6c95dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x6c95dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x6c95e0` | **INT_ADD** | `(unique, 0x10001050, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 358 | `0x6c95e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x6c95e0` | **FLOAT_MULT** | `(unique, 0x100002f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 360 | `0x6c95e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x6c95e3` | **FLOAT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002f9, 4), (unique, 0x100002b9, 4)` | Floating-point addition |
| | | | | | |
| 362 | `0x6c95e5` | **INT_ADD** | `(unique, 0x10001054, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 363 | `0x6c95e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x6c95e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x6c95e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 366 | `0x6c95e8` | **FLOAT_MULT** | `(unique, 0x100002ed, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 367 | `0x6c95ea` | **FLOAT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002ed, 4), (unique, 0x100002c1, 4)` | Floating-point addition |
| | | | | | |
| 368 | `0x6c95f6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002cd, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 369 | `0x6c95f9` | **CBRANCH** | `` | `(ram, 0x6c9621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x6c9601` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100002cd, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 371 | `0x6c9608` | **CBRANCH** | `` | `(ram, 0x6c9638, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x6c960c` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x6c9618` | **CALL** | `(unique, 0x1000106c, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 374 | `0x6c9618` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6c9618` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6c9618` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6c9618` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6c9618` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6c9618` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6c9618` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6c9618` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6c9618` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6c9618` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6c9618` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6c9618` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6c9618` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6c9618` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6c9618` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6c9618` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6c9618` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6c9618` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6c9618` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6c9618` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6c9618` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6c9618` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000106c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x6c961d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 409 | `0x6c961f` | **BRANCH** | `` | `(ram, 0x6c9652, 1)` | Unconditional jump to target address |
| | | | | | |
| 410 | `0x6c9623` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x6c962f` | **CALL** | `(unique, 0x10001058, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 412 | `0x6c962f` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6c962f` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6c962f` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6c962f` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6c962f` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6c962f` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6c962f` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6c962f` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6c962f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6c962f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6c962f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6c962f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6c962f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6c962f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6c962f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6c962f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6c962f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6c962f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6c962f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6c962f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6c962f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17ef, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6c962f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001058, 10)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x6c9634` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 447 | `0x6c9636` | **BRANCH** | `` | `(ram, 0x6c9652, 1)` | Unconditional jump to target address |
| | | | | | |
| 448 | `0x6c9640` | **CALL** | `(unique, 0x10001062, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 449 | `0x6c9640` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6c9640` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6c9640` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6c9640` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6c9640` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6c9640` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6c9640` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6c9640` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6c9640` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6c9640` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6c9640` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6c9640` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6c9640` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6c9640` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6c9640` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6c9640` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6c9640` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6c9640` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6c9640` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6c9640` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6c9640` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6c9640` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001062, 10)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x6c9645` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 484 | `0x6c9647` | **BRANCH** | `` | `(ram, 0x6c9652, 1)` | Unconditional jump to target address |
| | | | | | |
| 485 | `0x6c9649` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x6c9649` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 487 | `0x6c9649` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x6c964c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f733333, 4)` | P-code operation |
| 489 | `0x6c964c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 490 | `0x6c9652` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 491 | `0x6c9652` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 492 | `0x6c9652` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6c9652` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6c9652` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6c9652` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6c9652` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6c9652` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6c9652` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x6c9652` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6c9652` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4), (ram, 0x8d3404, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6c9652` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6c9652` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4), (ram, 0x8d3408, 4...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6c9652` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6c9652` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4), (ram, 0x8d340c, 4...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6c9652` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6c9652` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4), (ram, 0x8d3414, 4...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x6c9652` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6c9652` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4), (ram, 0x8d3418, 4...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x6c9652` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6c9652` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x6c9652` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6c9652` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0x100002cd, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6c9652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6c9652` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x6c9655` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 539 | `0x6c9655` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6c9655` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6c9655` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6c9655` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6c9655` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6c9655` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6c9655` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6c9655` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6c9655` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6c9655` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6c9655` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 573 | `0x6c9656` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 574 | `0x6c9659` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x6c965f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 576 | `0x6c965f` | **CBRANCH** | `` | `(ram, 0x6c9532, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 577 | `0x6c965f` | **COPY** | `(unique, 0x10000ff4, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x6c966b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 579 | `0x6c966b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000ff0, 4), (unique, 0x10000ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6c966b` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6c966b` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6c966b` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6c966b` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6c966b` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6c966b` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6c966b` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6c966b` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6c966b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6c966b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x6c966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 613 | `0x6c9675` | **CALL** | `` | `(ram, 0x6aa290, 8), (const, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 614 | `0x6c9675` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6c9675` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6c9675` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6c9675` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6c9675` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6c9675` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6c9675` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6c9675` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6c9675` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6c9675` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6c9675` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6c9675` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6c9675` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6c9675` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6c9675` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6c9675` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6c9675` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6c9675` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6c9675` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6c9675` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6c9675` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 646 | `0x6c967b` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x6c967f` | **CALL** | `` | `(ram, 0x6aa290, 8), (const, 0x7, 4), (const, 0x1, 4)` | Direct function call |
| 648 | `0x6c967f` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6c967f` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6c967f` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6c967f` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6c967f` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6c967f` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6c967f` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6c967f` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6c967f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6c967f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6c967f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6c967f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x6c9685` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x6c9689` | **CALL** | `` | `(ram, 0x6aa290, 8), (const, 0x2, 4), (const, 0x1, 4)` | Direct function call |
| 683 | `0x6c9689` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6c9689` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6c9689` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6c9689` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6c9689` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6c9689` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6c9689` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6c9689` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6c9689` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6c9689` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6c9689` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6c9689` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x6c968e` | **INT_ADD** | `(unique, 0x1000107a, 4)` | `(unique, 0x10001076, 4), (const, 0x22, 4)` | Integer addition |
| 718 | `0x6c968e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x6c968e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 720 | `0x6c968e` | **CAST** | `(unique, 0x10001076, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 721 | `0x6c968e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000107a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x6c9694` | **CBRANCH** | `` | `(ram, 0x6c969b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x6c9696` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x6c969b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 725 | `0x6c96a0` | **CALL** | `` | `(ram, 0x6aa290, 8), (const, 0x5, 4), (register, 0x1c, 4)` | Direct function call |
| 726 | `0x6c96a0` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6c96a0` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6c96a0` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6c96a0` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6c96a0` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6c96a0` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6c96a0` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6c96a0` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6c96a0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6c96a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6c96a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6c96a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x6c96ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 761 | `0x6c96ab` | **FLOAT_MULT** | `(unique, 0x10000b06, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x1000107e, 4)` | Floating-point multiplication |
| 762 | `0x6c96ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x271, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 763 | `0x6c96ab` | **CAST** | `(unique, 0x1000107e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x6c96b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 765 | `0x6c96b1` | **FLOAT_ADD** | `(unique, 0x10000b0a, 4)` | `(unique, 0x10000b06, 4), (unique, 0x10001082, 4)` | Floating-point addition |
| 766 | `0x6c96b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x272, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 767 | `0x6c96b1` | **CAST** | `(unique, 0x10001082, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x6c96b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100010...` | Store value to memory address |
| 769 | `0x6c96b7` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6c96b7` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6c96b7` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6c96b7` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6c96b7` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6c96b7` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6c96b7` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6c96b7` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6c96b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6c96b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6c96b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x272, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 780 | `0x6c96b7` | **CAST** | `(unique, 0x10001086, 4)` | `(unique, 0x10000b0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x6c96c5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x10000b0a, 4)` | Floating-point less-than |
| | | | | | |
| 782 | `0x6c96c8` | **CBRANCH** | `` | `(ram, 0x6c96e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x6c96ca` | **LOAD** | `(unique, 0x1000108a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 784 | `0x6c96ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x272, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 785 | `0x6c96ca` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000108a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x6c96d0` | **MULTIEQUAL** | `(unique, 0x10000357, 4)` | `(unique, 0xa900, 4), (unique, 0x1000035b, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x6c96d0` | **FLOAT_SUB** | `(unique, 0x1000035b, 4)` | `(unique, 0x10000357, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 788 | `0x6c96de` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x1000035b, 4)` | Floating-point less-than |
| | | | | | |
| 789 | `0x6c96e1` | **CBRANCH** | `` | `(ram, 0x6c96d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 790 | `0x6c96e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100010...` | Store value to memory address |
| 791 | `0x6c96e3` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6c96e3` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6c96e3` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6c96e3` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6c96e3` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6c96e3` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6c96e3` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6c96e3` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6c96e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6c96e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6c96e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x272, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 802 | `0x6c96e3` | **CAST** | `(unique, 0x1000108e, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x6c96e9` | **INT_ADD** | `(unique, 0x10001096, 4)` | `(unique, 0x10001092, 4), (const, 0x36, 4)` | Integer addition |
| 804 | `0x6c96e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 805 | `0x6c96e9` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x6c96e9` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x6c96e9` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x6c96e9` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x6c96e9` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x6c96e9` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x6c96e9` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x6c96e9` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x6c96e9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x6c96e9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x6c96e9` | **CAST** | `(unique, 0x10001092, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 816 | `0x6c96e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x6c96ec` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 818 | `0x6c96f0` | **INT_LESS** | `(unique, 0x18100, 1)` | `(register, 0x0, 1), (const, 0x19, 1)` | Unsigned integer less-than (<) |
| 819 | `0x6c96f0` | **CBRANCH** | `` | `(ram, 0x6c9c94, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 820 | `0x6c96f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 821 | `0x6c96f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 822 | `0x6c96fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 823 | `0x6c96fe` | **CBRANCH** | `` | `(ram, 0x6c9823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)