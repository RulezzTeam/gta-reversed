# P-code Listing: `FUN_0146759c`

> **Function:** `FUN_0146759c` | **Entry:** `0x146759c` | **Total ops:** 473

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `?` | `(const, 0x9090d6eb, 4)` | — | — | Yes |
| `FUN_0146667c` | `0x146667c` | — | [method.md](../FUN_0146667c_0x146667c/method.md) | No |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `?` | `(const, 0x3f4, 4)` | — | — | Yes |
| `?` | `(const, 0x8b000003, 4)` | — | — | Yes |
| `FUN_0146382c` | `0x146382c` | — | [method.md](../FUN_0146382c_0x146382c/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `FUN_0146703c` | `0x146703c` | — | [method.md](../FUN_0146703c_0x146703c/method.md) | No |
| `FUN_0146597c` | `0x146597c` | — | [method.md](../FUN_0146597c_0x146597c/method.md) | No |
| `FUN_0146859c` | `0x146859c` | — | [method.md](../FUN_0146859c_0x146859c/method.md) | No |
| `FUN_01467dac` | `0x1467dac` | — | [method.md](../FUN_01467dac_0x1467dac/method.md) | No |
| `?` | `(const, 0xc0841c24, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14675a4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x14675a9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14675a9` | **COPY** | `(stack, 0xfffffffffffffdeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14675b4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x14675bb` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 4 | `0x14675bb` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14675bb` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14675bb` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14675bb` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14675bb` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14675bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14675c3` | **COPY** | `(stack, 0xfffffffffffffdec, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14675cd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14675d4` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14675da` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x14675e0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x14675f4` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x9090d6eb, 4), (stack, 0x4, 4), (const, 0x41018,...` | Indirect (virtual/computed) function call |
| 16 | `0x14675f4` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14675f4` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14675f4` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14675f4` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14675f4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14675f4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14675f4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14675f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x14675fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x14675fc` | **CBRANCH** | `` | `(ram, 0x1467609, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1467604` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffdf0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1467609` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x146760b` | **BRANCH** | `` | `(ram, 0x1467979, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x1467610` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffdf0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x1467620` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420f64, 4)` | Direct function call |
| 31 | `0x1467620` | **INDIRECT** | `(stack, 0xffffffffffff9a9c, 4)` | `(register, 0x8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1467620` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1467620` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1467620` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1467620` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1467620` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1467620` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1467620` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x1467627` | **CALL** | `(unique, 0x10000320, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff9a9c, 4)` | Direct function call |
| 40 | `0x1467627` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1467627` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1467627` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1467627` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1467627` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1467627` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1467627` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1467627` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x146762d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x1467634` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 50 | `0x1467634` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1467634` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1467634` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1467634` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1467634` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1467634` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1467634` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x146763c` | **COPY** | `(stack, 0xfffffffffffffde4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1467646` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x1467654` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x1467660` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 61 | `0x1467660` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1467660` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1467660` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1467660` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1467660` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1467660` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1467660` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1467660` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x1467666` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x1467668` | **CBRANCH** | `` | `(ram, 0x1467972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x146766e` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x1467678` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x146767f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x1467686` | **COPY** | `(stack, 0xffffffffffff9a80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x1467688` | **COPY** | `(stack, 0xffffffffffff9a7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x1467695` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420f90, 4)` | Direct function call |
| 77 | `0x1467695` | **INDIRECT** | `(stack, 0xffffffffffff9a7c, 4)` | `(stack, 0xffffffffffff9a7c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1467695` | **INDIRECT** | `(stack, 0xffffffffffff9a80, 4)` | `(stack, 0xffffffffffff9a80, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1467695` | **INDIRECT** | `(stack, 0xffffffffffff9a84, 4)` | `(unique, 0x6800, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1467695` | **INDIRECT** | `(stack, 0xffffffffffff9a88, 4)` | `(unique, 0x6800, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1467695` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1467695` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1467695` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1467695` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1467695` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1467695` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1467695` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1467695` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1467695` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x146769c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff9a7c, 4), (sta...` | Direct function call |
| 91 | `0x146769c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x146769c` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x146769c` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x146769c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x146769c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x146769c` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x146769c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x146769c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x146769c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x14676a9` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffde4, 4), (...` | Indirect (virtual/computed) function call |
| 101 | `0x14676a9` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14676a9` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14676a9` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14676a9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14676a9` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14676a9` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14676a9` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14676a9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14676a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x14676af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x14676b1` | **CBRANCH** | `` | `(ram, 0x146788b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x14676b7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x14676c9` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420f9c, 4)` | Direct function call |
| 114 | `0x14676c9` | **INDIRECT** | `(stack, 0xffffffffffff9a70, 4)` | `(unique, 0x6800, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14676c9` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14676c9` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14676c9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14676c9` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14676c9` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14676c9` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14676c9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14676c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x14676d0` | **CALL** | `(unique, 0x10000324, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff9a70, 4)` | Direct function call |
| 124 | `0x14676d0` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14676d0` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14676d0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14676d0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14676d0` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14676d0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14676d0` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14676d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14676d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x14676d6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x14676dd` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 135 | `0x14676dd` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14676dd` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14676dd` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14676dd` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14676dd` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14676dd` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14676dd` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14676dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x14676e5` | **COPY** | `(stack, 0xfffffffffffffbd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x14676ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x14676fd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x1467709` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 147 | `0x1467709` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1467709` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1467709` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1467709` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1467709` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1467709` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1467709` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1467709` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1467709` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x146770f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x1467711` | **CBRANCH** | `` | `(ram, 0x146788b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x1467717` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x1467721` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x1467728` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x146772f` | **COPY** | `(stack, 0xffffffffffff9a68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x1467731` | **COPY** | `(stack, 0xffffffffffff9a64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x146773e` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420fc8, 4)` | Direct function call |
| 164 | `0x146773e` | **INDIRECT** | `(stack, 0xffffffffffff9a64, 4)` | `(stack, 0xffffffffffff9a64, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x146773e` | **INDIRECT** | `(stack, 0xffffffffffff9a68, 4)` | `(stack, 0xffffffffffff9a68, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x146773e` | **INDIRECT** | `(stack, 0xffffffffffff9a6c, 4)` | `(unique, 0x6800, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x146773e` | **INDIRECT** | `(stack, 0xffffffffffff9a70, 4)` | `(unique, 0x6800, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x146773e` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x146773e` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x146773e` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x146773e` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x146773e` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x146773e` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x146773e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x1467745` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff9a64, 4), (sta...` | Direct function call |
| 176 | `0x1467745` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1467745` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1467745` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1467745` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1467745` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1467745` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1467745` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x1467752` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffbd0, 4), (...` | Indirect (virtual/computed) function call |
| 184 | `0x1467752` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1467752` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1467752` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1467752` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1467752` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1467752` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1467752` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x1467758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x146775a` | **CBRANCH** | `` | `(ram, 0x1467785, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x146775c` | **COPY** | `(stack, 0xfffffffffffffdeb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x1467763` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x146776a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146382c, 8), (unique, 0x6800, 4)` | Direct function call |
| 196 | `0x146776a` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x146776a` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x146776a` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x146776a` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x146776a` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x146776a` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x146776a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x1467776` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x381, 4)` | Integer addition |
| | | | | | |
| 204 | `0x146777d` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 205 | `0x146777d` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x146777d` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x146777d` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x146777d` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x146777d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x146777d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x146777d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x1467785` | **COPY** | `(stack, 0xfffffffffffffbcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 213 | `0x1467785` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x1467785` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x1467785` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x1467785` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x1467785` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x1467785` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1467785` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x146778f` | **COPY** | `(stack, 0xfffffffffffffbc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x1467799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1467799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1467799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1467799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1467799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1467799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1467799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1467799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1467799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x14677a5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | Signed integer less-than (<) |
| 231 | `0x14677a5` | **CBRANCH** | `` | `(ram, 0x14677d8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x14677b2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x14677b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146703c, 8), (unique, 0x6800, 4), (stack, 0x8, 4)...` | Direct function call |
| 234 | `0x14677b9` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14677b9` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14677b9` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14677b9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14677b9` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14677b9` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14677b9` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14677b9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x14677b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x14677cd` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 244 | `0x14677d6` | **BRANCH** | `` | `(ram, 0x1467799, 1)` | Unconditional jump to target address |
| | | | | | |
| 245 | `0x14677dd` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x381, 4)` | Integer addition |
| | | | | | |
| 246 | `0x14677e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146597c, 8), (register, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 247 | `0x14677e4` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x14677e4` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x14677e4` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x14677e4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x14677e4` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x14677e4` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x14677e4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x14677e4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x14677e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x14677ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x14677ee` | **CBRANCH** | `` | `(ram, 0x146787e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x14677f7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x481, 4)` | Integer addition |
| | | | | | |
| 259 | `0x14677fd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x1467804` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 261 | `0x1467804` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1467804` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1467804` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1467804` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1467804` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1467804` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1467804` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1467804` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1467804` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x146780e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x1467815` | **CALL** | `(unique, 0x10000328, 4)` | `(ram, 0x146859c, 8), (unique, 0x6800, 4), (const, 0x2e, 4)` | Direct function call |
| 272 | `0x1467815` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1467815` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1467815` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1467815` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1467815` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1467815` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1467815` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1467815` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1467815` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1467815` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x1467823` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 283 | `0x146782a` | **CBRANCH** | `` | `(ram, 0x1467835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x1467832` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 285 | `0x146783a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x1467841` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 287 | `0x1467841` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1467841` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1467841` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1467841` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1467841` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1467841` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1467841` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1467841` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1467841` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1467841` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(const, 0x0, 4), (const, 0x420fd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x146784b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x1467852` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146597c, 8), (unique, 0x6800, 4), (const, 0x1, 4)` | Direct function call |
| 299 | `0x1467852` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1467852` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1467852` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1467852` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1467852` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1467852` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1467852` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1467852` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1467852` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x146785a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 309 | `0x146785c` | **CBRANCH** | `` | `(ram, 0x146787e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x146785e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x1467868` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x381, 4)` | Integer addition |
| | | | | | |
| 312 | `0x146786f` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 313 | `0x146786f` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x146786f` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x146786f` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x146786f` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x146786f` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x146786f` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x146786f` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x146786f` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x146786f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x1467877` | **COPY** | `(stack, 0xfffffffffffffdeb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x146787e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x146787e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x146787e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x146787e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x146787e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x146787e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x146787e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x146787e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x146787e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x1467885` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffffbd0, 4)` | Indirect (virtual/computed) function call |
| 333 | `0x1467885` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1467885` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1467885` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1467885` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1467885` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1467885` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1467885` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1467885` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1467885` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x146788b` | **COPY** | `(stack, 0xfffffffffffffdd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x146788b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x146788b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x146788b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x146788b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x146788b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x146788b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x146788b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x146788b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x1467895` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x146789f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x14678a6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 354 | `0x14678ad` | **COPY** | `(stack, 0xffffffffffff9a68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x14678af` | **COPY** | `(stack, 0xffffffffffff9a64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x14678bc` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x100002b4, 4)` | Direct function call |
| 357 | `0x14678bc` | **INDIRECT** | `(stack, 0xffffffffffff9a64, 4)` | `(stack, 0xffffffffffff9a64, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x14678bc` | **INDIRECT** | `(stack, 0xffffffffffff9a68, 4)` | `(stack, 0xffffffffffff9a68, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14678bc` | **INDIRECT** | `(stack, 0xffffffffffff9a6c, 4)` | `(unique, 0x6800, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x14678bc` | **INDIRECT** | `(stack, 0xffffffffffff9a70, 4)` | `(unique, 0x6800, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x14678bc` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x14678bc` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x14678bc` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x14678bc` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x14678bc` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x14678bc` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x14678bc` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x14678bc` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x14678bc` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x14678bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x14678bc` | **PTRSUB** | `(unique, 0x100002b4, 4)` | `(const, 0x0, 4), (const, 0x420fe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x14678c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff9a64, 4), (sta...` | Direct function call |
| 373 | `0x14678c3` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x14678c3` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x14678c3` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x14678c3` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x14678c3` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x14678c3` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x14678c3` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x14678c3` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x14678c3` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x14678c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x14678d0` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffde4, 4), (...` | Indirect (virtual/computed) function call |
| 384 | `0x14678d0` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x14678d0` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x14678d0` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x14678d0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x14678d0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x14678d0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x14678d0` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x14678d0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x14678d0` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x14678d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x14678d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x14678d8` | **CBRANCH** | `` | `(ram, 0x14678eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x14678e3` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(stack, 0x8, 4), (const, 0x695, 4)` | Integer addition |
| 397 | `0x14678e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 398 | `0x14678e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x14678e9` | **BRANCH** | `` | `(ram, 0x14678f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 400 | `0x14678ee` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(stack, 0x8, 4), (const, 0x695, 4)` | Integer addition |
| 401 | `0x14678ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 402 | `0x14678ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x14678f8` | **COPY** | `(stack, 0xfffffffffffffddc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x1467902` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x146790c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 406 | `0x1467913` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x146791a` | **COPY** | `(stack, 0xffffffffffff9a50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x146791c` | **COPY** | `(stack, 0xffffffffffff9a4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x1467929` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x100002b8, 4)` | Direct function call |
| 410 | `0x1467929` | **INDIRECT** | `(stack, 0xffffffffffff9a4c, 4)` | `(stack, 0xffffffffffff9a4c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1467929` | **INDIRECT** | `(stack, 0xffffffffffff9a50, 4)` | `(stack, 0xffffffffffff9a50, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1467929` | **INDIRECT** | `(stack, 0xffffffffffff9a54, 4)` | `(unique, 0x6800, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1467929` | **INDIRECT** | `(stack, 0xffffffffffff9a58, 4)` | `(unique, 0x6800, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1467929` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1467929` | **PTRSUB** | `(unique, 0x100002b8, 4)` | `(const, 0x0, 4), (const, 0x420ff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 426 | `0x1467930` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff9a4c, 4), (sta...` | Direct function call |
| 427 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1467930` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x146793d` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffde4, 4), (...` | Indirect (virtual/computed) function call |
| 439 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x146793d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x1467943` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 451 | `0x1467945` | **CBRANCH** | `` | `(ram, 0x1467958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x1467950` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(stack, 0x8, 4), (const, 0x699, 4)` | Integer addition |
| 453 | `0x1467950` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 454 | `0x1467950` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x1467956` | **BRANCH** | `` | `(ram, 0x1467965, 1)` | Unconditional jump to target address |
| | | | | | |
| 456 | `0x146795b` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(stack, 0x8, 4), (const, 0x699, 4)` | Integer addition |
| 457 | `0x146795b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 458 | `0x146795b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x146796c` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffffde4, 4)` | Indirect (virtual/computed) function call |
| 460 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffdeb, 1)` | `(stack, 0xfffffffffffffdeb, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x146796c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x1467979` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (stack, 0xfffffffffffffdeb, 1), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 472 | `0x146797c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |