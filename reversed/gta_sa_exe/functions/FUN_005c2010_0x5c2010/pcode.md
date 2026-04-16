# P-code Listing: `FUN_005c2010`

> **Function:** `FUN_005c2010` | **Entry:** `0x5c2010` | **Total ops:** 279

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_005389b0` | `0x4ab250` | — | [method.md](../thunk_FUN_005389b0_0x4ab250/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004a9ca0` | `0x4a9ca0` | — | [method.md](../FUN_004a9ca0_0x4a9ca0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005c0b70` | `0x5c0b70` | — | [method.md](../FUN_005c0b70_0x5c0b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined2 | undefined2 | — |
| undefined1[4] | undefined1[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2026` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5c2031` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 2 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5c2031` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5c2036` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5c203b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5c2048` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 18 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5c2048` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5c2048` | **COPY** | `(unique, 0x10000381, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5c2052` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5c205b` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 34 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5c205b` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5c2060` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x5c2065` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x5c206a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x5c2077` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 51 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5c2077` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5c2077` | **COPY** | `(unique, 0x10000385, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5c2081` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5c208a` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 67 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5c208a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x5c2092` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x5c2097` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x5c209c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x5c20a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x5c20a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x5c20ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x5c20b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x5c20b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x5c20ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x5c20bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x5c20c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x5c20c9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5c20ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x5c20d3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x5c20e0` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 95 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5c20e0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5c20e0` | **COPY** | `(unique, 0x100003a5, 4)` | `(const, 0x86b2c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5c20e9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 110 | `0x5c20f7` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5c2101` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 112 | `0x5c210c` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5c2116` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 114 | `0x5c2121` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x5c212b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 116 | `0x5c2136` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5c2140` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 118 | `0x5c214b` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x5c2155` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 120 | `0x5c2160` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x5c2166` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 122 | `0x5c2171` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x5c2177` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 124 | `0x5c2182` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x5c2188` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 126 | `0x5c2193` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x5c2199` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 128 | `0x5c21a4` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5c21aa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 130 | `0x5c21b5` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5c21bb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 132 | `0x5c21c6` | **CBRANCH** | `` | `(ram, 0x5c21d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5c21c8` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 134 | `0x5c21c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x5c21c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5c21cf` | **BRANCH** | `` | `(ram, 0x5c2281, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x5c21dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9ca0, 8), (const, 0x18, 4), (const, 0x2, 4)` | Direct function call |
| 138 | `0x5c21dd` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x5c21e2` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 140 | `0x5c21e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 141 | `0x5c21e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5c21e5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5c21f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5c21f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x5c21f9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 146 | `0x5c21f9` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x5c21fe` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 148 | `0x5c21fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x5c21fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5c2201` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 151 | `0x5c2201` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 152 | `0x5c2201` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 153 | `0x5c2201` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5c220e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 155 | `0x5c220e` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x5c2213` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 157 | `0x5c2213` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x5c2213` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5c2216` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 160 | `0x5c2216` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 161 | `0x5c2216` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 162 | `0x5c2216` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x5c2224` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 164 | `0x5c2224` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x5c2229` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 166 | `0x5c2229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x5c2229` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5c222c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 169 | `0x5c222c` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 170 | `0x5c222c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 171 | `0x5c222c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5c223a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 173 | `0x5c223a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x5c223f` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 175 | `0x5c223f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x5c223f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5c2242` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 178 | `0x5c2242` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 2)` | Store value to memory address |
| 179 | `0x5c2242` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x5c224f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 181 | `0x5c224f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x5c2254` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 183 | `0x5c2254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x5c2254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5c2257` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 186 | `0x5c2257` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 187 | `0x5c2257` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 188 | `0x5c2257` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5c2265` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 190 | `0x5c2265` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x5c226a` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 192 | `0x5c226a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x5c226a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x5c226d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x5c226d` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 196 | `0x5c226d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 197 | `0x5c226d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x5c2272` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 199 | `0x5c227b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 200 | `0x5c227b` | **CBRANCH** | `` | `(ram, 0x5c21f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x5c2281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x5c2286` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x5c228f` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 204 | `0x5c228f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x5c229c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x5c22a1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x5c22ae` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 208 | `0x5c22ae` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5c22ae` | **COPY** | `(unique, 0x10000389, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x5c22c0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x65, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 211 | `0x5c22c0` | **CBRANCH** | `` | `(ram, 0x5c2356, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x5c22cb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x5c22d4` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 214 | `0x5c22d4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x5c22d9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 216 | `0x5c22dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x5c22e2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x5c22ef` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 219 | `0x5c22ef` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5c22ef` | **COPY** | `(unique, 0x1000038d, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x5c22f9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x5c2302` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 223 | `0x5c2302` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x5c2307` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 225 | `0x5c230b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x5c2310` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x5c231d` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 228 | `0x5c231d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5c231d` | **COPY** | `(unique, 0x10000391, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x5c2327` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x5c2330` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 232 | `0x5c2330` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x5c2338` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 234 | `0x5c233c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x5c2341` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x5c234e` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 237 | `0x5c234e` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5c234e` | **COPY** | `(unique, 0x10000395, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x5c2356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x5c235b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 241 | `0x5c2364` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 242 | `0x5c2364` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x5c2369` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x5c236e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x5c2373` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x5c2380` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 247 | `0x5c2380` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5c2380` | **COPY** | `(unique, 0x10000399, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x5c238e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x5c2397` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| 251 | `0x5c2397` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 252 | `0x5c2397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x5c239a` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 254 | `0x5c239a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x5c239f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x5c23a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x5c23a9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x5c23b6` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 259 | `0x5c23b6` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5c23b6` | **COPY** | `(unique, 0x1000039d, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x5c23c4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x5c23cd` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 263 | `0x5c23cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 264 | `0x5c23cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x5c23d0` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 266 | `0x5c23d0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x5c23d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x5c23dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x5c23e2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x5c23ef` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 271 | `0x5c23ef` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5c23ef` | **COPY** | `(unique, 0x100003a1, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x5c23fc` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 274 | `0x5c23fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 275 | `0x5c23fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x5c2403` | **CALL** | `` | `(ram, 0x5c0b70, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 277 | `0x5c240b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x5c2414` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |