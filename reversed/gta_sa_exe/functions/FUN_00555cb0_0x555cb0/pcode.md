# P-code Listing: `FUN_00555cb0`

> **Function:** `FUN_00555cb0` | **Entry:** `0x555cb0` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f1fd0` | `0x7f1fd0` | — | [method.md](../FUN_007f1fd0_0x7f1fd0/method.md) | No |
| `FUN_007f2450` | `0x7f2450` | — | [method.md](../FUN_007f2450_0x7f2450/method.md) | No |
| `FUN_00555960` | `0x555960` | — | [method.md](../FUN_00555960_0x555960/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x555cb9` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20003, 4)` | Bitwise OR |
| | | | | | |
| 1 | `0x555cc4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x555ccd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x555cd2` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x555cda` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x555ce2` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x555cea` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x555cf2` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x555cfa` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x555d02` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x555d0a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x555d12` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x555d1a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x555d22` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x555d2a` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x555d32` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x555d3a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x555d42` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x555d4a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x555d52` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x555d5a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x555d62` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 22 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x555d62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x555d62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x555d62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x555d62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x555d6b` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(stack, 0x8, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x555d77` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (const, 0x43340000, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x555d7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x555d81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x555d8a` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 46 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x555d8a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x555d8a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x555d8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x555d8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x555d96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x555d9b` | **CALL** | `` | `(ram, 0x7f2450, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 67 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x555d9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x555d9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x555d9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x555d9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x555da0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x555da7` | **CALL** | `` | `(ram, 0x555960, 8), (unique, 0x7600, 4), (const, 0x20, 4)` | Direct function call |
| 88 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x555da7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x555da7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x555da7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x555da7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x555daf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |