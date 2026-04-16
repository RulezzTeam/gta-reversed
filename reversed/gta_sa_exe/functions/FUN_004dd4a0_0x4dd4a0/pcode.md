_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004dd4a0`

> **Function:** `FUN_004dd4a0` | **Entry:** `0x4dd4a0` | **Total ops:** 4996

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004ef520` | `0x4ef520` | — | [method.md](../FUN_004ef520_0x4ef520/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004ef570` | `0x4ef570` | — | [method.md](../FUN_004ef570_0x4ef570/method.md) | No |
| `FUN_004f28a0` | `0x4f28a0` | — | [method.md](../FUN_004f28a0_0x4f28a0/method.md) | No |
| `FUN_004f2cb0` | `0x4f2cb0` | — | [method.md](../FUN_004f2cb0_0x4f2cb0/method.md) | No |
| `FUN_004f2960` | `0x4f2960` | — | [method.md](../FUN_004f2960_0x4f2960/method.md) | No |
| `FUN_004d8ef0` | `0x4d8ef0` | — | [method.md](../FUN_004d8ef0_0x4d8ef0/method.md) | No |
| `FUN_004efb90` | `0x4efb90` | — | [method.md](../FUN_004efb90_0x4efb90/method.md) | No |
| `FUN_00406a86` | `0x406a86` | — | [method.md](../FUN_00406a86_0x406a86/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| undefined2 | undefined2 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dd4a2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bf3b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4dd4ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x4dd4ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x4dd4d3` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4dd50b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4dd516` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4dd521` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4dd52c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4dd537` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4dd542` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4dd54d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4dd558` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4dd563` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4dd56e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4dd579` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4dd584` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4dd58f` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4dd5a3` | **INT_ADD** | `(unique, 0x10001232, 4)` | `(ram, 0xbd00f8, 4), (stack, 0x4, 4)` | Integer addition |
| 54 | `0x4dd5a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 55 | `0x4dd5a3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4dd5a3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4dd5ae` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4dd5b5` | **INT2FLOAT** | `(unique, 0x1000029d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 59 | `0x4dd5bc` | **FLOAT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x1000029d, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x4dd5d4` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 61 | `0x4dd5d4` | **COPY** | `(unique, 0x1000112e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4dd5e3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 63 | `0x4dd5e3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4dd5e3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4dd5e3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4dd5e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4dd5e3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4dd5e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000112a, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4dd5e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4dd5e3` | **COPY** | `(unique, 0x1000112a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4dd5e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x4dd5ea` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4dd629` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x0, 4), (const, 0x19, 4), (r...` | Direct function call |
| 98 | `0x4dd629` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4dd629` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4dd629` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4dd629` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4dd629` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4dd629` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4dd629` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4dd629` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4dd629` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4dd629` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4dd629` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x4dd635` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x4dd644` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x4dd648` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x4dd650` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 129 | `0x4dd650` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4dd650` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4dd650` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4dd650` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4dd650` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4dd650` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4dd650` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4dd650` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4dd650` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4dd650` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4dd650` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x4dd66f` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4dd671` | **BRANCH** | `` | `(ram, 0x4de90e, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x4dd67e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 161 | `0x4dd67e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4dd67e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4dd67e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4dd67e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4dd67e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4dd67e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000110a, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4dd67e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4dd67e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4dd67e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4dd67e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4dd67e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4dd67e` | **COPY** | `(unique, 0x1000110a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x4dd683` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x4dd685` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 195 | `0x4dd685` | **COPY** | `(unique, 0x100011e2, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x4dd6c4` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x0, 4), (const, 0xe, 4), (re...` | Direct function call |
| 197 | `0x4dd6c4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4dd6c4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4dd6c4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4dd6c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4dd6c4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4dd6c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4dd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x4dd6d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x4dd6d4` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x4dd6df` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x4dd6e3` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x4dd6eb` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 229 | `0x4dd6eb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4dd6eb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4dd6eb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4dd6eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4dd6eb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4dd6eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4dd6eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x4dd70a` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x4dd70c` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x4dd70d` | **BRANCH** | `` | `(ram, 0x4dd928, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x4dd71b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3c, 4), (const, 0x1, 4)` | Direct function call |
| 262 | `0x4dd71b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4dd71b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4dd71b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4dd71b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4dd71b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4dd71b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001126, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4dd71b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4dd71b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4dd71b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4dd71b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4dd71b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4dd71b` | **COPY** | `(unique, 0x10001126, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x4dd720` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x4dd722` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x4dd762` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x1, 4), (const, 0x6, 4), (re...` | Direct function call |
| 297 | `0x4dd762` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4dd762` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4dd762` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4dd762` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4dd762` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4dd762` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4dd762` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4dd762` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4dd762` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4dd762` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4dd762` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1403, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x4dd76e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 325 | `0x4dd772` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x4dd781` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x4dd789` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 328 | `0x4dd789` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4dd789` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4dd789` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4dd789` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4dd789` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4dd789` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4dd789` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4dd789` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4dd789` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4dd789` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4dd789` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x4dd7c4` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x1, 4), (const, 0x7, 4), (re...` | Direct function call |
| 358 | `0x4dd7c4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4dd7c4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4dd7c4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4dd7c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4dd7c4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4dd7c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4dd7c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x4dd7d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x4dd7da` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x4dd7de` | **COPY** | `(stack, 0xffffffffffffff9a, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x4dd7e6` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 391 | `0x4dd7e6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4dd7e6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4dd7e6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4dd7e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4dd7e6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4dd7e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4dd7e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1469, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x4dd7eb` | **BRANCH** | `` | `(ram, 0x4dec71, 1)` | Unconditional jump to target address |
| | | | | | |
| 423 | `0x4dd7f9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3c, 4), (const, 0x1, 4)` | Direct function call |
| 424 | `0x4dd7f9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4dd7f9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4dd7f9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4dd7f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4dd7f9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4dd7f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001122, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4dd7f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4dd7f9` | **COPY** | `(unique, 0x10001122, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x4dd7fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 457 | `0x4dd800` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x4dd83f` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x1, 4), (const, 0x0, 4), (re...` | Direct function call |
| 459 | `0x4dd83f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4dd83f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4dd83f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4dd83f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4dd83f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4dd83f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4dd83f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4dd83f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4dd83f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4dd83f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4dd83f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x4dd84b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x4dd85a` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x4dd85e` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x4dd866` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 490 | `0x4dd866` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4dd866` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4dd866` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4dd866` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4dd866` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4dd866` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4dd866` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4dd866` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4dd866` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4dd866` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4dd866` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x4dd885` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x4dd887` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x4dd889` | **BRANCH** | `` | `(ram, 0x4de90f, 1)` | Unconditional jump to target address |
| | | | | | |
| 522 | `0x4dd897` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3c, 4), (const, 0x1, 4)` | Direct function call |
| 523 | `0x4dd897` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4dd897` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4dd897` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4dd897` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4dd897` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4dd897` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000111e, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4dd897` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4dd897` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4dd897` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4dd897` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4dd897` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4dd897` | **COPY** | `(unique, 0x1000111e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x4dd89c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 556 | `0x4dd89e` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x4dd8de` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x1, 4), (const, 0x4, 4), (re...` | Direct function call |
| 558 | `0x4dd8de` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4dd8de` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4dd8de` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4dd8de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4dd8de` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4dd8de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4dd8de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4dd8de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4dd8de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4dd8de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4dd8de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x4dd8ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 586 | `0x4dd8ee` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x4dd8f9` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x4dd8fd` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x4dd905` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 590 | `0x4dd905` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4dd905` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4dd905` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4dd905` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4dd905` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4dd905` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4dd905` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4dd905` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4dd905` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4dd905` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4dd905` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x4dd924` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x4dd926` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x4dd928` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x4dd928` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x4dd928` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x4dd928` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x4dd928` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x4dd928` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x4dd928` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x4dd928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 653 | `0x4dd940` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0xfffffffffffffed4, 4), (stac...` | Direct function call |
| 654 | `0x4dd940` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4dd940` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4dd940` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4dd940` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4dd940` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4dd940` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4dd940` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4dd940` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4dd940` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4dd940` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4dd940` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 683 | `0x4dd94c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 684 | `0x4dd956` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x4dd962` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 686 | `0x4dd962` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4dd962` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4dd962` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4dd962` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4dd962` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4dd962` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(unique, 0x10001230, 2), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4dd962` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4dd962` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4dd962` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4dd962` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4dd962` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4dd962` | **COPY** | `(unique, 0x10001230, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x4dd967` | **BRANCH** | `` | `(ram, 0x4dec71, 1)` | Unconditional jump to target address |
| 719 | `0x4dd967` | **COPY** | `(unique, 0x100011e6, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x4dd975` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3c, 4), (const, 0x1, 4)` | Direct function call |
| 721 | `0x4dd975` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4dd975` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4dd975` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4dd975` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4dd975` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4dd975` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001116, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4dd975` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4dd975` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4dd975` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4dd975` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4dd975` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1186, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4dd975` | **COPY** | `(unique, 0x10001116, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 753 | `0x4dd97a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 754 | `0x4dd97c` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x4dd9bc` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x1, 4), (const, 0x8, 4), (re...` | Direct function call |
| 756 | `0x4dd9bc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4dd9bc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4dd9bc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4dd9bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4dd9bc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4dd9bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4dd9bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 785 | `0x4dd9c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 786 | `0x4dd9d2` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x4dd9d6` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x11b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 788 | `0x4dd9e0` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 789 | `0x4dd9e0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4dd9e0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4dd9e0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4dd9e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4dd9e0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4dd9e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4dd9e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 820 | `0x4dd9e5` | **BRANCH** | `` | `(ram, 0x4dec71, 1)` | Unconditional jump to target address |
| | | | | | |
| 821 | `0x4dd9f3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3c, 4), (const, 0x1, 4)` | Direct function call |
| 822 | `0x4dd9f3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4dd9f3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4dd9f3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4dd9f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4dd9f3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4dd9f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000111a, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4dd9f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4dd9f3` | **COPY** | `(unique, 0x1000111a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 854 | `0x4dd9f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |

---

[Next part →](pcode_2.md)