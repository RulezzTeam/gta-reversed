# P-code Listing: `FUN_006f49a0`

> **Function:** `FUN_006f49a0` | **Entry:** `0x6f49a0` | **Total ops:** 718

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| short | short | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| float[4] | float[4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f49a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f49a2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848a68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6f49ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6f49ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6f49c3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 5 | `0x6f49cd` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 6 | `0x6f49cd` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6f49cd` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6f49cd` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6f49cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6f49cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004ab, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6f49cd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6f49cd` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6f49cd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6f49cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6f49cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6f49cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6f49cd` | **COPY** | `(unique, 0x100004ab, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6f49d9` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x6f49d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6f49d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6f49dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x6f49e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x6f49e7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6f49f2` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 36 | `0x6f49f2` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6f49f2` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6f49f2` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6f49f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6f49f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6f49f2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6f49f2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6f49f2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6f49f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6f49f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6f49f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x6f4a0a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x6f4a14` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 60 | `0x6f4a14` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6f4a14` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6f4a14` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6f4a14` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6f4a14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6f4a14` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6f4a14` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6f4a14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6f4a14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6f4a14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6f4a14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6f4a14` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6f4a14` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6f4a14` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6f4a14` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6f4a14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6f4a14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6f4a14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6f4a14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x6f4a19` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x6f4a1e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x6f4a26` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x6f4a2b` | **CALL** | `(unique, 0x1000050f, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 83 | `0x6f4a2b` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6f4a2b` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6f4a2b` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6f4a2b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6f4a2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6f4a2b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6f4a2b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6f4a2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6f4a2b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6f4a37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6f4a37` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 105 | `0x6f4a37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x6f4a3a` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 107 | `0x6f4a3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x6f4a3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6f4a45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x6f4a45` | **FLOAT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 111 | `0x6f4a45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x6f4a48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x6f4a57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 114 | `0x6f4a57` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x6f4a59` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x6f4a63` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000078, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x6f4a6b` | **FLOAT_SUB** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100000ac, 4)` | Floating-point subtraction |
| | | | | | |
| 118 | `0x6f4a73` | **FLOAT_SUB** | `(unique, 0x100000e4, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x100000bc, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x6f4a83` | **CALL** | `(unique, 0x10000517, 4)` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 120 | `0x6f4a83` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6f4a83` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6f4a83` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6f4a83` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6f4a83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6f4a83` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6f4a83` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6f4a83` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100000e4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6f4a83` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000d0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6f4a83` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000008c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6f4a83` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000bc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6f4a83` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6f4a83` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6f4a83` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6f4a83` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6f4a83` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6f4a83` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6f4a83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6f4a83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6f4a83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6f4a83` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x6f4a88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x6f4a8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x6f4a8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x6f4a95` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 145 | `0x6f4a95` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x6f4a95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6f4a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6f4a99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x6f4a9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x6f4aa6` | **CBRANCH** | `` | `(ram, 0x6f4b39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6f4ab2` | **FLOAT_NEG** | `(unique, 0x10000217, 4)` | `(ram, 0x8d395c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 152 | `0x6f4aba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000217, 4)` | Floating-point less-than |
| | | | | | |
| 153 | `0x6f4abd` | **CBRANCH** | `` | `(ram, 0x6f4ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6f4abd` | **COPY** | `(unique, 0x100004b3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x6f4ac1` | **BRANCH** | `` | `(ram, 0x6f4ac7, 1)` | Unconditional jump to target address |
| 156 | `0x6f4ac1` | **COPY** | `(unique, 0x100004af, 4)` | `(unique, 0x10000217, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x6f4ac7` | **MULTIEQUAL** | `(unique, 0x1000021b, 4)` | `(unique, 0x100004af, 4), (unique, 0x100004b3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x6f4acd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021b, 4), (ram, 0x8d395c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 159 | `0x6f4ad6` | **CBRANCH** | `` | `(ram, 0x6f4ae2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6f4ad6` | **COPY** | `(unique, 0x100004b7, 4)` | `(ram, 0x8d395c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x6f4ae8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000217, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 162 | `0x6f4aeb` | **CBRANCH** | `` | `(ram, 0x6f4af3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6f4aeb` | **COPY** | `(unique, 0x100004bb, 4)` | `(unique, 0x10000217, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6f4aef` | **COPY** | `(unique, 0x100004bf, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x6f4af3` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 166 | `0x6f4af3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x6f4af3` | **MULTIEQUAL** | `(unique, 0x1000021f, 4)` | `(unique, 0x100004bb, 4), (unique, 0x100004bf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6f4af3` | **FLOAT_MULT** | `(unique, 0x1000022b, 4)` | `(unique, 0x1000021f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 169 | `0x6f4af3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6f4af6` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 171 | `0x6f4af6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x6f4af6` | **FLOAT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000022b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 173 | `0x6f4af6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6f4af9` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 175 | `0x6f4af9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 176 | `0x6f4af9` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6f4af9` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6f4af9` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6f4af9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6f4af9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6f4af9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6f4afc` | **MULTIEQUAL** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (ram, 0x8d3958, 4), (ram, 0x8d3958, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6f4afc` | **MULTIEQUAL** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (ram, 0x8d395c, 4), (ram, 0x8d395c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6f4afc` | **MULTIEQUAL** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (ram, 0x8d3964, 4), (ram, 0x8d3964, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6f4afc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6f4afc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x6f4b02` | **FLOAT_NEG** | `(unique, 0x10000250, 4)` | `(ram, 0x8d395c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 188 | `0x6f4b0a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000250, 4)` | Floating-point less-than |
| | | | | | |
| 189 | `0x6f4b0d` | **CBRANCH** | `` | `(ram, 0x6f4ba4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6f4b0d` | **COPY** | `(unique, 0x100004c7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x6f4b15` | **BRANCH** | `` | `(ram, 0x6f4ba8, 1)` | Unconditional jump to target address |
| 192 | `0x6f4b15` | **COPY** | `(unique, 0x100004c3, 4)` | `(unique, 0x10000250, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x6f4b20` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 194 | `0x6f4b23` | **CBRANCH** | `` | `(ram, 0x6f4b2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6f4b23` | **COPY** | `(unique, 0x100004cb, 4)` | `(unique, 0x10000250, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x6f4b27` | **COPY** | `(unique, 0x100004cf, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x6f4b2b` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 198 | `0x6f4b2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x6f4b2b` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(unique, 0x100004cb, 4), (unique, 0x100004cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6f4b2b` | **FLOAT_MULT** | `(unique, 0x10000264, 4)` | `(unique, 0x10000258, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 201 | `0x6f4b2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6f4b2e` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 203 | `0x6f4b2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x6f4b2e` | **FLOAT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x10000264, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 205 | `0x6f4b2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6f4b31` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 207 | `0x6f4b31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 208 | `0x6f4b31` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6f4b31` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6f4b31` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6f4b31` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6f4b31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6f4b31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x6f4b34` | **BRANCH** | `` | `(ram, 0x6f4c7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x6f4b39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x6f4b3d` | **CBRANCH** | `` | `(ram, 0x6f4bd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x6f4b49` | **FLOAT_NEG** | `(unique, 0x10000285, 4)` | `(ram, 0x8d395c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 218 | `0x6f4b51` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000285, 4)` | Floating-point less-than |
| | | | | | |
| 219 | `0x6f4b54` | **CBRANCH** | `` | `(ram, 0x6f4b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6f4b54` | **COPY** | `(unique, 0x100004d7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x6f4b58` | **BRANCH** | `` | `(ram, 0x6f4b5e, 1)` | Unconditional jump to target address |
| 222 | `0x6f4b58` | **COPY** | `(unique, 0x100004d3, 4)` | `(unique, 0x10000285, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x6f4b5e` | **MULTIEQUAL** | `(unique, 0x10000289, 4)` | `(unique, 0x100004d3, 4), (unique, 0x100004d7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x6f4b64` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000289, 4), (ram, 0x8d395c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 225 | `0x6f4b6d` | **CBRANCH** | `` | `(ram, 0x6f4b85, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x6f4b77` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 227 | `0x6f4b77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x6f4b77` | **FLOAT_MULT** | `(unique, 0x100002b9, 4)` | `(ram, 0x8d395c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 229 | `0x6f4b77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6f4b7a` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 231 | `0x6f4b7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x6f4b7a` | **FLOAT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x100002b9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 233 | `0x6f4b7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6f4b7d` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 235 | `0x6f4b7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 236 | `0x6f4b7d` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6f4b7d` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6f4b7d` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6f4b7d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6f4b7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6f4b7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x6f4b80` | **BRANCH** | `` | `(ram, 0x6f4afc, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x6f4b8b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000285, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 244 | `0x6f4b8e` | **CBRANCH** | `` | `(ram, 0x6f4b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 245 | `0x6f4b8e` | **COPY** | `(unique, 0x100004db, 4)` | `(unique, 0x10000285, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x6f4b92` | **COPY** | `(unique, 0x100004df, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x6f4b96` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 248 | `0x6f4b96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x6f4b96` | **MULTIEQUAL** | `(unique, 0x1000028d, 4)` | `(unique, 0x100004db, 4), (unique, 0x100004df, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6f4b96` | **FLOAT_MULT** | `(unique, 0x10000299, 4)` | `(unique, 0x1000028d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 251 | `0x6f4b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6f4b99` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 253 | `0x6f4b99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x6f4b99` | **FLOAT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000299, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 255 | `0x6f4b99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x6f4b9c` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 257 | `0x6f4b9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 258 | `0x6f4b9c` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6f4b9c` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6f4b9c` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6f4b9c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6f4b9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6f4b9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6f4b9f` | **BRANCH** | `` | `(ram, 0x6f4afc, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x6f4ba8` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(unique, 0x100004c3, 4), (unique, 0x100004c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x6f4bae` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000254, 4), (ram, 0x8d395c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 267 | `0x6f4bb7` | **CBRANCH** | `` | `(ram, 0x6f4b1a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x6f4bc5` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 269 | `0x6f4bc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x6f4bc5` | **FLOAT_MULT** | `(unique, 0x100002ce, 4)` | `(ram, 0x8d395c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 271 | `0x6f4bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x6f4bc8` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 273 | `0x6f4bc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x6f4bc8` | **FLOAT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002ce, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 275 | `0x6f4bc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x6f4bcb` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 277 | `0x6f4bcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 278 | `0x6f4bcb` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6f4bcb` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6f4bcb` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6f4bcb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6f4bcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6f4bcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x6f4bce` | **BRANCH** | `` | `(ram, 0x6f4c7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 285 | `0x6f4bd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x6f4bd7` | **CBRANCH** | `` | `(ram, 0x6f4c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x6f4be3` | **FLOAT_NEG** | `(unique, 0x100002e3, 4)` | `(ram, 0x8d395c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 288 | `0x6f4beb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100002e3, 4)` | Floating-point less-than |
| | | | | | |
| 289 | `0x6f4bee` | **CBRANCH** | `` | `(ram, 0x6f4bf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6f4bee` | **COPY** | `(unique, 0x100004e7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x6f4bf2` | **BRANCH** | `` | `(ram, 0x6f4bf8, 1)` | Unconditional jump to target address |
| 292 | `0x6f4bf2` | **COPY** | `(unique, 0x100004e3, 4)` | `(unique, 0x100002e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x6f4bf8` | **MULTIEQUAL** | `(unique, 0x100002e7, 4)` | `(unique, 0x100004e3, 4), (unique, 0x100004e7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 294 | `0x6f4bfe` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100002e7, 4), (ram, 0x8d395c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 295 | `0x6f4c07` | **CBRANCH** | `` | `(ram, 0x6f4c13, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x6f4c07` | **COPY** | `(unique, 0x100004eb, 4)` | `(ram, 0x8d395c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x6f4c19` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e3, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 298 | `0x6f4c1c` | **CBRANCH** | `` | `(ram, 0x6f4c24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 299 | `0x6f4c1c` | **COPY** | `(unique, 0x100004ef, 4)` | `(unique, 0x100002e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x6f4c20` | **COPY** | `(unique, 0x100004f3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x6f4c24` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 302 | `0x6f4c24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x6f4c24` | **MULTIEQUAL** | `(unique, 0x100002eb, 4)` | `(unique, 0x100004ef, 4), (unique, 0x100004f3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6f4c24` | **FLOAT_MULT** | `(unique, 0x100002f7, 4)` | `(unique, 0x100002eb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 305 | `0x6f4c24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6f4c27` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 307 | `0x6f4c27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x6f4c27` | **FLOAT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x100002f7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 309 | `0x6f4c27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x6f4c2a` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 311 | `0x6f4c2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 312 | `0x6f4c2a` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6f4c2a` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6f4c2a` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6f4c2a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6f4c2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6f4c2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x6f4c33` | **FLOAT_NEG** | `(unique, 0x1000031c, 4)` | `(ram, 0x8d395c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 319 | `0x6f4c3b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000031c, 4)` | Floating-point less-than |
| | | | | | |
| 320 | `0x6f4c3e` | **CBRANCH** | `` | `(ram, 0x6f4c44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 321 | `0x6f4c3e` | **COPY** | `(unique, 0x100004fb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x6f4c42` | **BRANCH** | `` | `(ram, 0x6f4c48, 1)` | Unconditional jump to target address |
| 323 | `0x6f4c42` | **COPY** | `(unique, 0x100004f7, 4)` | `(unique, 0x1000031c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x6f4c48` | **MULTIEQUAL** | `(unique, 0x10000320, 4)` | `(unique, 0x100004f7, 4), (unique, 0x100004fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x6f4c4e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000320, 4), (ram, 0x8d395c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 326 | `0x6f4c57` | **CBRANCH** | `` | `(ram, 0x6f4c63, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 327 | `0x6f4c57` | **COPY** | `(unique, 0x100004ff, 4)` | `(ram, 0x8d395c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x6f4c69` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000031c, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 329 | `0x6f4c6c` | **CBRANCH** | `` | `(ram, 0x6f4c74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 330 | `0x6f4c6c` | **COPY** | `(unique, 0x10000503, 4)` | `(unique, 0x1000031c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x6f4c70` | **COPY** | `(unique, 0x10000507, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x6f4c74` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 333 | `0x6f4c74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x6f4c74` | **MULTIEQUAL** | `(unique, 0x10000324, 4)` | `(unique, 0x10000503, 4), (unique, 0x10000507, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6f4c74` | **FLOAT_MULT** | `(unique, 0x10000330, 4)` | `(unique, 0x10000324, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 336 | `0x6f4c74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x6f4c77` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 338 | `0x6f4c77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x6f4c77` | **FLOAT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x10000330, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 340 | `0x6f4c77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x6f4c7a` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 342 | `0x6f4c7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 343 | `0x6f4c7a` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6f4c7a` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6f4c7a` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6f4c7a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6f4c7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6f4c7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x6f4c7d` | **MULTIEQUAL** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (ram, 0x8d3958, 4), (ram, 0x8d3958, 4...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6f4c7d` | **MULTIEQUAL** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (ram, 0x8d395c, 4), (ram, 0x8d395c, 4...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x6f4c7d` | **MULTIEQUAL** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (ram, 0x8d3964, 4), (ram, 0x8d3964, 4...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6f4c7d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6f4c7d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x6f4c8c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 355 | `0x6f4c8f` | **CBRANCH** | `` | `(ram, 0x6f4d0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x6f4ca0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 357 | `0x6f4ca3` | **CBRANCH** | `` | `(ram, 0x6f4d0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x6f4cac` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 359 | `0x6f4cac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x6f4cac` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 361 | `0x6f4cac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x6f4cb6` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 363 | `0x6f4cb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x6f4cb6` | **FLOAT_MULT** | `(unique, 0x10000369, 4)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 365 | `0x6f4cb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x6f4cc0` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 367 | `0x6f4cc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x6f4cc0` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 369 | `0x6f4cc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x6f4cc9` | **FLOAT_MULT** | `(unique, 0x10000359, 4)` | `(unique, 0x10000355, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x6f4cd3` | **FLOAT_MULT** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000369, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 372 | `0x6f4cdd` | **FLOAT_MULT** | `(unique, 0x10000385, 4)` | `(unique, 0x10000138, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x6f4ce3` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 374 | `0x6f4ce3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x6f4ce3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x6f4ce6` | **FLOAT_SUB** | `(unique, 0x10000389, 4)` | `(unique, 0xa900, 4), (unique, 0x10000385, 4)` | Floating-point subtraction |
| | | | | | |
| 377 | `0x6f4ce8` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 378 | `0x6f4ce8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 379 | `0x6f4ce8` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6f4ce8` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6f4ce8` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6f4ce8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6f4ce8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6f4ce8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x6f4ced` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 386 | `0x6f4ced` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x6f4ced` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x6f4cf0` | **FLOAT_SUB** | `(unique, 0x10000371, 4)` | `(unique, 0xa900, 4), (unique, 0x1000036d, 4)` | Floating-point subtraction |
| | | | | | |
| 389 | `0x6f4cf2` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 390 | `0x6f4cf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 391 | `0x6f4cf2` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6f4cf2` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6f4cf2` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6f4cf2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6f4cf2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6f4cf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x6f4cf7` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 398 | `0x6f4cf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x6f4cf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x6f4cfa` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(unique, 0xa900, 4), (unique, 0x10000359, 4)` | Floating-point subtraction |
| | | | | | |
| 401 | `0x6f4cfe` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 402 | `0x6f4cfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 403 | `0x6f4cfe` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6f4cfe` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6f4cfe` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6f4cfe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6f4cfe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6f4cfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x6f4d08` | **BRANCH** | `` | `(ram, 0x6f4dd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 410 | `0x6f4d0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 411 | `0x6f4d11` | **CBRANCH** | `` | `(ram, 0x6f4d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x6f4d19` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 413 | `0x6f4d19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x6f4d19` | **FLOAT_MULT** | `(unique, 0x10000399, 4)` | `(ram, 0x8d3964, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 415 | `0x6f4d19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x6f4d22` | **INT_ADD** | `(unique, 0x1000059b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 417 | `0x6f4d22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x6f4d22` | **FLOAT_MULT** | `(unique, 0x100003ad, 4)` | `(ram, 0x8d3964, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 419 | `0x6f4d22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x6f4d2b` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 421 | `0x6f4d2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x6f4d2b` | **FLOAT_MULT** | `(unique, 0x100003c9, 4)` | `(ram, 0x8d3964, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 423 | `0x6f4d2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x6f4d34` | **FLOAT_MULT** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000399, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x6f4d3e` | **FLOAT_MULT** | `(unique, 0x100003b1, 4)` | `(unique, 0x100003ad, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 426 | `0x6f4d48` | **FLOAT_MULT** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003c9, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x6f4d4e` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 428 | `0x6f4d4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x6f4d4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x6f4d51` | **FLOAT_SUB** | `(unique, 0x100003d9, 4)` | `(unique, 0xa900, 4), (unique, 0x100003d5, 4)` | Floating-point subtraction |
| | | | | | |
| 431 | `0x6f4d53` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 432 | `0x6f4d53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 433 | `0x6f4d53` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6f4d53` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6f4d53` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6f4d53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6f4d53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6f4d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x6f4d58` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 440 | `0x6f4d58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x6f4d58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x6f4d5b` | **FLOAT_SUB** | `(unique, 0x100003b5, 4)` | `(unique, 0xa900, 4), (unique, 0x100003b1, 4)` | Floating-point subtraction |
| | | | | | |
| 443 | `0x6f4d5d` | **INT_ADD** | `(unique, 0x100005af, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 444 | `0x6f4d5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 445 | `0x6f4d5d` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6f4d5d` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6f4d5d` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6f4d5d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6f4d5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6f4d5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x6f4d62` | **INT_ADD** | `(unique, 0x100005b3, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 452 | `0x6f4d62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x6f4d62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x6f4d65` | **FLOAT_SUB** | `(unique, 0x10000152, 4)` | `(unique, 0xa900, 4), (unique, 0x1000039d, 4)` | Floating-point subtraction |
| | | | | | |
| 455 | `0x6f4d69` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 456 | `0x6f4d69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 457 | `0x6f4d69` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6f4d69` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6f4d69` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6f4d69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6f4d69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6f4d69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x6f4d72` | **BRANCH** | `` | `(ram, 0x6f4dd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 464 | `0x6f4d7a` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 465 | `0x6f4d7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x6f4d7a` | **FLOAT_MULT** | `(unique, 0x100003e9, 4)` | `(ram, 0x8d3958, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 467 | `0x6f4d7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6f4d83` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 469 | `0x6f4d83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x6f4d83` | **FLOAT_MULT** | `(unique, 0x100003fd, 4)` | `(ram, 0x8d3958, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 471 | `0x6f4d83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x6f4d8c` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 473 | `0x6f4d8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x6f4d8c` | **FLOAT_MULT** | `(unique, 0x10000419, 4)` | `(ram, 0x8d3958, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 475 | `0x6f4d8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x6f4d95` | **FLOAT_MULT** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003e9, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 477 | `0x6f4d9f` | **FLOAT_MULT** | `(unique, 0x10000401, 4)` | `(unique, 0x100003fd, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 478 | `0x6f4da9` | **FLOAT_MULT** | `(unique, 0x10000425, 4)` | `(unique, 0x10000419, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 479 | `0x6f4daf` | **INT_ADD** | `(unique, 0x1000057f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 480 | `0x6f4daf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x6f4daf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x6f4db2` | **FLOAT_SUB** | `(unique, 0x10000429, 4)` | `(unique, 0xa900, 4), (unique, 0x10000425, 4)` | Floating-point subtraction |
| | | | | | |
| 483 | `0x6f4db4` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 484 | `0x6f4db4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 485 | `0x6f4db4` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6f4db4` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6f4db4` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6f4db4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6f4db4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6f4db4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x6f4db9` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 492 | `0x6f4db9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x6f4db9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x6f4dbc` | **FLOAT_SUB** | `(unique, 0x10000405, 4)` | `(unique, 0xa900, 4), (unique, 0x10000401, 4)` | Floating-point subtraction |
| | | | | | |
| 495 | `0x6f4dbe` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 496 | `0x6f4dbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 497 | `0x6f4dbe` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6f4dbe` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6f4dbe` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6f4dbe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6f4dbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6f4dbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x6f4dc3` | **INT_ADD** | `(unique, 0x1000058f, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 504 | `0x6f4dc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x6f4dc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x6f4dc6` | **FLOAT_SUB** | `(unique, 0x1000015e, 4)` | `(unique, 0xa900, 4), (unique, 0x100003ed, 4)` | Floating-point subtraction |
| | | | | | |
| 507 | `0x6f4dca` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 508 | `0x6f4dca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 509 | `0x6f4dca` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6f4dca` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6f4dca` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6f4dca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6f4dca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6f4dca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x6f4dd3` | **MULTIEQUAL** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (ram, 0x8d3958, 4), (ram, 0x8d3958, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x6f4dd3` | **MULTIEQUAL** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (ram, 0x8d395c, 4), (ram, 0x8d395c, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x6f4dd3` | **MULTIEQUAL** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (ram, 0x8d3964, 4), (ram, 0x8d3964, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6f4dd3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6f4dd3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6f4dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000138, 4), (unique, 0x100003c9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 521 | `0x6f4dd9` | **CALL** | `(unique, 0x100005df, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 522 | `0x6f4dd9` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6f4dd9` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6f4dd9` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6f4dd9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6f4dd9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6f4dd9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6f4dd9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6f4dd9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6f4dd9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005df, 10)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x6f4de0` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 544 | `0x6f4de0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x6f4de0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 546 | `0x6f4de0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 547 | `0x6f4de0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x6f4de3` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 549 | `0x6f4de3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 550 | `0x6f4de3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 551 | `0x6f4de3` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6f4de3` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6f4de3` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6f4de3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6f4de3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6f4de3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x6f4de8` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 558 | `0x6f4de8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x6f4de8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 560 | `0x6f4de8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 561 | `0x6f4de8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x6f4deb` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 563 | `0x6f4deb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 564 | `0x6f4deb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 565 | `0x6f4deb` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6f4deb` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6f4deb` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6f4deb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6f4deb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6f4deb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x6f4dee` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 572 | `0x6f4dee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x6f4dee` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 574 | `0x6f4dee` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 575 | `0x6f4dee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x6f4df1` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 577 | `0x6f4df1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 578 | `0x6f4df1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 579 | `0x6f4df1` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6f4df1` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6f4df1` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6f4df1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6f4df1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6f4df1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x6f4dfa` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 586 | `0x6f4dfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x6f4dfa` | **FLOAT_MULT** | `(unique, 0x10000439, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 588 | `0x6f4dfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x6f4e03` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 590 | `0x6f4e03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x6f4e03` | **FLOAT_MULT** | `(unique, 0x1000044d, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 592 | `0x6f4e03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x6f4e0c` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 594 | `0x6f4e0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x6f4e0c` | **FLOAT_MULT** | `(unique, 0x10000461, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 596 | `0x6f4e0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x6f4e0f` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 598 | `0x6f4e0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x6f4e0f` | **FLOAT_ADD** | `(unique, 0x10000465, 4)` | `(unique, 0x10000461, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 600 | `0x6f4e0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x6f4e12` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 602 | `0x6f4e12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 603 | `0x6f4e12` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6f4e12` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6f4e12` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6f4e12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6f4e12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6f4e12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x6f4e15` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 610 | `0x6f4e15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x6f4e15` | **FLOAT_ADD** | `(unique, 0x10000451, 4)` | `(unique, 0x1000044d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 612 | `0x6f4e15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x6f4e18` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 614 | `0x6f4e18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 615 | `0x6f4e18` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6f4e18` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6f4e18` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6f4e18` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6f4e18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6f4e18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x6f4e1b` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 622 | `0x6f4e1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x6f4e1b` | **FLOAT_ADD** | `(unique, 0x1000043d, 4)` | `(unique, 0x10000439, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 624 | `0x6f4e1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x6f4e1e` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 626 | `0x6f4e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 627 | `0x6f4e1e` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6f4e1e` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6f4e1e` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6f4e1e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6f4e1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6f4e1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x6f4e21` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 634 | `0x6f4e21` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x6f4e21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x6f4e25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 637 | `0x6f4e28` | **CBRANCH** | `` | `(ram, 0x6f4e3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x6f4e2a` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 639 | `0x6f4e2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 640 | `0x6f4e2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x6f4e2d` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 642 | `0x6f4e2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x6f4e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x6f4e38` | **BRANCH** | `` | `(ram, 0x6f4e64, 1)` | Unconditional jump to target address |
| | | | | | |
| 645 | `0x6f4e3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 646 | `0x6f4e3e` | **CBRANCH** | `` | `(ram, 0x6f4e50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x6f4e40` | **INT_ADD** | `(unique, 0x10000631, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 648 | `0x6f4e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x6f4e40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x6f4e43` | **INT_ADD** | `(unique, 0x10000635, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 651 | `0x6f4e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x6f4e43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x6f4e4e` | **BRANCH** | `` | `(ram, 0x6f4e64, 1)` | Unconditional jump to target address |
| | | | | | |
| 654 | `0x6f4e50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x6f4e54` | **CBRANCH** | `` | `(ram, 0x6f4e64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x6f4e56` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 657 | `0x6f4e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 658 | `0x6f4e56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x6f4e59` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 660 | `0x6f4e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x6f4e59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x6f4e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x6f4e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x6f4e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x6f4e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x6f4e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x6f4e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 668 | `0x6f4e68` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 669 | `0x6f4e68` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6f4e68` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6f4e68` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6f4e68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6f4e68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6f4e68` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6f4e68` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6f4e68` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6f4e68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6f4e68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6f4e68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6f4e68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6f4e68` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6f4e68` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6f4e68` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6f4e68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6f4e68` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6f4e68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6f4e68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6f4e68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x6f4e71` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 690 | `0x6f4e7c` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 691 | `0x6f4e7c` | **INDIRECT** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6f4e7c` | **INDIRECT** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6f4e7c` | **INDIRECT** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6f4e7c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6f4e7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6f4e7c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6f4e7c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6f4e7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 711 | `0x6f4e89` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x6f4e97` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 713 | `0x6f4e97` | **COPY** | `(ram, 0x8d3958, 4)` | `(ram, 0x8d3958, 4)` | Direct copy/assignment of a value |
| 714 | `0x6f4e97` | **COPY** | `(ram, 0x8d395c, 4)` | `(ram, 0x8d395c, 4)` | Direct copy/assignment of a value |
| 715 | `0x6f4e97` | **COPY** | `(ram, 0x8d3964, 4)` | `(ram, 0x8d3964, 4)` | Direct copy/assignment of a value |
| 716 | `0x6f4e97` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 717 | `0x6f4e97` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |