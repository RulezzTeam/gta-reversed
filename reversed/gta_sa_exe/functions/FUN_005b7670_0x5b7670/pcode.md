_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005b7670`

> **Function:** `FUN_005b7670` | **Entry:** `0x5b7670` | **Total ops:** 1293

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_004c5a60` | `0x4c5a60` | — | [method.md](../FUN_004c5a60_0x4c5a60/method.md) | No |
| `FUN_004c4d20` | `0x4c4d20` | — | [method.md](../FUN_004c4d20_0x4c4d20/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2[2] | undefined2[2 | — |
| undefined1[4] | undefined1[4 | — |
| char * | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b7680` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b7685` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b768a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5b768f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b7694` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5b769f` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000539,...` | Direct function call |
| 6 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 2)` | `(stack, 0xfffffffffffffe80, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 1)` | `(stack, 0xfffffffffffffe84, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b769f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 1)` | `(stack, 0xfffffffffffffe68, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 1)` | `(stack, 0xfffffffffffffe74, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b769f` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b769f` | **COPY** | `(unique, 0x10000539, 4)` | `(const, 0x869a30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5b76a4` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 58 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 2)` | `(stack, 0xfffffffffffffe80, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 1)` | `(stack, 0xfffffffffffffe84, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b76a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 1)` | `(stack, 0xfffffffffffffe68, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 1)` | `(stack, 0xfffffffffffffe74, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b76a4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x5b76ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x1000050d, 4)` | Direct function call |
| 109 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 2)` | `(stack, 0xfffffffffffffe80, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 1)` | `(stack, 0xfffffffffffffe84, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5b76ae` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 1)` | `(stack, 0xfffffffffffffe68, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 1)` | `(stack, 0xfffffffffffffe74, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b76ae` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b76ae` | **COPY** | `(unique, 0x1000050d, 4)` | `(const, 0x85c648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5b76b4` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 161 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 2)` | `(stack, 0xfffffffffffffe80, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 1)` | `(stack, 0xfffffffffffffe84, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5b76b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 1)` | `(stack, 0xfffffffffffffe68, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 1)` | `(stack, 0xfffffffffffffe74, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5b76b4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x5b76c7` | **CALL** | `(unique, 0x100009b1, 4)` | `(ram, 0x4c5a60, 8)` | Direct function call |
| 212 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 2)` | `(stack, 0xfffffffffffffe80, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 1)` | `(stack, 0xfffffffffffffe84, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5b76c7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 1)` | `(stack, 0xfffffffffffffe68, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 1)` | `(stack, 0xfffffffffffffe74, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5b76c7` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5b76c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x5b76cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 264 | `0x5b76d3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 265 | `0x5b76d4` | **INT_MULT** | `(unique, 0x10000551, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| 266 | `0x5b76d4` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x10000551, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x5b76d4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000555, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x5b76d8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 269 | `0x5b76dd` | **CALL** | `` | `(ram, 0x4c4d20, 8), (unique, 0x7400, 4)` | Direct function call |
| 270 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 2)` | `(stack, 0xfffffffffffffe80, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 1)` | `(stack, 0xfffffffffffffe84, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5b76dd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5b76dd` | **SUBPIECE** | `(stack, 0xfffffffffffffe5c, 2)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 315 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 1)` | `(stack, 0xfffffffffffffe68, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 1)` | `(stack, 0xfffffffffffffe74, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5b76dd` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x5b76e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 322 | `0x5b76ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 323 | `0x5b76ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x5b76f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 325 | `0x5b76f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x5b76f6` | **SUBPIECE** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 327 | `0x5b76fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009b5, 4), (stack, 0xfff...` | Store value to memory address |
| 328 | `0x5b76fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 329 | `0x5b76fa` | **CAST** | `(unique, 0x100009b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x5b770a` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffe34, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 331 | `0x5b7715` | **SUBPIECE** | `(stack, 0xffffffffffffff15, 3)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 332 | `0x5b7715` | **PIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff15, 3), (stack, 0xffffffffffffff1...` | Concatenate two values into a larger one |
| 333 | `0x5b7715` | **COPY** | `(stack, 0xffffffffffffff14, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x5b771c` | **SUBPIECE** | `(stack, 0xfffffffffffffeb1, 3)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 335 | `0x5b771c` | **PIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb1, 3), (stack, 0xfffffffffffffeb...` | Concatenate two values into a larger one |
| 336 | `0x5b771c` | **COPY** | `(stack, 0xfffffffffffffeb0, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x5b7723` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x5b7728` | **PTRSUB** | `(unique, 0x10000971, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x5b7728` | **INT_ADD** | `(unique, 0x10000941, 4)` | `(unique, 0x100009c1, 4), (const, 0x1, 4)` | Integer addition |
| 340 | `0x5b7728` | **COPY** | `(unique, 0x100009a9, 4)` | `(unique, 0x100009c5, 4)` | Direct copy/assignment of a value |
| 341 | `0x5b7728` | **CAST** | `(unique, 0x100009c1, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| 342 | `0x5b7728` | **CAST** | `(unique, 0x100009c5, 4)` | `(unique, 0x10000941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x5b772f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 344 | `0x5b772f` | **CBRANCH** | `` | `(ram, 0x5b7731, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 345 | `0x5b772f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 346 | `0x5b772f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 347 | `0x5b772f` | **BRANCH** | `` | `(ram, 0x5b772f, 1)` | Unconditional jump to target address |
| 348 | `0x5b772f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5b772f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100009a9, 4), (unique, 0x100009ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5b772f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5b772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5b772f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x5b772f` | **COPY** | `(unique, 0x100009ad, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x5b7731` | **SUBPIECE** | `(stack, 0xffffffffffffff5d, 3)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 375 | `0x5b7731` | **PIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5d, 3), (stack, 0xffffffffffffff5...` | Concatenate two values into a larger one |
| 376 | `0x5b7731` | **COPY** | `(stack, 0xffffffffffffff5c, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x5b7738` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x5b773d` | **PTRSUB** | `(unique, 0x10000979, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x5b773d` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(unique, 0x100009c9, 4), (const, 0x1, 4)` | Integer addition |
| 380 | `0x5b773d` | **COPY** | `(unique, 0x100009a1, 4)` | `(unique, 0x100009cd, 4)` | Direct copy/assignment of a value |
| 381 | `0x5b773d` | **CAST** | `(unique, 0x100009c9, 4)` | `(unique, 0x10000979, 4)` | Type cast without changing bit representation |
| 382 | `0x5b773d` | **CAST** | `(unique, 0x100009cd, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x5b7744` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 384 | `0x5b7744` | **CBRANCH** | `` | `(ram, 0x5b7746, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 385 | `0x5b7744` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 386 | `0x5b7744` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 387 | `0x5b7744` | **BRANCH** | `` | `(ram, 0x5b7744, 1)` | Unconditional jump to target address |
| 388 | `0x5b7744` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5b7744` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100009a1, 4), (unique, 0x100009a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5b7744` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5b7744` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5b7744` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5b7744` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5b7744` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 421 | `0x5b7744` | **COPY** | `(unique, 0x100009a5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x5b7746` | **SUBPIECE** | `(stack, 0xffffffffffffff39, 3)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 423 | `0x5b7746` | **PIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff39, 3), (stack, 0xffffffffffffff3...` | Concatenate two values into a larger one |
| 424 | `0x5b7746` | **COPY** | `(stack, 0xffffffffffffff38, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x5b774d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x5b7752` | **PTRSUB** | `(unique, 0x10000981, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 427 | `0x5b7752` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(unique, 0x100009d1, 4), (const, 0x1, 4)` | Integer addition |
| 428 | `0x5b7752` | **COPY** | `(unique, 0x10000999, 4)` | `(unique, 0x100009d5, 4)` | Direct copy/assignment of a value |
| 429 | `0x5b7752` | **CAST** | `(unique, 0x100009d1, 4)` | `(unique, 0x10000981, 4)` | Type cast without changing bit representation |
| 430 | `0x5b7752` | **CAST** | `(unique, 0x100009d5, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x5b7759` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 432 | `0x5b7759` | **CBRANCH** | `` | `(ram, 0x5b775b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5b7759` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 434 | `0x5b7759` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 435 | `0x5b7759` | **BRANCH** | `` | `(ram, 0x5b7759, 1)` | Unconditional jump to target address |
| 436 | `0x5b7759` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x5b7759` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000999, 4), (unique, 0x1000099d, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x5b7759` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5b7759` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x5b7759` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5b7759` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x5b7759` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5b7759` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x5b7759` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 445 | `0x5b7759` | **COPY** | `(unique, 0x1000099d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x5b775b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x5b7760` | **PTRSUB** | `(unique, 0x10000989, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| 448 | `0x5b7760` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(unique, 0x100009d9, 4), (const, 0x1, 4)` | Integer addition |
| 449 | `0x5b7760` | **COPY** | `(unique, 0x10000991, 4)` | `(unique, 0x100009dd, 4)` | Direct copy/assignment of a value |
| 450 | `0x5b7760` | **CAST** | `(unique, 0x100009d9, 4)` | `(unique, 0x10000989, 4)` | Type cast without changing bit representation |
| 451 | `0x5b7760` | **CAST** | `(unique, 0x100009dd, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x5b7767` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 453 | `0x5b7767` | **CBRANCH** | `` | `(ram, 0x5b7769, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 454 | `0x5b7767` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 455 | `0x5b7767` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 456 | `0x5b7767` | **BRANCH** | `` | `(ram, 0x5b7767, 1)` | Unconditional jump to target address |
| 457 | `0x5b7767` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5b7767` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000991, 4), (unique, 0x10000995, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x5b7767` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5b7767` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5b7767` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5b7767` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5b7767` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5b7767` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5b7767` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5b7767` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5b7767` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5b7767` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5b7767` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5b7767` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5b7767` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5b7767` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5b7767` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 474 | `0x5b7767` | **COPY** | `(unique, 0x10000995, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x5b7769` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 476 | `0x5b7771` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x5b7779` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 478 | `0x5b7781` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 479 | `0x5b7789` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 480 | `0x5b778e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 481 | `0x5b7793` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x5b7798` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 483 | `0x5b779d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x5b77a2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x5b77a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 486 | `0x5b77ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x5b77b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x5b77b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 489 | `0x5b77bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 490 | `0x5b77c6` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000535,...` | Direct function call |
| 491 | `0x5b77c6` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5b77c6` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5b77c6` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5b77c6` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5b77c6` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5b77c6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5b77c6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5b77c6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5b77c6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5b77c6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5b77c6` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 2)` | `(stack, 0xfffffffffffffe5c, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5b77c6` | **COPY** | `(unique, 0x10000535, 4)` | `(const, 0x869a00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x5b77d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 515 | `0x5b77d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x5b77de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 517 | `0x5b77de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x5b77e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 519 | `0x5b77e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x5b77f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 521 | `0x5b77f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 522 | `0x5b77f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 523 | `0x5b77f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x5b77f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009e1, 4), (stack, 0xfff...` | Store value to memory address |
| 525 | `0x5b77f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 526 | `0x5b77f7` | **CAST** | `(unique, 0x100009e1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x5b77fb` | **CALL** | `(unique, 0x100009e5, 4)` | `(ram, 0x72f420, 8), (const, 0x40, 4), (const, 0x0, 4)` | Direct function call |
| 528 | `0x5b77fb` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5b77fb` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5b77fb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5b77fb` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5b77fb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5b77fb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x5b7807` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 546 | `0x5b7807` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 547 | `0x5b7807` | **CAST** | `(unique, 0x100009e9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x5b780c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 549 | `0x5b7815` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 550 | `0x5b7815` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x5b781f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 552 | `0x5b781f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x5b7829` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 554 | `0x5b7829` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x5b7833` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x5b7836` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 557 | `0x5b7842` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 558 | `0x5b7842` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x5b784c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 560 | `0x5b784c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x5b7856` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 562 | `0x5b7856` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x5b7860` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x5b7863` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 565 | `0x5b786c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 566 | `0x5b786c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 567 | `0x5b7876` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 568 | `0x5b7876` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x5b7880` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 570 | `0x5b7880` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x5b788a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x5b788d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 573 | `0x5b7896` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 574 | `0x5b7896` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x5b78a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 576 | `0x5b78a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x5b78ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 578 | `0x5b78ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 579 | `0x5b78ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 580 | `0x5b78ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 581 | `0x5b78bd` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 582 | `0x5b78bd` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 583 | `0x5b78bd` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5b78bd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5b78bd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5b78bd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x5b78c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 588 | `0x5b78c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 589 | `0x5b78cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 590 | `0x5b78d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 591 | `0x5b78d6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 592 | `0x5b78db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 593 | `0x5b78e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 594 | `0x5b78e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 595 | `0x5b78ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x5b78f5` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000531,...` | Direct function call |
| 597 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5b78f5` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 1)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 605 | `0x5b78f5` | **SUBPIECE** | `(stack, 0xfffffffffffffe48, 1)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 606 | `0x5b78f5` | **SUBPIECE** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 607 | `0x5b78f5` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 608 | `0x5b78f5` | **SUBPIECE** | `(stack, 0xfffffffffffffe58, 1)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 609 | `0x5b78f5` | **SUBPIECE** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 610 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 1)` | `(stack, 0xfffffffffffffe68, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 1)` | `(stack, 0xfffffffffffffe74, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5b78f5` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5b78f5` | **COPY** | `(unique, 0x10000531, 4)` | `(const, 0x8699e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x5b7900` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 618 | `0x5b7900` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 619 | `0x5b7902` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 620 | `0x5b7903` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 621 | `0x5b7905` | **CBRANCH** | `` | `(ram, 0x5b7900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x5b7907` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 623 | `0x5b7909` | **INT_NOTEQUAL** | `(unique, 0x100004fe, 1)` | `(unique, 0x100004fd, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 624 | `0x5b790b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 625 | `0x5b7912` | **CBRANCH** | `` | `(ram, 0x5b791f, 1), (unique, 0x100004fe, 1)` | Conditional branch based on boolean condition |
| 626 | `0x5b7912` | **MULTIEQUAL** | `(unique, 0x100004f9, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5b7912` | **MULTIEQUAL** | `(unique, 0x100004fd, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x5b7912` | **MULTIEQUAL** | `(unique, 0x100004ff, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 629 | `0x5b7914` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ff, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 630 | `0x5b7916` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004f9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 631 | `0x5b7916` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 632 | `0x5b7919` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100004ff, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x5b791a` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100004f9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 634 | `0x5b791f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ff, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 635 | `0x5b7922` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100004f9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 636 | `0x5b7923` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 637 | `0x5b7923` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 638 | `0x5b7925` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x5b7926` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 640 | `0x5b7929` | **CBRANCH** | `` | `(ram, 0x5b7923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x5b792b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 642 | `0x5b792d` | **INT_NOTEQUAL** | `(unique, 0x10000508, 1)` | `(unique, 0x10000507, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 643 | `0x5b792f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 644 | `0x5b7936` | **CBRANCH** | `` | `(ram, 0x5b7943, 1), (unique, 0x10000508, 1)` | Conditional branch based on boolean condition |
| 645 | `0x5b7936` | **MULTIEQUAL** | `(unique, 0x10000503, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x5b7936` | **MULTIEQUAL** | `(unique, 0x10000507, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5b7936` | **MULTIEQUAL** | `(unique, 0x10000509, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 648 | `0x5b7938` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000509, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 649 | `0x5b793a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 650 | `0x5b793a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 651 | `0x5b793d` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000509, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 652 | `0x5b793e` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000503, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x5b7943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000509, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 654 | `0x5b7946` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 655 | `0x5b794b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 656 | `0x5b7950` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 657 | `0x5b7955` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 658 | `0x5b795a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 659 | `0x5b795f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 660 | `0x5b7964` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x5b7969` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 662 | `0x5b796e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 663 | `0x5b7973` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 664 | `0x5b7977` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x5b797b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x5b797f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x5b7988` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000503, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 668 | `0x5b798a` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0xc, 4), (unique, 0x100005...` | Direct function call |
| 669 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 1)` | `(stack, 0xfffffffffffffe50, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 1)` | `(stack, 0xfffffffffffffe48, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 1)` | `(stack, 0xfffffffffffffe58, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 1)` | `(stack, 0xfffffffffffffe68, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 1)` | `(stack, 0xfffffffffffffe74, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5b798a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5b798a` | **COPY** | `(unique, 0x1000052d, 4)` | `(const, 0x8699bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x5b799b` | **INT_ADD** | `(unique, 0x10000b01, 4)` | `(unique, 0x10000afd, 4), (const, 0x11, 4)` | Integer addition |
| 684 | `0x5b799b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 685 | `0x5b799b` | **CAST** | `(unique, 0x10000afd, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 686 | `0x5b799b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x5b79a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b05, 4), (stack, 0xfff...` | Store value to memory address |
| 688 | `0x5b79a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 689 | `0x5b79a2` | **CAST** | `(unique, 0x10000b05, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x5b79a9` | **INT_ADD** | `(unique, 0x10000b0d, 4)` | `(unique, 0x10000b09, 4), (const, 0x29, 4)` | Integer addition |
| 691 | `0x5b79a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 692 | `0x5b79a9` | **CAST** | `(unique, 0x10000b09, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 693 | `0x5b79a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x5b79b0` | **INT_ADD** | `(unique, 0x10000b15, 4)` | `(unique, 0x10000b11, 4), (const, 0x12, 4)` | Integer addition |
| 695 | `0x5b79b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 696 | `0x5b79b0` | **CAST** | `(unique, 0x10000b11, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 697 | `0x5b79b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x5b79b7` | **INT_ADD** | `(unique, 0x10000b1d, 4)` | `(unique, 0x10000b19, 4), (const, 0x13, 4)` | Integer addition |
| 699 | `0x5b79b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 700 | `0x5b79b7` | **CAST** | `(unique, 0x10000b19, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 701 | `0x5b79b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x5b79c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b21, 4), (stack, 0xfff...` | Store value to memory address |
| 703 | `0x5b79c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 704 | `0x5b79c1` | **CAST** | `(unique, 0x10000b21, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x5b79c8` | **INT_ADD** | `(unique, 0x10000b29, 4)` | `(unique, 0x10000b25, 4), (const, 0x26, 4)` | Integer addition |
| 706 | `0x5b79c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 707 | `0x5b79c8` | **CAST** | `(unique, 0x10000b25, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 708 | `0x5b79c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x5b79cb` | **SUBPIECE** | `(stack, 0xfffffffffffffe60, 2)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 710 | `0x5b79d0` | **INT_ADD** | `(unique, 0x10000b31, 4)` | `(unique, 0x10000b2d, 4), (const, 0x27, 4)` | Integer addition |
| 711 | `0x5b79d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 712 | `0x5b79d0` | **CAST** | `(unique, 0x10000b2d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 713 | `0x5b79d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x5b79da` | **INT_ADD** | `(unique, 0x10000b39, 4)` | `(unique, 0x10000b35, 4), (const, 0x2b, 4)` | Integer addition |
| 715 | `0x5b79da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 716 | `0x5b79da` | **CAST** | `(unique, 0x10000b35, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 717 | `0x5b79da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x5b79dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b3d, 4), (stack, 0xfff...` | Store value to memory address |
| 719 | `0x5b79dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 720 | `0x5b79dd` | **CAST** | `(unique, 0x10000b3d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x5b79e8` | **INT_ADD** | `(unique, 0x10000b45, 4)` | `(unique, 0x10000b41, 4), (const, 0x2a, 4)` | Integer addition |
| 722 | `0x5b79e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 723 | `0x5b79e8` | **CAST** | `(unique, 0x10000b41, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 724 | `0x5b79e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x5b79f2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 726 | `0x5b79fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b49, 4), (stack, 0xfff...` | Store value to memory address |
| 727 | `0x5b79fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 728 | `0x5b79fc` | **CAST** | `(unique, 0x10000b49, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x5b79ff` | **INT_ADD** | `(unique, 0x10000b51, 4)` | `(unique, 0x10000b4d, 4), (const, 0x2d, 4)` | Integer addition |
| 730 | `0x5b79ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 731 | `0x5b79ff` | **CAST** | `(unique, 0x10000b4d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 732 | `0x5b79ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x5b7a02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 734 | `0x5b7a02` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5b7a02` | **SUBPIECE** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 736 | `0x5b7a0a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 737 | `0x5b7a14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 738 | `0x5b7a14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 739 | `0x5b7a17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 740 | `0x5b7a17` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x5b7a1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 742 | `0x5b7a1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 743 | `0x5b7a26` | **INT_AND** | `(unique, 0xad400, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x4, 1)` | Bitwise AND |
| 744 | `0x5b7a26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 745 | `0x5b7a28` | **CBRANCH** | `` | `(ram, 0x5b7ff5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 746 | `0x5b7a2e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000b55, 4)` | Load value from memory address |
| 747 | `0x5b7a2e` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 748 | `0x5b7a2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b59, 4), (unique, 0xa1...` | Store value to memory address |
| 749 | `0x5b7a2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 750 | `0x5b7a2e` | **CAST** | `(unique, 0x10000b55, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 751 | `0x5b7a2e` | **CAST** | `(unique, 0x10000b59, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x5b7a3b` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 753 | `0x5b7a3b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 754 | `0x5b7a40` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x5b7a44` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 756 | `0x5b7a49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 757 | `0x5b7a4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 758 | `0x5b7a53` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 759 | `0x5b7a58` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 760 | `0x5b7a63` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000529,...` | Direct function call |
| 761 | `0x5b7a63` | **COPY** | `(unique, 0x10000529, 4)` | `(const, 0x8699a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 762 | `0x5b7a74` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 763 | `0x5b7a74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 764 | `0x5b7a79` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 765 | `0x5b7a81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 766 | `0x5b7a86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 767 | `0x5b7a8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x5b7a8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 769 | `0x5b7a93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x5b7a97` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 771 | `0x5b7a9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 772 | `0x5b7a9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 773 | `0x5b7aa3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 774 | `0x5b7aa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x5b7aab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 776 | `0x5b7aaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |

---

[Next part →](pcode_2.md)