_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0045ba90`

> **Function:** `FUN_0045ba90` | **Entry:** `0x45ba90` | **Total ops:** 781

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059b9f0` | `0x59b9f0` | — | [method.md](../FUN_0059b9f0_0x59b9f0/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_0045af40` | `0x45af40` | — | [method.md](../FUN_0045af40_0x45af40/method.md) | No |
| `FUN_0059adf0` | `0x59adf0` | — | [method.md](../FUN_0059adf0_0x59adf0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059ca10` | `0x59ca10` | — | [method.md](../FUN_0059ca10_0x59ca10/method.md) | No |
| `FUN_006c2230` | `0x6c2230` | — | [method.md](../FUN_006c2230_0x6c2230/method.md) | No |
| `FUN_006c21c0` | `0x6c21c0` | — | [method.md](../FUN_006c21c0_0x6c21c0/method.md) | No |
| `FUN_006b1600` | `0x6b1600` | — | [method.md](../FUN_006b1600_0x6b1600/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte | byte | — |
| int | int | — |
| float | float | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ba98` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837a33, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x45ba9d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x45ba9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x45bab6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x45babb` | **CBRANCH** | `` | `(ram, 0x45bf4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x45bac1` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x45bac5` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x45bac9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x45bad1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x45bad8` | **CALL** | `` | `(ram, 0x59b9f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 10 | `0x45bad8` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x45bad8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002fd, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x45bad8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x45bad8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x45bad8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x45bad8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x45bad8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x45bad8` | **COPY** | `(unique, 0x100002fd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x45badd` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x45badd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x45badd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x45bae5` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 22 | `0x45bae5` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45bae5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x45bae5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x45bae5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x45bae5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x45bae5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x45bae5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x45baf0` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(const, 0x3f800000, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x45bafc` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x45bafc` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 32 | `0x45bb07` | **CALL** | `` | `(ram, 0x45af40, 8), (unique, 0x100000c5, 4)` | Direct function call |
| 33 | `0x45bb07` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x45bb07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x45bb07` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x45bb07` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x45bb07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x45bb07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x45bb07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x45bb18` | **CALL** | `` | `(ram, 0x45af40, 8), (stack, 0x4, 4)` | Direct function call |
| 41 | `0x45bb18` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x45bb18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x45bb18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x45bb18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x45bb18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x45bb18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x45bb18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x45bb1d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x45bb26` | **CALL** | `` | `(ram, 0x59adf0, 8), (unique, 0x7600, 4)` | Direct function call |
| 50 | `0x45bb26` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x45bb26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x45bb26` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x45bb26` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x45bb26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x45bb26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x45bb26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x45bb2e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x45bb33` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x7600, 4)` | Direct function call |
| 59 | `0x45bb33` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x45bb33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x45bb33` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x45bb33` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x45bb33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x45bb33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x45bb33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x45bb38` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 67 | `0x45bb38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x45bb3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x45bb3d` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x45bb3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x45bb41` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 72 | `0x45bb41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x45bb41` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x45bb41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x45bb41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x45bb44` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 77 | `0x45bb44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x45bb44` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x45bb44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x45bb44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x45bb47` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 82 | `0x45bb47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x45bb47` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x45bb47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x45bb4b` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 86 | `0x45bb52` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 87 | `0x45bb52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x45bb52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x45bb52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x45bb58` | **INT2FLOAT** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 91 | `0x45bb60` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x45bb64` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x45bb68` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(stack, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 94 | `0x45bb68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 95 | `0x45bb68` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x45bb68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x45bb68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x45bb6e` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 99 | `0x45bb6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x45bb6e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x45bb6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x45bb76` | **INT2FLOAT** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 103 | `0x45bb7a` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000fd, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x45bb80` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(stack, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 105 | `0x45bb80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 106 | `0x45bb80` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x45bb80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x45bb80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x45bb86` | **CBRANCH** | `` | `(ram, 0x45bb97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x45bb88` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 111 | `0x45bb88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x45bb88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x45bb8f` | **CALL** | `` | `(ram, 0x59ca10, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 114 | `0x45bb8f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x45bb8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x45bb8f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x45bb8f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x45bb8f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x45bb8f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x45bb8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x45bb8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x45bb8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x45bb97` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 124 | `0x45bb97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x45bb97` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 126 | `0x45bb97` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x45bb97` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x45bb97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x45bb97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x45bb97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x45bb97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x45bb97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x45bb97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x45bb9b` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(register, 0x4, 4), (const, 0x21, 4)` | Integer addition |
| 135 | `0x45bb9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x45bb9b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 137 | `0x45bb9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x45bb9f` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 139 | `0x45bb9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x45bb9f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 141 | `0x45bb9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x45bba7` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 143 | `0x45bba7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x45bbaa` | **INT2FLOAT** | `(unique, 0x10000129, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 145 | `0x45bbb2` | **FLOAT_MULT** | `(unique, 0x10000115, 4)` | `(unique, 0x10000129, 4), (const, 0x3903126f, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x45bbb8` | **INT2FLOAT** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 147 | `0x45bbc0` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x1000013d, 4), (const, 0x3903126f, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x45bbc6` | **INT2FLOAT** | `(unique, 0x10000149, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 149 | `0x45bbca` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0x10000149, 4), (const, 0x3903126f, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x45bbd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 151 | `0x45bbd8` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x45bbd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x45bbe2` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 154 | `0x45bbe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 155 | `0x45bbe2` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x45bbe2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x45bbe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x45bbed` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 159 | `0x45bbed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 160 | `0x45bbed` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x45bbed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x45bbed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x45bbf0` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 164 | `0x45bbf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x45bbf0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x45bbf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x45bbf4` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 168 | `0x45bbf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x45bbf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x45bbf7` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Left bit shift |
| | | | | | |
| 171 | `0x45bbfa` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 172 | `0x45bbfc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x45bc02` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 174 | `0x45bc04` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 175 | `0x45bc04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 176 | `0x45bc04` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x45bc04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x45bc04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x45bc09` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 180 | `0x45bc09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x45bc09` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x45bc09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x45bc0d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Left bit shift |
| | | | | | |
| 184 | `0x45bc10` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 185 | `0x45bc12` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 186 | `0x45bc17` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 187 | `0x45bc19` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 188 | `0x45bc19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 189 | `0x45bc19` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x45bc19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x45bc19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x45bc1c` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 193 | `0x45bc1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x45bc1c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x45bc1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x45bc20` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 197 | `0x45bc20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x45bc20` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x45bc20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x45bc24` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Left bit shift |
| | | | | | |
| 201 | `0x45bc27` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 202 | `0x45bc29` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 203 | `0x45bc2f` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Left bit shift |
| | | | | | |
| 204 | `0x45bc32` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 205 | `0x45bc34` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 206 | `0x45bc34` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x45bc34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 208 | `0x45bc34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x45bc3a` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 210 | `0x45bc3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 211 | `0x45bc3a` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x45bc3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x45bc3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x45bc3d` | **CBRANCH** | `` | `(ram, 0x45bc5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x45bc3f` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(register, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 216 | `0x45bc3f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x45bc3f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 218 | `0x45bc3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x45bc47` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(stack, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 220 | `0x45bc47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x45bc47` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x45bc47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x45bc47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x45bc4d` | **INT2FLOAT** | `(unique, 0x10000157, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 225 | `0x45bc51` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x10000157, 4), (const, 0x3cc8f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x45bc57` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(stack, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 227 | `0x45bc57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 228 | `0x45bc57` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x45bc57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x45bc57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x45bc5d` | **BRANCH** | `` | `(ram, 0x45bc77, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x45bc5f` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 233 | `0x45bc5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x45bc5f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 235 | `0x45bc5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x45bc67` | **INT2FLOAT** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 237 | `0x45bc6b` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000163, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x45bc71` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(stack, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 239 | `0x45bc71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 240 | `0x45bc71` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x45bc71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x45bc71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x45bc77` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 244 | `0x45bc77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x45bc77` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x45bc77` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x45bc77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x45bc7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x45bc7f` | **CBRANCH** | `` | `(ram, 0x45bec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x45bc85` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 251 | `0x45bc85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x45bc85` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 253 | `0x45bc85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x45bc8d` | **INT2FLOAT** | `(unique, 0x10000173, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 255 | `0x45bc91` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000173, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x45bc97` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(stack, 0x4, 4), (const, 0x7d4, 4)` | Integer addition |
| 257 | `0x45bc97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 258 | `0x45bc97` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x45bc97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x45bc97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x45bc9d` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 262 | `0x45bc9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x45bc9d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 264 | `0x45bc9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x45bca5` | **INT2FLOAT** | `(unique, 0x1000017f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 266 | `0x45bca9` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x1000017f, 4), (const, 0x3cc8f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x45bcaf` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(stack, 0x4, 4), (const, 0x828, 4)` | Integer addition |
| 268 | `0x45bcaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 269 | `0x45bcaf` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x45bcaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x45bcaf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x45bcb5` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 273 | `0x45bcb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x45bcb5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 275 | `0x45bcb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x45bcbd` | **INT2FLOAT** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 277 | `0x45bcc1` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0x1000018b, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x45bcc7` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(stack, 0x4, 4), (const, 0x7d8, 4)` | Integer addition |
| 279 | `0x45bcc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 280 | `0x45bcc7` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x45bcc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x45bcc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x45bccd` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(register, 0x4, 4), (const, 0x29, 4)` | Integer addition |
| 284 | `0x45bccd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x45bccd` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 286 | `0x45bccd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x45bcd5` | **INT2FLOAT** | `(unique, 0x10000197, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 288 | `0x45bcd9` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0x10000197, 4), (const, 0x3cc8f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x45bcdf` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(stack, 0x4, 4), (const, 0x82c, 4)` | Integer addition |
| 290 | `0x45bcdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 291 | `0x45bcdf` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x45bcdf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x45bcdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x45bce5` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 295 | `0x45bce5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x45bce5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 297 | `0x45bce5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x45bced` | **INT2FLOAT** | `(unique, 0x100001a3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 299 | `0x45bcf1` | **FLOAT_MULT** | `(unique, 0x1000019f, 4)` | `(unique, 0x100001a3, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x45bcf7` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(stack, 0x4, 4), (const, 0x7dc, 4)` | Integer addition |
| 301 | `0x45bcf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 302 | `0x45bcf7` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x45bcf7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x45bcf7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x45bcfd` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(register, 0x4, 4), (const, 0x2a, 4)` | Integer addition |
| 306 | `0x45bcfd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x45bcfd` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 308 | `0x45bcfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x45bd05` | **INT2FLOAT** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 310 | `0x45bd09` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001af, 4), (const, 0x3cc8f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 311 | `0x45bd0f` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(stack, 0x4, 4), (const, 0x830, 4)` | Integer addition |
| 312 | `0x45bd0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 313 | `0x45bd0f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x45bd0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x45bd0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x45bd15` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 317 | `0x45bd15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x45bd15` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 319 | `0x45bd15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x45bd1d` | **INT2FLOAT** | `(unique, 0x100001bb, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 321 | `0x45bd21` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001bb, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 322 | `0x45bd27` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(stack, 0x4, 4), (const, 0x7e0, 4)` | Integer addition |
| 323 | `0x45bd27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 324 | `0x45bd27` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x45bd27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x45bd27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x45bd2d` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 328 | `0x45bd2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x45bd2d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 330 | `0x45bd2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x45bd35` | **INT2FLOAT** | `(unique, 0x100001c7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 332 | `0x45bd39` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001c7, 4), (const, 0x3cc8f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 333 | `0x45bd3f` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(stack, 0x4, 4), (const, 0x834, 4)` | Integer addition |
| 334 | `0x45bd3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 335 | `0x45bd3f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x45bd3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x45bd3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x45bd45` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 339 | `0x45bd45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x45bd45` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 341 | `0x45bd45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x45bd4d` | **INT2FLOAT** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 343 | `0x45bd51` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001d3, 4), (const, 0x3d4a8ad9, 4)` | Floating-point multiplication |
| | | | | | |
| 344 | `0x45bd57` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(stack, 0x4, 4), (const, 0x5f4, 4)` | Integer addition |
| 345 | `0x45bd57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 346 | `0x45bd57` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x45bd57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x45bd57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x45bd5d` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 350 | `0x45bd5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x45bd5d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 352 | `0x45bd5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x45bd61` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(stack, 0x4, 4), (const, 0x5f4, 4)` | Integer addition |
| 354 | `0x45bd61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 355 | `0x45bd61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x45bd6b` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(stack, 0x4, 4), (const, 0x5f8, 4)` | Integer addition |
| 357 | `0x45bd6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 358 | `0x45bd6b` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x45bd6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x45bd6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x45bd71` | **INT2FLOAT** | `(unique, 0x100001df, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 362 | `0x45bd75` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(unique, 0x100001df, 4), (const, 0x3d4a8ad9, 4)` | Floating-point multiplication |
| | | | | | |
| 363 | `0x45bd7b` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(stack, 0x4, 4), (const, 0x60c, 4)` | Integer addition |
| 364 | `0x45bd7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 365 | `0x45bd7b` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x45bd7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x45bd7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x45bd81` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(stack, 0x4, 4), (const, 0x60c, 4)` | Integer addition |
| 369 | `0x45bd81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 370 | `0x45bd81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x45bd87` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(stack, 0x4, 4), (const, 0x610, 4)` | Integer addition |
| 372 | `0x45bd87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 373 | `0x45bd87` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x45bd87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x45bd87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x45bd8d` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 377 | `0x45bd8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x45bd8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x45bd90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 380 | `0x45bd92` | **CBRANCH** | `` | `(ram, 0x45bd9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x45bd94` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(stack, 0x4, 4), (const, 0x5ab, 4)` | Integer addition |
| 382 | `0x45bd94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 383 | `0x45bd94` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x45bd94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x45bd94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x45bd9b` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 387 | `0x45bd9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x45bd9b` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x45bd9b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x45bd9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x45bd9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0x45bda0` | **CBRANCH** | `` | `(ram, 0x45bda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x45bda2` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(stack, 0x4, 4), (const, 0x5ac, 4)` | Integer addition |
| 394 | `0x45bda2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 395 | `0x45bda2` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x45bda2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x45bda2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x45bda9` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 399 | `0x45bda9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x45bda9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 401 | `0x45bda9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x45bda9` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x45bda9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x45bda9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x45bdad` | **CBRANCH** | `` | `(ram, 0x45bdd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x45bdb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (const, 0x0, 4)` | Direct function call |
| 407 | `0x45bdb9` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x45bdb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x45bdb9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000131, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x45bdb9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000115, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x45bdb9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x45bdb9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x45bdb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x45bdb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x45bdb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x45bdbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x45bdc1` | **CBRANCH** | `` | `(ram, 0x45bdd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x45bdc9` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 419 | `0x45bdc9` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x45bdc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x45bdc9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x45bdc9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x45bdc9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x45bdc9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x45bdc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x45bdc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x45bdc9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x45bdd4` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 429 | `0x45bdd4` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x45bdd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x45bdd4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x45bdd4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x45bdd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x45bdd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x45bdd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x45bdd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x45bdd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x45bdd9` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 439 | `0x45bdd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x45bdd9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 441 | `0x45bdd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 442 | `0x45bdd9` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x45bdd9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x45bdd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000131, 4), (stack, 0xffffffffffffff5c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x45bdd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000115, 4), (stack, 0xffffffffffffff60, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x45bdd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x45bdd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x45bdd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x45bdd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x45bdd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x45bdd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x45bddd` | **CBRANCH** | `` | `(ram, 0x45be09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x45bde9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (const, 0x1, 4)` | Direct function call |
| 454 | `0x45bde9` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x45bde9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x45bde9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x45bde9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x45bde9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x45bde9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x45bde9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x45bde9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x45bde9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x45bdee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 464 | `0x45bdf1` | **CBRANCH** | `` | `(ram, 0x45be09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x45bdf9` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x1, 4), (const, 0x4, 4)` | Direct function call |
| 466 | `0x45bdf9` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x45bdf9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x45bdf9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x45bdf9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x45bdf9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x45bdf9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x45bdf9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x45bdf9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x45bdf9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x45be04` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x1, 4), (const, 0x1, 4)` | Direct function call |
| 476 | `0x45be04` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x45be04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x45be04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x45be04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x45be04` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x45be04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x45be04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x45be04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x45be04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x45be09` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 486 | `0x45be09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x45be09` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 488 | `0x45be09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 489 | `0x45be09` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x45be09` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x45be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x45be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x45be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x45be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x45be09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x45be09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x45be09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x45be09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x45be0d` | **CBRANCH** | `` | `(ram, 0x45be39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x45be19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (const, 0x2, 4)` | Direct function call |
| 501 | `0x45be19` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x45be19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x45be19` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x45be19` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x45be19` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x45be19` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x45be19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x45be19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x45be19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x45be1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 511 | `0x45be21` | **CBRANCH** | `` | `(ram, 0x45be39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x45be29` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x2, 4), (const, 0x4, 4)` | Direct function call |
| 513 | `0x45be29` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x45be29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x45be29` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x45be29` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x45be29` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x45be29` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x45be29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x45be29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x45be29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x45be34` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x2, 4), (const, 0x1, 4)` | Direct function call |
| 523 | `0x45be34` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x45be34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x45be34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x45be34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x45be34` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x45be34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x45be34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x45be34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x45be34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x45be39` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 533 | `0x45be39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x45be39` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 535 | `0x45be39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 536 | `0x45be39` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x45be39` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x45be39` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x45be39` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x45be39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x45be39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x45be39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x45be39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x45be39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x45be39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x45be3d` | **CBRANCH** | `` | `(ram, 0x45be69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x45be49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (const, 0x3, 4)` | Direct function call |
| 548 | `0x45be49` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x45be49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x45be49` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x45be49` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x45be49` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x45be49` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x45be49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x45be49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x45be49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x45be4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 558 | `0x45be51` | **CBRANCH** | `` | `(ram, 0x45be69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x45be59` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x3, 4), (const, 0x4, 4)` | Direct function call |
| 560 | `0x45be59` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x45be59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x45be59` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x45be59` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x45be59` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x45be59` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x45be59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x45be59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x45be59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x45be64` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x3, 4), (const, 0x1, 4)` | Direct function call |
| 570 | `0x45be64` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x45be64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x45be64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x45be64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x45be64` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x45be64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x45be64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x45be64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x45be64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x45be69` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 580 | `0x45be69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x45be69` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 582 | `0x45be69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 583 | `0x45be69` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x45be69` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x45be69` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x45be69` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x45be69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x45be69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x45be69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x45be69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x45be69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x45be69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x45be6d` | **CBRANCH** | `` | `(ram, 0x45be99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x45be79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (const, 0x4, 4)` | Direct function call |
| 595 | `0x45be79` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x45be79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x45be79` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x45be79` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x45be79` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x45be79` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x45be79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x45be79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x45be79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x45be7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 605 | `0x45be81` | **CBRANCH** | `` | `(ram, 0x45be99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x45be89` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| 607 | `0x45be89` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x45be89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x45be89` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x45be89` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x45be89` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x45be89` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x45be89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x45be89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x45be89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 616 | `0x45be94` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 617 | `0x45be94` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x45be94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x45be94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x45be94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x45be94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x45be94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x45be94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x45be94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x45be94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x45be99` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 627 | `0x45be99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x45be99` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 629 | `0x45be99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 630 | `0x45be99` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x45be99` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x45be99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x45be99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x45be99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x45be99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x45be99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x45be99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x45be99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x45be99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x45be9d` | **CBRANCH** | `` | `(ram, 0x45bec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x45bea9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (const, 0x5, 4)` | Direct function call |
| 642 | `0x45bea9` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x45bea9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x45bea9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x45bea9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x45bea9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x45bea9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x45bea9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x45bea9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x45bea9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x45beae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 652 | `0x45beb1` | **CBRANCH** | `` | `(ram, 0x45bec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x45beb9` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x5, 4), (const, 0x4, 4)` | Direct function call |
| 654 | `0x45beb9` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x45beb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x45beb9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x45beb9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x45beb9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x45beb9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x45beb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x45beb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x45beb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x45bec4` | **CALL** | `` | `(ram, 0x6b1600, 8), (const, 0x5, 4), (const, 0x1, 4)` | Direct function call |
| 664 | `0x45bec4` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x45bec4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x45bec4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x45bec4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x45bec4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x45bec4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x45bec4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x45bec4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x45bec4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x45bec9` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(stack, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 674 | `0x45bec9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 675 | `0x45bec9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 676 | `0x45bec9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 677 | `0x45bec9` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x45bec9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x45bec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000131, 4), (stack, 0xffffffffffffff5c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x45bec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000115, 4), (stack, 0xffffffffffffff60, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x45bec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x45bec9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x45bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x45bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x45bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x45bec9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x45bed0` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 688 | `0x45bed0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 689 | `0x45bed0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x45bed6` | **CBRANCH** | `` | `(ram, 0x45bedc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 691 | `0x45bed8` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 692 | `0x45beda` | **BRANCH** | `` | `(ram, 0x45bede, 1)` | Unconditional jump to target address |
| | | | | | |
| 693 | `0x45bedc` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 694 | `0x45bede` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 695 | `0x45bede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 696 | `0x45bede` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x45bede` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x45bede` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x45bede` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x45bee4` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 701 | `0x45bee4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 702 | `0x45bee4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x45beea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 704 | `0x45beec` | **CBRANCH** | `` | `(ram, 0x45bef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x45beee` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(stack, 0x4, 4), (const, 0x961, 4)` | Integer addition |
| 706 | `0x45beee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 707 | `0x45beee` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x45beee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x45beee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x45bef5` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x45bef5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 712 | `0x45befc` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(stack, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 713 | `0x45befc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb72914, 1)` | Store value to memory address |
| 714 | `0x45befc` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x45befc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x45befc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x45beff` | **CALL** | `` | `(ram, 0x563280, 8), (stack, 0x4, 4)` | Direct function call |
| 718 | `0x45beff` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x45beff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x45beff` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x45beff` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x45beff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x45beff` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x45beff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x45beff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x45beff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 727 | `0x45bf05` | **CALL** | `` | `(ram, 0x563220, 8), (stack, 0x4, 4)` | Direct function call |
| 728 | `0x45bf05` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x45bf05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x45bf05` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x45bf05` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x45bf05` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x45bf05` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x45bf05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x45bf05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x45bf05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x45bf0a` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 738 | `0x45bf0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 739 | `0x45bf0a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 740 | `0x45bf0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x45bf0e` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 742 | `0x45bf0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x45bf0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x45bf11` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Left bit shift |
| | | | | | |
| 745 | `0x45bf14` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 746 | `0x45bf16` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Bitwise AND |
| | | | | | |
| 747 | `0x45bf1d` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 748 | `0x45bf1f` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 749 | `0x45bf1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 750 | `0x45bf1f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x45bf1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)