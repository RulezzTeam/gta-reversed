_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004d47f0`

> **Function:** `FUN_004d47f0` | **Entry:** `0x4d47f0` | **Total ops:** 6079

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `thunk_FUN_004017fa` | `0x4d3940` | — | [method.md](../thunk_FUN_004017fa_0x4d3940/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_004d39b0` | `0x4d39b0` | — | [method.md](../FUN_004d39b0_0x4d39b0/method.md) | No |
| `FUN_004cf2d0` | `0x4cf2d0` | — | [method.md](../FUN_004cf2d0_0x4cf2d0/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `FUN_004d0c50` | `0x4d0c50` | — | [method.md](../FUN_004d0c50_0x4d0c50/method.md) | No |
| `FUN_004d0c70` | `0x4d0c70` | — | [method.md](../FUN_004d0c70_0x4d0c70/method.md) | No |
| `FUN_004d0cd0` | `0x4d0cd0` | — | [method.md](../FUN_004d0cd0_0x4d0cd0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004cf4e0` | `0x4cf4e0` | — | [method.md](../FUN_004cf4e0_0x4cf4e0/method.md) | No |
| `FUN_004cf2f0` | `0x4cf2f0` | — | [method.md](../FUN_004cf2f0_0x4cf2f0/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| uint | uint | — |
| undefined * | undefined | — |
| float | float | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined2 | undefined2 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d47f6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d47f8` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x83bd9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4d4803` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4d4803` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4d4819` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4d481f` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 6 | `0x4d481f` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4d481f` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4d481f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000b2e, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4d481f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4d481f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4d481f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4d481f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4d481f` | **COPY** | `(unique, 0x10000b2e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4d4826` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x4d4830` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 70 | `0x4d4830` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4d4830` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4d4830` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4d4830` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4d4830` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d4830` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4d4830` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4d4830` | **COPY** | `(unique, 0x10000847, 4)` | `(const, 0x85c70c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x4d4838` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x4d483a` | **CBRANCH** | `` | `(ram, 0x4d5172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x4d4842` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x4d484c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 136 | `0x4d484c` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4d484c` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4d484c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4d484c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4d484c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4d484c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4d484c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4d484c` | **COPY** | `(unique, 0x1000083f, 4)` | `(const, 0x85c704, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x4d4854` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x4d4856` | **CBRANCH** | `` | `(ram, 0x4d5172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x4d4860` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x3, 4)` | Bitwise AND |
| 201 | `0x4d4860` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x4d4863` | **CBRANCH** | `` | `(ram, 0x4d4870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x4d486a` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 204 | `0x4d486c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe14, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 205 | `0x4d4870` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x4d4872` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x4d4878` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 208 | `0x4d4878` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4d4878` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4d4878` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4d4878` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4d4878` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4d4878` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4d4878` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x4d4886` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3, 4)` | Bitwise AND |
| 268 | `0x4d4886` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x4d4889` | **CBRANCH** | `` | `(ram, 0x4d4898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x4d4890` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 271 | `0x4d4892` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffddc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 272 | `0x4d4898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x4d4899` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x4d48a2` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 275 | `0x4d48a2` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4d48a2` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4d48a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4d48a2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4d48a2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4d48a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4d48a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x4d48a7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x4d48af` | **CALL** | `(unique, 0x10000bf6, 4)` | `(ram, 0x4d3940, 8), (unique, 0x7f00, 4)` | Direct function call |
| 336 | `0x4d48af` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4d48af` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4d48af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4d48af` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4d48af` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4d48af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4d48af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4d48af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bf6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x4d48b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 397 | `0x4d48bf` | **CBRANCH** | `` | `(ram, 0x4d490c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x4d48c8` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xb4ea30, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 399 | `0x4d48cd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x4d48d4` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000853, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 401 | `0x4d48d4` | **PTRSUB** | `(unique, 0x10000853, 4)` | `(const, 0x0, 4), (const, 0xb5d4a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x4d48db` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb4ea30, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 403 | `0x4d48e6` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x18, 4), (unique, 0x7f00,...` | Direct function call |
| 404 | `0x4d48e6` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4d48e6` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(register, 0x0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4d48e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(unique, 0x10000b3e, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4d48e6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4d48e6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4d48e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4d48e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4d48e6` | **COPY** | `(unique, 0x10000ac2, 4)` | `(ram, 0xb4ea2c, 4)` | Direct copy/assignment of a value |
| 465 | `0x4d48e6` | **COPY** | `(unique, 0x10000b3e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x4d48f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000863, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 467 | `0x4d48f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c06, 4), (stack, 0xfff...` | Store value to memory address |
| 468 | `0x4d48f9` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4d48f9` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4d48f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4d48f9` | **PTRSUB** | `(unique, 0x10000863, 4)` | `(const, 0x0, 4), (const, 0xb5d4b8, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x4d48f9` | **CAST** | `(unique, 0x10000c06, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x4d48fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000085b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 474 | `0x4d48fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c0a, 4), (unique, 0x10...` | Store value to memory address |
| 475 | `0x4d48fc` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4d48fc` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4d48fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4d48fc` | **PTRSUB** | `(unique, 0x1000085b, 4)` | `(const, 0x0, 4), (const, 0xb5d4b4, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x4d48fc` | **CAST** | `(unique, 0x10000c0a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x4d48ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d39b0, 8), (register, 0x18, 4)` | Direct function call |
| 481 | `0x4d48ff` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4d48ff` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4d48ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4d48ff` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4d48ff` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4d48ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4d48ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x4d4907` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000086b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 542 | `0x4d4907` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c0e, 4), (register, 0x...` | Store value to memory address |
| 543 | `0x4d4907` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4d4907` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4d4907` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4d4907` | **PTRSUB** | `(unique, 0x1000086b, 4)` | `(const, 0x0, 4), (const, 0xb5d4bc, 4)` | Pointer subtraction or struct field offset access |
| 547 | `0x4d4907` | **CAST** | `(unique, 0x10000c0e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x4d490a` | **BRANCH** | `` | `(ram, 0x4d4925, 1)` | Unconditional jump to target address |
| 549 | `0x4d490a` | **COPY** | `(unique, 0x10000b42, 4)` | `(stack, 0xfffffffffffffdf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x4d490c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x4d490c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bfa, 4)` | Load value from memory address |
| 552 | `0x4d490c` | **CAST** | `(unique, 0x10000bfa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x4d490f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 554 | `0x4d4911` | **CBRANCH** | `` | `(ram, 0x4d4925, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 555 | `0x4d4911` | **COPY** | `(unique, 0x10000b46, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x4d491a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 557 | `0x4d491a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000bfe, 4), (stack, 0xfff...` | Store value to memory address |
| 558 | `0x4d491a` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4d491a` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4d491a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4d491a` | **CAST** | `(unique, 0x10000bfe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x4d4922` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 563 | `0x4d4922` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c02, 4), (ram, 0xb4ea2...` | Store value to memory address |
| 564 | `0x4d4922` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4d4922` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4d4922` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4d4922` | **CAST** | `(unique, 0x10000c02, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x4d4925` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 569 | `0x4d4925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c12, 4)` | Load value from memory address |
| 570 | `0x4d4925` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x4d4925` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x4d4925` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x4d4925` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(unique, 0x10000b42, 4), (unique, 0x10000b46, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x4d4925` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x4d4925` | **CAST** | `(unique, 0x10000c12, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x4d492a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 633 | `0x4d492a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c16, 4)` | Load value from memory address |
| 634 | `0x4d492a` | **CAST** | `(unique, 0x10000c16, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x4d492d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 636 | `0x4d492d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 637 | `0x4d492d` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4d492d` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4d492d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x4d4935` | **COPY** | `(stack, 0xfffffffffffffe00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x4d493d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 642 | `0x4d493d` | **CBRANCH** | `` | `(ram, 0x4d5591, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x4d4947` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xff4a2b60, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x4d494c` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000c1a, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 645 | `0x4d494c` | **CAST** | `(unique, 0x10000c1a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x4d4958` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer multiplication |
| 647 | `0x4d4958` | **PTRADD** | `(unique, 0x10000c1e, 4)` | `(unique, 0x1000084b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 648 | `0x4d4958` | **PTRSUB** | `(unique, 0x1000084b, 4)` | `(const, 0x0, 4), (const, 0xb4ea40, 4)` | Pointer subtraction or struct field offset access |
| 649 | `0x4d4958` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x4d4963` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x4d4963` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x4d4963` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(unique, 0x6f00, 4), (stack, 0xfffffffffffffe04, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4d4963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 714 | `0x4d4965` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 715 | `0x4d496b` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 716 | `0x4d496b` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4d496b` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4d496b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4d496b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4d496b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4d496b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4d496b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x4d4979` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3, 4)` | Bitwise AND |
| 781 | `0x4d4979` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 782 | `0x4d497c` | **CBRANCH** | `` | `(ram, 0x4d498b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x4d4983` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 784 | `0x4d4985` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffddc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 785 | `0x4d498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 786 | `0x4d498c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 787 | `0x4d4995` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 788 | `0x4d4995` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4d4995` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4d4995` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4d4995` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4d4995` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4d4995` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4d4995` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4d4995` | **COPY** | `(unique, 0x10000ada, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 853 | `0x4d49a5` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 854 | `0x4d49ac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 855 | `0x4d49b3` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 856 | `0x4d49b9` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 857 | `0x4d49c1` | **CALL** | `` | `(ram, 0x4cf2d0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 858 | `0x4d49c1` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4d49c1` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x4d49c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffdcf, 1)` | `(stack, 0xfffffffffffffdcf, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(register, 0x4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(unique, 0x10000b52, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4d49c1` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)