_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005ba8c0`

> **Function:** `FUN_005ba8c0` | **Entry:** `0x5ba8c0` | **Total ops:** 3132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01567080` | `0x40fcf0` | — | [method.md](../thunk_FUN_01567080_0x40fcf0/method.md) | No |
| `thunk_FUN_01563af0` | `0x40ede0` | — | [method.md](../thunk_FUN_01563af0_0x40ede0/method.md) | No |
| `thunk_FUN_01561730` | `0x40f870` | — | [method.md](../thunk_FUN_01561730_0x40f870/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `thunk_FUN_0156d710` | `0x40ef10` | — | [method.md](../thunk_FUN_0156d710_0x40ef10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ba8c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5ba8d4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5ba8dc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5ba8e4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5ba8ec` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x40000000, 4), (unique, 0x76...` | Direct function call |
| 5 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5ba8ec` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5ba8ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5ba8ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5ba8ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5ba8f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x5ba8f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x5ba900` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5ba908` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5ba910` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5ba918` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5ba920` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5ba928` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5ba930` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 42 | `0x5ba930` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5ba930` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5ba930` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5ba930` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5ba930` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5ba930` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5ba930` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5ba930` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5ba930` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5ba930` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5ba930` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5ba930` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5ba930` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5ba930` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5ba930` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5ba930` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5ba930` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5ba930` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5ba930` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5ba930` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5ba930` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5ba930` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5ba930` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5ba930` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5ba930` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5ba930` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5ba930` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5ba930` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5ba930` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5ba930` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5ba930` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x5ba935` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x5ba946` | **COPY** | `(ram, 0x968a28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5ba94c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5ba950` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5ba954` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5ba958` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x40000000, 4), (unique, 0x76...` | Direct function call |
| 79 | `0x5ba958` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5ba958` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5ba958` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5ba958` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5ba958` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5ba958` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5ba958` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5ba958` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5ba958` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5ba958` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5ba958` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5ba958` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5ba958` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5ba958` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5ba958` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5ba958` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5ba958` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5ba958` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5ba958` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5ba958` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5ba958` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5ba958` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5ba958` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5ba958` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5ba958` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5ba958` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5ba958` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5ba958` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5ba958` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5ba958` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5ba958` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x5ba95d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x5ba962` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x5ba96c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5ba974` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5ba97c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5ba984` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5ba98c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x5ba994` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x5ba99c` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 119 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5ba99c` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5ba99c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5ba99c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5ba99c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5ba99c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5ba99c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5ba99c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x5ba9a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x5ba9b0` | **COPY** | `(ram, 0x968a58, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5ba9b6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x5ba9ba` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x5ba9be` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x5ba9c2` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x40000000, 4), (unique, 0x76...` | Direct function call |
| 156 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5ba9c2` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5ba9c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5ba9c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5ba9c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5ba9c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5ba9c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5ba9c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x5ba9c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x5ba9cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x5ba9d6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x5ba9de` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x5ba9e6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x5ba9ee` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x5ba9f6` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x5ba9fe` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x5baa06` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 196 | `0x5baa06` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5baa06` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5baa06` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5baa06` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5baa06` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5baa06` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5baa06` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5baa06` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5baa06` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5baa06` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5baa06` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5baa06` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5baa06` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5baa06` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5baa06` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5baa06` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5baa06` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5baa06` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5baa06` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5baa06` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5baa06` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5baa06` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5baa06` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5baa06` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5baa06` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5baa06` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5baa06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5baa06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5baa06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5baa06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5baa06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x5baa0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x5baa1a` | **COPY** | `(ram, 0x968a88, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x5baa20` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x5baa24` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x5baa28` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x5baa2c` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x40000000, 4), (unique, 0x76...` | Direct function call |
| 233 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5baa2c` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5baa2c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5baa2c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5baa2c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5baa2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5baa2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5baa2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x5baa31` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x5baa39` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x5baa41` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x5baa49` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x5baa51` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x5baa59` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x5baa61` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x5baa66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 272 | `0x5baa70` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 273 | `0x5baa70` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5baa70` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5baa70` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5baa70` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5baa70` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5baa70` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5baa70` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5baa70` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5baa70` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5baa70` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5baa70` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5baa70` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5baa70` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5baa70` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5baa70` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5baa70` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5baa70` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5baa70` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5baa70` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5baa70` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5baa70` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5baa70` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5baa70` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5baa70` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5baa70` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5baa70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5baa70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5baa70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5baa70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5baa70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5baa70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x5baa75` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x5baa84` | **COPY** | `(ram, 0x968ab8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x5baa8a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x5baa8e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x5baa92` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x5baa96` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x40000000, 4), (unique, 0x76...` | Direct function call |
| 310 | `0x5baa96` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5baa96` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5baa96` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5baa96` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5baa96` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5baa96` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5baa96` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5baa96` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5baa96` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5baa96` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5baa96` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5baa96` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5baa96` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5baa96` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5baa96` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5baa96` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5baa96` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5baa96` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5baa96` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5baa96` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5baa96` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5baa96` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5baa96` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5baa96` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5baa96` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5baa96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5baa96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5baa96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5baa96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5baa96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5baa96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x5baa9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x5baaa0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x5baaaa` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x5baab2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x5baaba` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x5baac2` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x5baaca` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x5baad2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x5baada` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 350 | `0x5baada` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5baada` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5baada` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5baada` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5baada` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5baada` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5baada` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5baada` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5baada` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5baada` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5baada` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5baada` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5baada` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5baada` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5baada` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5baada` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5baada` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5baada` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5baada` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5baada` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5baada` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5baada` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5baada` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5baada` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5baada` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5baada` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5baada` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5baada` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5baada` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5baada` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5baada` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x5baadf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 382 | `0x5baaee` | **COPY** | `(ram, 0x968ae8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x5baaf4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x5baaf8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x5baafc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x5bab00` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x40000000, 4), (unique, 0x76...` | Direct function call |
| 387 | `0x5bab00` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5bab00` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5bab00` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5bab00` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5bab00` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5bab00` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5bab00` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5bab00` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5bab00` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5bab00` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5bab00` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5bab00` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5bab00` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5bab00` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5bab00` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5bab00` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5bab00` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5bab00` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5bab00` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5bab00` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5bab00` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5bab00` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5bab00` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5bab00` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5bab00` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5bab00` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5bab00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5bab00` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5bab00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5bab00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5bab00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x5bab05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 419 | `0x5bab0a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 420 | `0x5bab14` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x5bab1c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x5bab24` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x5bab2c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x5bab34` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x5bab3c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x5bab44` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 427 | `0x5bab44` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5bab44` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5bab44` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5bab44` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5bab44` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5bab44` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5bab44` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5bab44` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5bab44` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5bab44` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5bab44` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5bab44` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5bab44` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5bab44` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5bab44` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5bab44` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5bab44` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5bab44` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5bab44` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5bab44` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5bab44` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5bab44` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5bab44` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5bab44` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5bab44` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5bab44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5bab44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5bab44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5bab44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5bab44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5bab44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x5bab56` | **COPY** | `(ram, 0x968b18, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x5bab5c` | **CALL** | `` | `(ram, 0x40f870, 8), (const, 0x3, 4), (const, 0x0, 4), (co...` | Direct function call |
| 460 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5bab5c` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5bab5c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5bab5c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5bab5c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5bab5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5bab5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5bab5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5bab5c` | **COPY** | `(unique, 0x1000095f, 4)` | `(ram, 0x968e1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x5bab72` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 493 | `0x5bab7c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x5bab80` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x5bab84` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xbe4ccccc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x5bab8c` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3eb33333, 4), (unique, 0x76...` | Direct function call |
| 497 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5bab8c` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5bab8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5bab8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5bab8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5bab8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5bab8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5bab8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x5bab9a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 529 | `0x5babaa` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x5babae` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x5babb2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3e4cccd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x5babba` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3eb33333, 4), (unique, 0x76...` | Direct function call |
| 533 | `0x5babba` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5babba` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5babba` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5babba` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5babba` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5babba` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5babba` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5babba` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5babba` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5babba` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5babba` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5babba` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5babba` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5babba` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5babba` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5babba` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5babba` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5babba` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5babba` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5babba` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5babba` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5babba` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5babba` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5babba` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5babba` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5babba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5babba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5babba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5babba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5babba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5babba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 564 | `0x5babbf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x5babcf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 566 | `0x5babdc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x5babe0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x5babe8` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3eb33333, 4), (unique, 0x76...` | Direct function call |
| 569 | `0x5babe8` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5babe8` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5babe8` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5babe8` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5babe8` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5babe8` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5babe8` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5babe8` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5babe8` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5babe8` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5babe8` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5babe8` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5babe8` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5babe8` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5babe8` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5babe8` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5babe8` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5babe8` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5babe8` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5babe8` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5babe8` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5babe8` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5babe8` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5babe8` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5babe8` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5babe8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5babe8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5babe8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5babe8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5babe8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5babe8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x5babed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 601 | `0x5babf2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 602 | `0x5babfa` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x5babfe` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x5bac02` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x5bac0a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x5bac0e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x5bac12` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x5bac16` | **CALL** | `` | `(ram, 0x40ef10, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 609 | `0x5bac16` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5bac16` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5bac16` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5bac16` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5bac16` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5bac16` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5bac16` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5bac16` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5bac16` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5bac16` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5bac16` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5bac16` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5bac16` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5bac16` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5bac16` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5bac16` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5bac16` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5bac16` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5bac16` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5bac16` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5bac16` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5bac16` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5bac16` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5bac16` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5bac16` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5bac16` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5bac16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5bac16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5bac16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5bac16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5bac16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x5bac1e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 641 | `0x5bac23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 642 | `0x5bac2b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 643 | `0x5bac2f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x5bac33` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x5bac3b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x5bac3f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x5bac43` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x5bac47` | **CALL** | `` | `(ram, 0x40ef10, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 649 | `0x5bac47` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5bac47` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5bac47` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5bac47` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5bac47` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5bac47` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5bac47` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5bac47` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5bac47` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5bac47` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5bac47` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5bac47` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5bac47` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5bac47` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5bac47` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5bac47` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5bac47` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5bac47` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5bac47` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5bac47` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5bac47` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5bac47` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5bac47` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5bac47` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5bac47` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5bac47` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5bac47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5bac47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5bac47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5bac47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5bac47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x5bac4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 681 | `0x5bac5b` | **INT_ADD** | `(unique, 0x10000967, 4)` | `(unique, 0x1000095f, 4), (const, 0x6, 4)` | Integer addition |
| 682 | `0x5bac5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 683 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5bac5b` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5bac5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000967, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x5bac5e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x5bac62` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x5bac66` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x5bac6a` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x3f800000, 4), (unique, 0x76...` | Direct function call |
| 713 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5bac6a` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5bac6a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5bac6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5bac6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5bac6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5bac6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5bac6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 744 | `0x5bac6f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 745 | `0x5bac74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 746 | `0x5bac7e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x5bac86` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 748 | `0x5bac8e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 749 | `0x5bac96` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 750 | `0x5bac9e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x5baca6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x5bacae` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 753 | `0x5bacae` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5bacae` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5bacae` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5bacae` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5bacae` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5bacae` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5bacae` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5bacae` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5bacae` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5bacae` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5bacae` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5bacae` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5bacae` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5bacae` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5bacae` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5bacae` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5bacae` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5bacae` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5bacae` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5bacae` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5bacae` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5bacae` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5bacae` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5bacae` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5bacae` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5bacae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5bacae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5bacae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5bacae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5bacae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5bacae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x5bacc0` | **COPY** | `(ram, 0x968e18, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 785 | `0x5bacc6` | **CALL** | `` | `(ram, 0x40f870, 8), (const, 0x9, 4), (const, 0x0, 4), (co...` | Direct function call |
| 786 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968a28, 1)` | `(ram, 0x968a28, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968a58, 1)` | `(ram, 0x968a58, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968a88, 1)` | `(ram, 0x968a88, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968ab8, 1)` | `(ram, 0x968ab8, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968ae8, 1)` | `(ram, 0x968ae8, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968b18, 1)` | `(ram, 0x968b18, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968e18, 1)` | `(ram, 0x968e18, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968e1c, 4)` | `(ram, 0x968e1c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968e48, 1)` | `(ram, 0x968e48, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968e78, 1)` | `(ram, 0x968e78, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968ea8, 1)` | `(ram, 0x968ea8, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968ed8, 1)` | `(ram, 0x968ed8, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968f08, 1)` | `(ram, 0x968f08, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968f38, 1)` | `(ram, 0x968f38, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968f68, 1)` | `(ram, 0x968f68, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968f98, 1)` | `(ram, 0x968f98, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968fc8, 1)` | `(ram, 0x968fc8, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968fd0, 4)` | `(ram, 0x968fd0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968fd4, 4)` | `(ram, 0x968fd4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968fd8, 4)` | `(ram, 0x968fd8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968fdc, 4)` | `(ram, 0x968fdc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968fe0, 4)` | `(ram, 0x968fe0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968fe4, 4)` | `(ram, 0x968fe4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5bacc6` | **INDIRECT** | `(ram, 0x968ff4, 4)` | `(ram, 0x968ff4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5bacc6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5bacc6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5bacc6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5bacc6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5bacc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5bacc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5bacc6` | **COPY** | `(unique, 0x10000963, 4)` | `(ram, 0x968e4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x5bacd9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 819 | `0x5bace6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x5bacea` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 821 | `0x5bacee` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xbe4ccccc, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)