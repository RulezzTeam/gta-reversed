_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006240b0`

> **Function:** `FUN_006240b0` | **Entry:** `0x6240b0` | **Total ops:** 1349

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0071cf50` | `0x71cf50` | — | [method.md](../FUN_0071cf50_0x71cf50/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_0061d5f0` | `0x61d5f0` | — | [method.md](../FUN_0061d5f0_0x61d5f0/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_0059af80` | `0x59af80` | — | [method.md](../FUN_0059af80_0x59af80/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_004c7170` | `0x4c7170` | — | [method.md](../FUN_004c7170_0x4c7170/method.md) | No |
| `FUN_0061cba0` | `0x61cba0` | — | [method.md](../FUN_0061cba0_0x61cba0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |
| `FUN_0061d0b0` | `0x61d0b0` | — | [method.md](../FUN_0061d0b0_0x61d0b0/method.md) | No |
| `FUN_0061d400` | `0x61d400` | — | [method.md](../FUN_0061d400_0x61d400/method.md) | No |
| `FUN_005e05b0` | `0x5e05b0` | — | [method.md](../FUN_005e05b0_0x5e05b0/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005dea00` | `0x5dea00` | — | [method.md](../FUN_005dea00_0x5dea00/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| float | float | — |
| byte * | byte | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6240b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6240b2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83fd11, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6240bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6240bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6240d6` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 5 | `0x6240d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x6240d6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6240d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6240dd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x6240e0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 10 | `0x6240e0` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 11 | `0x6240e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 12 | `0x6240e0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6240f0` | **COPY** | `(unique, 0x1000051f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6240f5` | **CALL** | `` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 15 | `0x6240f5` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6240f5` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6240f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000655, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6240f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6240f5` | **COPY** | `(unique, 0x10000655, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6240fa` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 32 | `0x6240fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6240fa` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 34 | `0x6240fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6240fe` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 36 | `0x624101` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x88, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x624109` | **PTRSUB** | `(unique, 0x10000538, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x62410f` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x624116` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x62411f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x624126` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 42 | `0x624126` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x624126` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x624126` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x624126` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x624126` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x624126` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x624135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x624137` | **CBRANCH** | `` | `(ram, 0x624176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x624139` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 62 | `0x624139` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x624139` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 64 | `0x624139` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x624140` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x624143` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 67 | `0x624143` | **INT_ADD** | `(unique, 0x100006ad, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 68 | `0x624143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 69 | `0x624143` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100006ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x62414a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x62414c` | **CBRANCH** | `` | `(ram, 0x624176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x62414e` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 73 | `0x62414e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x62414e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 75 | `0x62414e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x624152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 77 | `0x624152` | **PTRSUB** | `(unique, 0x1000053c, 4)` | `(const, 0x0, 4), (const, 0xc17100, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x624152` | **INT_MULT** | `(unique, 0x10000568, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer multiplication |
| 79 | `0x624152` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(unique, 0x10000568, 4), (register, 0x8, 4)` | Integer addition |
| 80 | `0x624152` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000053c, 4), (unique, 0x1000056c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x62415c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x624162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x624162` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x624165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x624165` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x62416e` | **CALL** | `` | `(ram, 0x71cf50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 87 | `0x62416e` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x62416e` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x62416e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x62416e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x62416e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x62416e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x624176` | **INT_ADD** | `(unique, 0x100006b5, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 105 | `0x624176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x624176` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x624176` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x624176` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x624176` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x624176` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x624176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x624176` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x624184` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x624188` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x62418c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 127 | `0x62418c` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x62418c` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x62418c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x17200, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x62418c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x62418c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x62418c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x624191` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x624193` | **CBRANCH** | `` | `(ram, 0x6241be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x62419f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x6241a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x6241b6` | **CALL** | `` | `(ram, 0x564a20, 8), (stack, 0x8, 4), (const, 0x40a00000, ...` | Direct function call |
| 152 | `0x6241b6` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6241b6` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6241b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6241b6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6241b6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6241b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x6241be` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 173 | `0x6241be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x6241be` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 175 | `0x6241be` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6241be` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6241be` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6241be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6241be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6241c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 197 | `0x6241c2` | **PTRSUB** | `(unique, 0x10000540, 4)` | `(const, 0x0, 4), (const, 0xc17100, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x6241c2` | **INT_MULT** | `(unique, 0x10000588, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer multiplication |
| 199 | `0x6241c2` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(unique, 0x10000588, 4), (register, 0x8, 4)` | Integer addition |
| 200 | `0x6241c2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000540, 4), (unique, 0x1000058c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x6241c9` | **CALL** | `` | `(ram, 0x61d5f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 202 | `0x6241c9` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6241c9` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6241c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6241c9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6241c9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6241c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x6241ce` | **INT_ADD** | `(unique, 0x100006bd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 223 | `0x6241ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x6241ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6241d9` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 226 | `0x6241d9` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6241d9` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6241d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6241d9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6241d9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6241d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x6241de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x6241de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x6241e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x6241e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x6241e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 251 | `0x6241f0` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 252 | `0x6241f0` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 253 | `0x6241f8` | **CALL** | `` | `(ram, 0x59af80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 254 | `0x6241f8` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6241f8` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6241f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6241f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6241f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6241f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x6241fd` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffea4, 2)` | Sign-extend integer to a larger bit-width |
| 275 | `0x6241fd` | **SUBPIECE** | `(stack, 0xfffffffffffffea4, 2)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 276 | `0x624204` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 277 | `0x624209` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 278 | `0x624209` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffffffe0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 279 | `0x62420b` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x62420f` | **CBRANCH** | `` | `(ram, 0x6245f6, 1), (unique, 0x100004fe, 1)` | Conditional branch based on boolean condition |
| 281 | `0x62420f` | **BOOL_AND** | `(unique, 0x100004fe, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 282 | `0x624220` | **PTRSUB** | `(register, 0x4, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x624226` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa0, 4)` | Integer addition |
| 284 | `0x624226` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x624234` | **BRANCH** | `` | `(ram, 0x624240, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x624240` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x624240` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x624240` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x624240` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x624240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x624240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x624240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x624240` | **MULTIEQUAL** | `(unique, 0x1000051e, 1)` | `(unique, 0x1000051f, 1), (unique, 0x1000051c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x624245` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x624249` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x62424d` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x624251` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 313 | `0x624251` | **CBRANCH** | `` | `(ram, 0x624266, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x624257` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x130, 4)` | Integer addition |
| 315 | `0x624257` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4, 4)` | Integer multiplication |
| 316 | `0x624257` | **INT_ADD** | `(unique, 0x100006c5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 317 | `0x624257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 318 | `0x624257` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x624264` | **BRANCH** | `` | `(ram, 0x62427d, 1)` | Unconditional jump to target address |
| 320 | `0x624264` | **COPY** | `(unique, 0x10000659, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 321 | `0x624264` | **COPY** | `(unique, 0x10000665, 4)` | `(stack, 0xfffffffffffffe98, 4)` | Direct copy/assignment of a value |
| 322 | `0x624264` | **COPY** | `(unique, 0x1000066d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x624269` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 324 | `0x624269` | **CBRANCH** | `` | `(ram, 0x624277, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x62426f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffea0, 4)` | Load value from memory address |
| | | | | | |
| 326 | `0x624275` | **BRANCH** | `` | `(ram, 0x62427d, 1)` | Unconditional jump to target address |
| 327 | `0x624275` | **COPY** | `(unique, 0x1000065d, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 328 | `0x624275` | **COPY** | `(unique, 0x10000669, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x624277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 330 | `0x624279` | **COPY** | `(unique, 0x10000661, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x62427d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 332 | `0x62427d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x62427d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10000659, 4), (unique, 0x1000065d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x62427d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x10000665, 4), (unique, 0x10000669, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x62427d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x1000066d, 4), (stack, 0xfffffffffffffe9c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x62427f` | **CBRANCH** | `` | `(ram, 0x6245b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x624285` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x624287` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer addition |
| 339 | `0x624287` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x624287` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 341 | `0x624287` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x62428b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 343 | `0x62428b` | **PTRSUB** | `(unique, 0x10000520, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 344 | `0x62428b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000520, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x624292` | **INT_ADD** | `(unique, 0x100006cd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 346 | `0x624292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x624292` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x624299` | **INT_ADD** | `(unique, 0x100006d1, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 349 | `0x624299` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x624299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x62429c` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 352 | `0x62429c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x62429c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 354 | `0x62429c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x6242a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 356 | `0x6242a0` | **FLOAT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0xa900, 4), (unique, 0x100006d9, 4)` | Floating-point addition |
| 357 | `0x6242a0` | **PTRSUB** | `(unique, 0x10000544, 4)` | `(const, 0x0, 4), (const, 0xc17100, 4)` | Pointer subtraction or struct field offset access |
| 358 | `0x6242a0` | **INT_MULT** | `(unique, 0x100005a8, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer multiplication |
| 359 | `0x6242a0` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(unique, 0x100005a8, 4), (register, 0x0, 4)` | Integer addition |
| 360 | `0x6242a0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000544, 4), (unique, 0x100005ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 361 | `0x6242a0` | **CAST** | `(unique, 0x100006d9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x6242a8` | **CBRANCH** | `` | `(ram, 0x6242f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x6242aa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 364 | `0x6242aa` | **INT_ADD** | `(unique, 0x100006e1, 4)` | `(unique, 0x100006dd, 4), (unique, 0x1000055c, 4)` | Integer addition |
| 365 | `0x6242aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 366 | `0x6242aa` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 367 | `0x6242aa` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 368 | `0x6242aa` | **CAST** | `(unique, 0x100006dd, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| 369 | `0x6242aa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x6242af` | **CBRANCH** | `` | `(ram, 0x6242c3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x6242b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 372 | `0x6242b1` | **PTRSUB** | `(unique, 0x10000548, 4)` | `(const, 0x0, 4), (const, 0xc17100, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x6242b1` | **INT_MULT** | `(unique, 0x100005b8, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer multiplication |
| 374 | `0x6242b1` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(unique, 0x100005b8, 4), (register, 0x0, 4)` | Integer addition |
| 375 | `0x6242b1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000548, 4), (unique, 0x100005bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x6242b5` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x100006e5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 377 | `0x6242b5` | **CAST** | `(unique, 0x100006e5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x6242bb` | **FLOAT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000014b, 4)` | Floating-point addition |
| | | | | | |
| 379 | `0x6242c3` | **INT_ADD** | `(unique, 0x100006e9, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1c, 4)` | Integer addition |
| 380 | `0x6242c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x6242c3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 382 | `0x6242c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 383 | `0x6242c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x1000014b, 4), (unique, 0x1000015b, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6242c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x6242c7` | **CBRANCH** | `` | `(ram, 0x62431a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x6242cb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 387 | `0x6242cb` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6242cb` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6242cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6242cb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6242cb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6242cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x6242d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 409 | `0x6242d2` | **CBRANCH** | `` | `(ram, 0x62431a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x6242d4` | **INT_ADD** | `(unique, 0x100006ed, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x46c, 4)` | Integer addition |
| 411 | `0x6242d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 412 | `0x6242d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6242da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 414 | `0x6242da` | **INT_AND** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 415 | `0x6242dd` | **CBRANCH** | `` | `(ram, 0x6242f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x6242df` | **INT_ADD** | `(unique, 0x100006f1, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x58c, 4)` | Integer addition |
| 417 | `0x6242df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 418 | `0x6242df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x6242e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x6242e7` | **CBRANCH** | `` | `(ram, 0x6242f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x6242e9` | **INT_ADD** | `(unique, 0x100006f5, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 422 | `0x6242e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 423 | `0x6242e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 424 | `0x6242e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x6242f0` | **CBRANCH** | `` | `(ram, 0x62431a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x6242f2` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x6242f2` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6242f2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x1000014b, 4), (stack, 0xfffffffffffffe8c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6242f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 448 | `0x6242f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x6242f8` | **CBRANCH** | `` | `(ram, 0x624304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x6242fa` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x590, 4)` | Integer addition |
| 451 | `0x6242fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 452 | `0x6242fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x624300` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 454 | `0x624302` | **CBRANCH** | `` | `(ram, 0x62431a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x624308` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x62430a` | **CBRANCH** | `` | `(ram, 0x6245b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x624310` | **INT_ADD** | `(unique, 0x100006fd, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1c, 4)` | Integer addition |
| 458 | `0x624310` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x624310` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 460 | `0x624310` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 461 | `0x624310` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x624314` | **CBRANCH** | `` | `(ram, 0x6245b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x62431a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 464 | `0x62431a` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x62431a` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x62431a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x62431a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 486 | `0x62431c` | **CBRANCH** | `` | `(ram, 0x624342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x62431e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x624325` | **CALL** | `(unique, 0x10000705, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 489 | `0x624325` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x624325` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x624325` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x624325` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x624325` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x624325` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x624325` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x62432a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x62432a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x62432d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x62432d` | **FLOAT_SUB** | `(unique, 0x1000017f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 515 | `0x62432d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x624330` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 517 | `0x624332` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 518 | `0x624332` | **FLOAT_SUB** | `(unique, 0x1000026b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 519 | `0x624336` | **FLOAT_MULT** | `(unique, 0x10000263, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026b, 4)` | Floating-point multiplication |
| | | | | | |
| 520 | `0x62433a` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0x1000017f, 4), (unique, 0x1000017f, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x62433c` | **FLOAT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000263, 4)` | Floating-point addition |
| | | | | | |
| 522 | `0x624340` | **BRANCH** | `` | `(ram, 0x624372, 1)` | Unconditional jump to target address |
| | | | | | |
| 523 | `0x624342` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 524 | `0x624349` | **CALL** | `(unique, 0x10000701, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 525 | `0x624349` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x624349` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x624349` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x624349` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x624349` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x624349` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x624349` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x62434e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x62434e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x624351` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x624351` | **FLOAT_SUB** | `(unique, 0x1000024f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 551 | `0x624351` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x624354` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x624354` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x624357` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x624357` | **FLOAT_SUB** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 556 | `0x624357` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x62435a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 558 | `0x62435c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 559 | `0x62435c` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 560 | `0x624360` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001f7, 4)` | Floating-point multiplication |
| | | | | | |
| 561 | `0x624364` | **FLOAT_MULT** | `(unique, 0x1000020b, 4)` | `(unique, 0x1000021f, 4), (unique, 0x1000021f, 4)` | Floating-point multiplication |
| | | | | | |
| 562 | `0x624366` | **FLOAT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x1000020b, 4), (unique, 0x100001ef, 4)` | Floating-point addition |
| | | | | | |
| 563 | `0x62436a` | **FLOAT_MULT** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000024f, 4), (unique, 0x1000024f, 4)` | Floating-point multiplication |
| | | | | | |
| 564 | `0x62436c` | **FLOAT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x1000022f, 4), (unique, 0x100001e7, 4)` | Floating-point addition |
| | | | | | |
| 565 | `0x624372` | **MULTIEQUAL** | `(unique, 0x100001a7, 4)` | `(unique, 0x10000197, 4), (unique, 0x100001db, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x624372` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x624372` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x624372` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x624372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x624372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x624372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 587 | `0x624378` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | Floating-point multiplication |
| | | | | | |
| 588 | `0x62437e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a7, 4), (unique, 0x100001bf, 4)` | Floating-point less-than |
| | | | | | |
| 589 | `0x624385` | **CBRANCH** | `` | `(ram, 0x6245b4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x62438b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 591 | `0x62438d` | **CBRANCH** | `` | `(ram, 0x6244fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x624397` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x18, 4)` | Integer addition |
| 593 | `0x624397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x624397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x6243a2` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x6243aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c7170, 8), (unique, 0x17200, 4)` | Direct function call |
| 597 | `0x6243aa` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6243aa` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6243aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6243aa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6243aa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6243aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x6243af` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 619 | `0x6243af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x6243af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x6243b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 622 | `0x6243b6` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 623 | `0x6243b6` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x6243b6` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6243b6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6243b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x6243b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x6243b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x6243b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x6243b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x6243b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x6243b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6243b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x100003f3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 634 | `0x6243b9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x6243bd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 636 | `0x6243bd` | **CBRANCH** | `` | `(ram, 0x624443, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x6243c7` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 638 | `0x6243c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x6243c7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 640 | `0x6243c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x6243cb` | **PTRSUB** | `(unique, 0x1000054c, 4)` | `(const, 0x0, 4), (const, 0xc17100, 4)` | Pointer subtraction or struct field offset access |
| 642 | `0x6243cb` | **INT_MULT** | `(unique, 0x100005e8, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer multiplication |
| 643 | `0x6243cb` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(unique, 0x100005e8, 4), (register, 0x4, 4)` | Integer addition |
| 644 | `0x6243cb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000054c, 4), (unique, 0x100005ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x6243cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000721, 4)` | Load value from memory address |
| 646 | `0x6243cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 647 | `0x6243cf` | **CAST** | `(unique, 0x10000721, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x6243d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x6243d2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x6243d2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x6243d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 652 | `0x6243d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x6243d5` | **FLOAT_SUB** | `(unique, 0x1000029b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 654 | `0x6243d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 655 | `0x6243d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x6243d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 657 | `0x6243db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 658 | `0x6243db` | **FLOAT_SUB** | `(unique, 0x10000357, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 659 | `0x6243db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 660 | `0x6243de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 661 | `0x6243e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 662 | `0x6243e0` | **FLOAT_SUB** | `(unique, 0x10000377, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 663 | `0x62440c` | **FLOAT_MULT** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000377, 4), (unique, 0x10000377, 4)` | Floating-point multiplication |
| | | | | | |
| 664 | `0x624412` | **FLOAT_MULT** | `(unique, 0x10000337, 4)` | `(unique, 0x10000357, 4), (unique, 0x10000357, 4)` | Floating-point multiplication |
| | | | | | |
| 665 | `0x624414` | **FLOAT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x10000337, 4), (unique, 0x1000032b, 4)` | Floating-point addition |
| | | | | | |
| 666 | `0x624418` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(unique, 0x1000029b, 4), (unique, 0x1000029b, 4)` | Floating-point multiplication |
| | | | | | |
| 667 | `0x62441a` | **FLOAT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x100002cb, 4), (unique, 0x10000323, 4)` | Floating-point addition |
| | | | | | |
| 668 | `0x624420` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x624420` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x624423` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 671 | `0x624423` | **FLOAT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0xa900, 4), (unique, 0x10000725, 4)` | Floating-point addition |
| 672 | `0x624423` | **CAST** | `(unique, 0x10000725, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x624428` | **FLOAT_MULT** | `(unique, 0x100002ff, 4)` | `(unique, 0x10000307, 4), (unique, 0x10000307, 4)` | Floating-point multiplication |
| | | | | | |
| 674 | `0x62442c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002cf, 4), (unique, 0x100002ff, 4)` | Floating-point less-than |
| | | | | | |
| 675 | `0x624435` | **CBRANCH** | `` | `(ram, 0x6244cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 676 | `0x624435` | **COPY** | `(unique, 0x10000691, 4)` | `(unique, 0x10000377, 4)` | Direct copy/assignment of a value |
| 677 | `0x624435` | **COPY** | `(unique, 0x10000695, 4)` | `(unique, 0x10000357, 4)` | Direct copy/assignment of a value |
| 678 | `0x624435` | **COPY** | `(unique, 0x10000699, 4)` | `(unique, 0x1000029b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 679 | `0x62443b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 680 | `0x62443c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x624441` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 682 | `0x624441` | **CBRANCH** | `` | `(ram, 0x6243d2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x624443` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (unique, 0x10000377, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x624443` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (unique, 0x10000357, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x624443` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0x1000029b, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x624443` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x10000691, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x624443` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (unique, 0x10000695, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x624443` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (unique, 0x10000699, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 689 | `0x624447` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 690 | `0x624447` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 691 | `0x624447` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 692 | `0x624447` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x62444b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 694 | `0x62444b` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(unique, 0x1000072d, 4), (unique, 0x10000560, 4)` | Integer addition |
| 695 | `0x62444b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 696 | `0x62444b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 697 | `0x62444b` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 698 | `0x62444b` | **CAST** | `(unique, 0x1000072d, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| 699 | `0x62444b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x624450` | **CBRANCH** | `` | `(ram, 0x6245b4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x62445d` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 702 | `0x62445d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x62445d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x624460` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 705 | `0x624460` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x624460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x624463` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 708 | `0x624469` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 709 | `0x624469` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x624469` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x62446c` | **FLOAT_MULT** | `(unique, 0x100003b3, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 712 | `0x624472` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 713 | `0x624472` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x624472` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x624479` | **FLOAT_MULT** | `(unique, 0x100003f3, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 716 | `0x62447f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 717 | `0x62448b` | **LOAD** | `(unique, 0x10000745, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 718 | `0x62448b` | **PTRSUB** | `(unique, 0x10000550, 4)` | `(const, 0x0, 4), (const, 0xc17100, 4)` | Pointer subtraction or struct field offset access |
| 719 | `0x62448b` | **INT_MULT** | `(unique, 0x10000614, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer multiplication |
| 720 | `0x62448b` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(unique, 0x10000614, 4), (register, 0x4, 4)` | Integer addition |
| 721 | `0x62448b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000550, 4), (unique, 0x10000618, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 722 | `0x62448b` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x624495` | **FLOAT_MULT** | `(unique, 0x100003a3, 4)` | `(unique, 0x10000387, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 724 | `0x62449d` | **FLOAT_MULT** | `(unique, 0x100003d3, 4)` | `(unique, 0x100003b3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 725 | `0x6244a5` | **FLOAT_MULT** | `(unique, 0x10000407, 4)` | `(unique, 0x100003f3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 726 | `0x6244a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 727 | `0x6244a9` | **FLOAT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x10000407, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 728 | `0x6244ab` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000040b, 4)` | Store value to memory address |
| 729 | `0x6244ab` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6244ab` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6244ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 732 | `0x6244ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x6244ad` | **FLOAT_ADD** | `(unique, 0x100003df, 4)` | `(unique, 0x100003d3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 734 | `0x6244ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x6244b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 736 | `0x6244b0` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6244b0` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6244b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6244b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 740 | `0x6244b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x6244b7` | **FLOAT_ADD** | `(unique, 0x1000041b, 4)` | `(unique, 0x100003a3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 742 | `0x6244b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 743 | `0x6244ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 744 | `0x6244ba` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6244ba` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6244ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6244ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 748 | `0x6244bd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 749 | `0x6244bd` | **CBRANCH** | `` | `(ram, 0x6245b4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)