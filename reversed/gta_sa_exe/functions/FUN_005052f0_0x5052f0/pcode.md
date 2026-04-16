_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005052f0`

> **Function:** `FUN_005052f0` | **Entry:** `0x5052f0` | **Total ops:** 949

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef570` | `0x4ef570` | — | [method.md](../FUN_004ef570_0x4ef570/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |
| `FUN_004f2960` | `0x4f2960` | — | [method.md](../FUN_004f2960_0x4f2960/method.md) | No |
| `FUN_004f28a0` | `0x4f28a0` | — | [method.md](../FUN_004f28a0_0x4f28a0/method.md) | No |
| `FUN_004f2cb0` | `0x4f2cb0` | — | [method.md](../FUN_004f2cb0_0x4f2cb0/method.md) | No |
| `FUN_004f29a0` | `0x4f29a0` | — | [method.md](../FUN_004f29a0_0x4f29a0/method.md) | No |
| `FUN_004f2ca0` | `0x4f2ca0` | — | [method.md](../FUN_004f2ca0_0x4f2ca0/method.md) | No |
| `FUN_004d9c50` | `0x4d9c50` | — | [method.md](../FUN_004d9c50_0x4d9c50/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| float | float | — |
| void * | void | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5052f2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c528, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5052fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x5052fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5052fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x50533b` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x505373` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x505377` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x50537d` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x3ed89375, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x505381` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x505385` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x50538c` | **CBRANCH** | `` | `(ram, 0x505592, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x50538c` | **COPY** | `(unique, 0x100004e4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x50539e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x3, 4), (register, 0x4, 4)` | Direct function call |
| 13 | `0x50539e` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x50539e` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x50539e` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x50539e` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x50539e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x50539e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x50539e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x50539e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004e0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x50539e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x50539e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x50539e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x50539e` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x50539e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x50539e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x50539e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x50539e` | **COPY** | `(unique, 0x100004e0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5053a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5053a6` | **CBRANCH** | `` | `(ram, 0x50547a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5053b5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 32 | `0x5053b5` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5053b5` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5053b5` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5053b5` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5053b5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5053b5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5053b5` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5053b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5053b5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5053b5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5053b5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5053b5` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5053b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5053b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5053b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5053ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x5053be` | **CBRANCH** | `` | `(ram, 0x50546e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5053fb` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x0, 4), (const, 0x0, 4), (re...` | Direct function call |
| 50 | `0x5053fb` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5053fb` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5053fb` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5053fb` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5053fb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5053fb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5053fb` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5053fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5053fb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5053fb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5053fb` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5053fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5053fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5053fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x505400` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x50540a` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x50540e` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 67 | `0x50540e` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x50540e` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x50540e` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x50540e` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x50540e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x50540e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x50540e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x50540e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x50540e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x50540e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x50540e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x50540e` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x50540e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x50540e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x50540e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x505454` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x0, 4), (const, 0x0, 4), (re...` | Direct function call |
| 83 | `0x505454` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x505454` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x505454` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x505454` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x505454` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x505454` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x505454` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x505454` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x505454` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x505454` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x505454` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x505454` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x505454` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x505454` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x505454` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x505459` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x505463` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x505467` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 101 | `0x505467` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x505467` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x505467` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x505467` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x505467` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x505467` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x505467` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x505467` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x505467` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x505467` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x505467` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x505467` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x505467` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x505467` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x505467` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x50546c` | **BRANCH** | `` | `(ram, 0x50547a, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x505475` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 118 | `0x505475` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x505475` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x505475` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x505475` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x505475` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x505475` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x505475` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x505475` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x505475` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x505475` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x505475` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x505475` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x505475` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x505475` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x505475` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x50547a` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x50547a` | **MULTIEQUAL** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (ram, 0x8cc310, 4), (ram, 0x8cc310, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x50547a` | **MULTIEQUAL** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x50547a` | **MULTIEQUAL** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x50547a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x50547a` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x50547a` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x50547a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x50547a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x50547a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x50547a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x50547a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x50547a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x50547a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x50547a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x505482` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 149 | `0x505482` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x505482` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x505482` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x505482` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x505482` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x505482` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x505482` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x505482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x505482` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x505482` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x505482` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x505482` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x505482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x505482` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x505482` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x505487` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x50548a` | **CBRANCH** | `` | `(ram, 0x505501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x505495` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 167 | `0x505495` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x505495` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x505495` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x505495` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x505495` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x505495` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x505495` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x505495` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x505495` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x505495` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x505495` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x505495` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x505495` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x505495` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x505495` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x50549a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x50549e` | **CBRANCH** | `` | `(ram, 0x5054f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x5054d7` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x0, 4), (const, 0x1d, 4), (r...` | Direct function call |
| 185 | `0x5054d7` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5054d7` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5054d7` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5054d7` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5054d7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5054d7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5054d7` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5054d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5054d7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5054d7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5054d7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5054d7` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5054d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5054d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5054d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x5054dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x5054e6` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x5054ee` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 203 | `0x5054ee` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5054ee` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5054ee` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5054ee` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5054ee` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5054ee` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5054ee` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5054ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5054ee` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5054ee` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5054ee` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5054ee` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5054ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5054ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5054ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x5054f3` | **BRANCH** | `` | `(ram, 0x505501, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x5054fc` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 220 | `0x5054fc` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5054fc` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5054fc` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5054fc` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5054fc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5054fc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5054fc` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5054fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5054fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5054fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5054fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5054fc` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5054fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5054fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5054fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x505501` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x505501` | **MULTIEQUAL** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (ram, 0x8cc310, 4), (ram, 0x8cc310, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x505501` | **MULTIEQUAL** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x505501` | **MULTIEQUAL** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x505501` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x505501` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x505501` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x505501` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x505501` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x505501` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x505501` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x505501` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x505501` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x505501` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x505501` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x505509` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x5, 4), (register, 0x4, 4)` | Direct function call |
| 251 | `0x505509` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x505509` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x505509` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x505509` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x505509` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x505509` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x505509` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x505509` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x505509` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x505509` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x505509` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x505509` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x505509` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x505509` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x505509` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x50550e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x505511` | **CBRANCH** | `` | `(ram, 0x505592, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x50551c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 269 | `0x50551c` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x50551c` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x50551c` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x50551c` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x50551c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x50551c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x50551c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x50551c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x50551c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x50551c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x50551c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x50551c` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x50551c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x50551c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x50551c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x505521` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x505523` | **CBRANCH** | `` | `(ram, 0x505584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x505566` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x0, 4), (const, 0x1e, 4), (r...` | Direct function call |
| 287 | `0x505566` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x505566` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x505566` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x505566` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x505566` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x505566` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x505566` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x505566` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x505566` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x505566` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x505566` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x505566` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x505566` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x505566` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x505566` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x50556b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x505575` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x50557d` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 305 | `0x50557d` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x50557d` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x50557d` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x50557d` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x50557d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x50557d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x50557d` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x50557d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x50557d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x50557d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x50557d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x50557d` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x50557d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x50557d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x50557d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x505582` | **BRANCH** | `` | `(ram, 0x505592, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x50558d` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 322 | `0x50558d` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x50558d` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x50558d` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x50558d` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x50558d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x50558d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x50558d` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x50558d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x50558d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x50558d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x50558d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x50558d` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x50558d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x50558d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x50558d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x505592` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x505592` | **MULTIEQUAL** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (ram, 0x8cc310, 4), (ram, 0x8cc310, 4...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x505592` | **MULTIEQUAL** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x505592` | **MULTIEQUAL** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x505592` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x505592` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x505592` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x505592` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004e4, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x505592` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x505592` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x505592` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x505592` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x505592` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x505592` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x505592` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x505598` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc81324, 4), (const, 0x0, 4)` | Floating-point less-than |
| 353 | `0x505598` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc81324, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 354 | `0x5055a0` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x5055a3` | **CBRANCH** | `` | `(ram, 0x50562e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x5055a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 357 | `0x5055a9` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5055a9` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5055a9` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5055a9` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5055a9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5055a9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5055a9` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5055a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5055a9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5055a9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5055a9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5055a9` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5055a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5055a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5055a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x5055ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x5055b0` | **CBRANCH** | `` | `(ram, 0x50562e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x5055b2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 375 | `0x5055b2` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5055b2` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5055b2` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5055b2` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5055b2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5055b2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5055b2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5055b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5055b2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5055b2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5055b2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5055b2` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5055b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5055b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5055b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x5055b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x5055b9` | **CBRANCH** | `` | `(ram, 0x50562e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x5055c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 393 | `0x5055c2` | **CBRANCH** | `` | `(ram, 0x50562e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x5055d2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc30c, 4), (const, 0xc2480000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 395 | `0x5055d5` | **CBRANCH** | `` | `(ram, 0x5055e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x5055d7` | **COPY** | `(ram, 0x8cc30c, 4)` | `(const, 0xc2480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x5055e1` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x5055e7` | **FLOAT_SUB** | `(unique, 0x1000043e, 4)` | `(ram, 0xc81324, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 399 | `0x5055f5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000043e, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 400 | `0x5055f8` | **CBRANCH** | `` | `(ram, 0x505602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x5055fc` | **COPY** | `(unique, 0x1000049a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x505602` | **MULTIEQUAL** | `(unique, 0x10000442, 4)` | `(unique, 0x1000043e, 4), (unique, 0x1000049a, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x505602` | **FLOAT_MULT** | `(unique, 0x1000044a, 4)` | `(unique, 0x10000442, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x50560f` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x8f, 4)` | Integer addition |
| 405 | `0x50560f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 406 | `0x50560f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 407 | `0x50560f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x50561c` | **FLOAT_MULT** | `(unique, 0x1000044e, 4)` | `(unique, 0x1000044a, 4), (const, 0x3e9a209b, 4)` | Floating-point multiplication |
| | | | | | |
| 409 | `0x50561e` | **INT2FLOAT** | `(unique, 0x1000048a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 410 | `0x505624` | **FLOAT_MULT** | `(unique, 0x10000452, 4)` | `(unique, 0x1000044e, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 411 | `0x50562a` | **FLOAT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x10000452, 4), (unique, 0x1000048a, 4)` | Floating-point addition |
| | | | | | |
| 412 | `0x50562c` | **BRANCH** | `` | `(ram, 0x505634, 1)` | Unconditional jump to target address |
| | | | | | |
| 413 | `0x50562e` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x50562e` | **MULTIEQUAL** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (ram, 0x8cc310, 4), (ram, 0x8cc310, 4...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x50562e` | **MULTIEQUAL** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x50562e` | **MULTIEQUAL** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x50562e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x50562e` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x50562e` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x50562e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x50562e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x50562e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x50562e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x50562e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x50562e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x50562e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x50562e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x50562e` | **COPY** | `(unique, 0x10000486, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x505634` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8cc30c, 4), (unique, 0x1000045a, 4)` | Floating-point less-than-or-equal |
| 430 | `0x505634` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x505634` | **MULTIEQUAL** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (ram, 0x8cc310, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x505634` | **MULTIEQUAL** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x505634` | **MULTIEQUAL** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x505634` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x505634` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x505634` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x505634` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x505634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x505634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x505634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x505634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x505634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x505634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x505634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x505634` | **MULTIEQUAL** | `(unique, 0x1000045a, 4)` | `(unique, 0x10000456, 4), (unique, 0x10000486, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x50563f` | **CBRANCH** | `` | `(ram, 0x5056bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x505647` | **FLOAT_SUB** | `(unique, 0x1000045e, 4)` | `(ram, 0x8cc30c, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 448 | `0x505651` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000045e, 4), (unique, 0x1000045a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 449 | `0x505654` | **CBRANCH** | `` | `(ram, 0x5056e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x50565c` | **COPY** | `(unique, 0x100004dc, 4)` | `(unique, 0x1000045a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x505662` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000045a, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| 452 | `0x505662` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(unique, 0x100004dc, 4), (ram, 0x8cc30c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x50566d` | **CBRANCH** | `` | `(ram, 0x5056ee, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x505675` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0x8cc30c, 4), (const, 0xc2480000, 4)` | Floating-point less-than |
| 455 | `0x505675` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x8cc30c, 4), (const, 0xc2480000, 4)` | Floating-point equality comparison |
| | | | | | |
| 456 | `0x50567d` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 457 | `0x505680` | **CBRANCH** | `` | `(ram, 0x5056ee, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x505682` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6bba0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 459 | `0x50568a` | **COPY** | `(ram, 0x8cc30c, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x505694` | **CBRANCH** | `` | `(ram, 0x5056a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x50569b` | **CALL** | `` | `(ram, 0x4f2960, 8)` | Direct function call |
| 462 | `0x50569b` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x50569b` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x50569b` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x50569b` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x50569b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x50569b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x50569b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x50569b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x50569b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x50569b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x50569b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x50569b` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x50569b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x50569b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x50569b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x5056a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6bc48, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 478 | `0x5056a0` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5056a0` | **MULTIEQUAL** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (ram, 0x8cc310, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5056a0` | **MULTIEQUAL** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5056a0` | **MULTIEQUAL** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5056a0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5056a0` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5056a0` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5056a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5056a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5056a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5056a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5056a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5056a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5056a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5056a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x5056a8` | **CBRANCH** | `` | `(ram, 0x5059cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x5056b3` | **CALL** | `` | `(ram, 0x4f2960, 8)` | Direct function call |
| 495 | `0x5056b3` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5056b3` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5056b3` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5056b3` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5056b3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5056b3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5056b3` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5056b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5056b3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5056b3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5056b3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5056b3` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5056b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5056b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5056b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x5056b8` | **BRANCH** | `` | `(ram, 0x5059cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 511 | `0x5056c5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cc30c, 4), (unique, 0x1000045a, 4)` | Floating-point less-than |
| | | | | | |
| 512 | `0x5056c8` | **CBRANCH** | `` | `(ram, 0x505662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x5056d0` | **FLOAT_ADD** | `(unique, 0x10000476, 4)` | `(ram, 0x8cc30c, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 514 | `0x5056d6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000045a, 4), (unique, 0x10000476, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 515 | `0x5056dd` | **CBRANCH** | `` | `(ram, 0x50565a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x5056ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6bba0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 517 | `0x5056f6` | **CBRANCH** | `` | `(ram, 0x505762, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x505701` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x69, 4), (const, 0x6, 4)` | Direct function call |
| 519 | `0x505701` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x505701` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x505701` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x505701` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x505701` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x505701` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x505701` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x505701` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x505701` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x505701` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x505701` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x505701` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x505701` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x505701` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x505701` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x505706` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 535 | `0x505708` | **CBRANCH** | `` | `(ram, 0x50586b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x505725` | **CALL** | `` | `(ram, 0x4f28a0, 8), (const, 0x6, 4), (const, 0x1, 4), (co...` | Direct function call |
| 537 | `0x505725` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x505725` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x505725` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x505725` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x505725` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x505725` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x505725` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x505725` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x505725` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x505725` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x505725` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x505725` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x505725` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x505725` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x505725` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x505758` | **CALL** | `` | `(ram, 0x4f2cb0, 8), (const, 0xbf67ef9e, 4), (const, 0x3ed...` | Direct function call |
| 553 | `0x505758` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x505758` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x505758` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x505758` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x505758` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x505758` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x505758` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x505758` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x505758` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x505758` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x505758` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x505758` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x505758` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x505758` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x505758` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x50575d` | **BRANCH** | `` | `(ram, 0x50584b, 1)` | Unconditional jump to target address |
| | | | | | |
| 569 | `0x505784` | **CALL** | `` | `(ram, 0x4f29a0, 8), (const, 0xbf67ef9e, 4), (const, 0x3ed...` | Direct function call |
| 570 | `0x505784` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x505784` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x505784` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x505784` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x505784` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x505784` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x505784` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x505784` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x505784` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x505784` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x505784` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x505784` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x505784` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x505784` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x505784` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x50578e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f2ca0, 8)` | Direct function call |
| 586 | `0x50578e` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x50578e` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x50578e` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x50578e` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x50578e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x50578e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x50578e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x50578e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x50578e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x50578e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x50578e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x50578e` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x50578e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x50578e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x50578e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 601 | `0x505793` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 602 | `0x505795` | **CBRANCH** | `` | `(ram, 0x50584b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x5057a1` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0x8cc310, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 604 | `0x5057a2` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 605 | `0x5057a6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xb, 2), (register, 0x1c, 2)` | Signed integer less-than (<) |
| 606 | `0x5057a6` | **CBRANCH** | `` | `(ram, 0x5057ad, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x5057a8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x5057ad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 609 | `0x5057b7` | **CALL** | `(unique, 0x100004ec, 10)` | `(ram, 0x4d9c50, 8), (const, 0xc0c00000, 4), (const, 0x40c...` | Direct function call |
| 610 | `0x5057b7` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5057b7` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5057b7` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5057b7` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5057b7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5057b7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5057b7` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5057b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5057b7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5057b7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5057b7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5057b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5057b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5057b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5057b7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004ec, 10)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x5057bc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc30c, 4)` | P-code operation |
| | | | | | |
| 626 | `0x5057c2` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41700000, 4)` | P-code operation |
| 627 | `0x5057c2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 628 | `0x5057cd` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 629 | `0x5057cf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 630 | `0x5057d3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 631 | `0x5057d3` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5057d3` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5057d3` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5057d3` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5057d3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5057d3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5057d3` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5057d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5057d3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5057d3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5057d3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5057d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5057d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5057d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x5057db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 646 | `0x5057dd` | **CBRANCH** | `` | `(ram, 0x5057e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x5057ed` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0xbed89375, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x5057f1` | **COPY** | `(unique, 0x100004d8, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x5057f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x5057f5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100004d8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 651 | `0x505826` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x6, 4), (register, 0x1c, 4),...` | Direct function call |
| 652 | `0x505826` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x505826` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x505826` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x505826` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x505826` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x505826` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x505826` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x505826` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x505826` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x505826` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x505826` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x505826` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x505826` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x505826` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x50582b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 667 | `0x505835` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x50583f` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 669 | `0x50583f` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x50583f` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x50583f` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x50583f` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x50583f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x50583f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x50583f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x50583f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x50583f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x50583f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x50583f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x50583f` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x50583f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x50583f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x50583f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x505844` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 685 | `0x505844` | **SUBPIECE** | `(ram, 0x8cc312, 2)` | `(ram, 0x8cc310, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 686 | `0x505844` | **PIECE** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc312, 2), (register, 0x1c, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 687 | `0x50584b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6bc48, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 688 | `0x50584b` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x50584b` | **MULTIEQUAL** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (ram, 0x8cc310, 4), (ram, 0x8cc310, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x50584b` | **MULTIEQUAL** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x50584b` | **MULTIEQUAL** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x50584b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x50584b` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x50584b` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x50584b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x50584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x50584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x50584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x50584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x50584b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x50584b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x50584b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 703 | `0x505853` | **CBRANCH** | `` | `(ram, 0x5058d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x505862` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x69, 4), (const, 0x6, 4)` | Direct function call |
| 705 | `0x505862` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x505862` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x505862` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x505862` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x505862` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x505862` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x505862` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x505862` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x505862` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x505862` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x505862` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x505862` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x505862` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x505862` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x505862` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x505867` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 721 | `0x505869` | **CBRANCH** | `` | `(ram, 0x50587e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x50586b` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x50586b` | **MULTIEQUAL** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (ram, 0x8cc310, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x50586b` | **MULTIEQUAL** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x50586b` | **MULTIEQUAL** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x50586b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x50586b` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x50586b` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x50586b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x50586b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x50586b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x50586b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x50586b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x50586b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x50586b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x50586b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 737 | `0x505874` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x69, 4), (const, 0x6, 4)` | Direct function call |
| 738 | `0x505874` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x505874` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x505874` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x505874` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x505874` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x505874` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x505874` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x505874` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x505874` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x505874` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x505874` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x505874` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x505874` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x505874` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x505874` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x505879` | **BRANCH** | `` | `(ram, 0x5059cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 754 | `0x505895` | **CALL** | `` | `(ram, 0x4f28a0, 8), (const, 0x6, 4), (const, 0x0, 4), (co...` | Direct function call |
| 755 | `0x505895` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x505895` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x505895` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x505895` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x505895` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x505895` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x505895` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x505895` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x505895` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x505895` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x505895` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x505895` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x505895` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x505895` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x505895` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 770 | `0x5058cf` | **CALL** | `` | `(ram, 0x4f2cb0, 8), (const, 0x3f67ef9e, 4), (const, 0x3ed...` | Direct function call |
| 771 | `0x5058cf` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5058cf` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5058cf` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5058cf` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5058cf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5058cf` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5058cf` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5058cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5058cf` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5058cf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5058cf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5058cf` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5058cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5058cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5058cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x5058d4` | **BRANCH** | `` | `(ram, 0x5059cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 787 | `0x505902` | **CALL** | `` | `(ram, 0x4f29a0, 8), (const, 0x3f67ef9e, 4), (const, 0x3ed...` | Direct function call |
| 788 | `0x505902` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x505902` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x505902` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x505902` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x505902` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x505902` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x505902` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x505902` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x505902` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x505902` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x505902` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x505902` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x505902` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x505902` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)