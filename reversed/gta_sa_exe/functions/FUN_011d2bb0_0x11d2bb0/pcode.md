# P-code Listing: `FUN_011d2bb0`

> **Function:** `FUN_011d2bb0` | **Entry:** `0x11d2bb0` | **Total ops:** 448

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a5a40` | `0x12a5a40` | — | [method.md](../FUN_012a5a40_0x12a5a40/method.md) | No |
| `?` | `(ram, 0x155794a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155795a, 4)` | — | — | Yes |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `FUN_00d582b0` | `0xd582b0` | — | [method.md](../FUN_00d582b0_0xd582b0/method.md) | No |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d2bb3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11d2bb5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c850b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11d2bc0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x11d2bc0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x11d2bcd` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x11d2bd2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11d2bd2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11d2bd9` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x11d2be0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x11d2bf1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5a40, 8), (stack, 0x8, 4), (stack, 0x4, 4), (c...` | Direct function call |
| 9 | `0x11d2bf1` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11d2bf1` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11d2bf1` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11d2bf1` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11d2bf1` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11d2bf1` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11d2bf1` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11d2bf1` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11d2bf1` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11d2bf1` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11d2bf1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c1, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11d2bf1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11d2bf1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11d2bf1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11d2bf1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11d2bf1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11d2bf1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11d2bf1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11d2bf1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11d2bf1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11d2bf1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11d2bf1` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x11d2bfe` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x11d2c04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5a40, 8), (const, 0x8, 4), (unique, 0x6600, 4)...` | Direct function call |
| 33 | `0x11d2c04` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11d2c04` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11d2c04` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11d2c04` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11d2c04` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11d2c04` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11d2c04` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11d2c04` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11d2c04` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11d2c04` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11d2c04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11d2c04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11d2c04` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11d2c04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11d2c04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x11d2c04` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11d2c04` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11d2c04` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11d2c04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11d2c04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11d2c04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x11d2c12` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 55 | `0x11d2c1a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x11d2c1f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x11d2c3d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794a, 4), (ram, 0x150bac4, 4), (ram, 0x150bac8...` | Indirect (virtual/computed) function call |
| 58 | `0x11d2c3d` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x11d2c3d` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11d2c3d` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11d2c3d` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11d2c3d` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11d2c3d` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11d2c3d` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11d2c3d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11d2c3d` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11d2c3d` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11d2c3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x11d2c3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x11d2c43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x11d2c45` | **CBRANCH** | `` | `(ram, 0x11d2d85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x11d2c4d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x11d2c68` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794a, 4), (stack, 0xffffffffffffffdc, 4), (ram...` | Indirect (virtual/computed) function call |
| 84 | `0x11d2c68` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11d2c68` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x11d2c68` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x11d2c68` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x11d2c68` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x11d2c68` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x11d2c68` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x11d2c68` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x11d2c68` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x11d2c68` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x11d2c68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x11d2c68` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x11d2c68` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x11d2c68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x11d2c68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x11d2c68` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x11d2c68` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x11d2c68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x11d2c68` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x11d2c68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x11d2c68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x11d2c68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x11d2c6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x11d2c70` | **CBRANCH** | `` | `(ram, 0x11d2d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x11d2c78` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x11d2c93` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794a, 4), (stack, 0xffffffffffffffd4, 4), (ram...` | Indirect (virtual/computed) function call |
| 110 | `0x11d2c93` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x11d2c93` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x11d2c93` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x11d2c93` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x11d2c93` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x11d2c93` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x11d2c93` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x11d2c93` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x11d2c93` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x11d2c93` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x11d2c93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11d2c93` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x11d2c93` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11d2c93` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x11d2c93` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x11d2c93` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x11d2c93` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x11d2c93` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x11d2c93` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x11d2c93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x11d2c93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x11d2c93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x11d2c99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x11d2c9b` | **CBRANCH** | `` | `(ram, 0x11d2d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x11d2ca3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x11d2cb5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155795a, 4), (stack, 0xffffffffffffffd0, 4), (ram...` | Indirect (virtual/computed) function call |
| 136 | `0x11d2cb5` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x11d2cb5` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x11d2cb5` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x11d2cb5` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x11d2cb5` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11d2cb5` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x11d2cb5` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x11d2cb5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11d2cb5` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11d2cb5` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11d2cb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x11d2cb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x11d2cbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x11d2cbd` | **CBRANCH** | `` | `(ram, 0x11d2d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x11d2cda` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155795a, 4), (stack, 0xffffffffffffffd0, 4), (ram...` | Indirect (virtual/computed) function call |
| 161 | `0x11d2cda` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x11d2cda` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x11d2cda` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x11d2cda` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11d2cda` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x11d2cda` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x11d2cda` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x11d2cda` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x11d2cda` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x11d2cda` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11d2cda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11d2cda` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11d2cda` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11d2cda` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11d2cda` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11d2cda` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x11d2cda` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x11d2cda` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11d2cda` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11d2cda` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11d2cda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x11d2cda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x11d2ce0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x11d2ce2` | **CBRANCH** | `` | `(ram, 0x11d2d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x11d2cea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x11d2cfd` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155795a, 4), (stack, 0xffffffffffffffd0, 4), (ram...` | Indirect (virtual/computed) function call |
| 187 | `0x11d2cfd` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x11d2cfd` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x11d2cfd` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x11d2cfd` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x11d2cfd` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x11d2cfd` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x11d2cfd` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x11d2cfd` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x11d2cfd` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x11d2cfd` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x11d2cfd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x11d2cfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x11d2d03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x11d2d05` | **CBRANCH** | `` | `(ram, 0x11d2d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x11d2d07` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x11d2d23` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x11d2d2a` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 214 | `0x11d2d2a` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x11d2d2a` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x11d2d2a` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x11d2d2a` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x11d2d2a` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x11d2d2a` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x11d2d2a` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x11d2d2a` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x11d2d2a` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x11d2d2a` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x11d2d2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x11d2d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x11d2d2a` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0x154a1f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x11d2d44` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x11d2d51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 239 | `0x11d2d51` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x11d2d51` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x11d2d51` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x11d2d51` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x11d2d51` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x11d2d51` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x11d2d51` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x11d2d51` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x11d2d51` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x11d2d51` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x11d2d51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x11d2d51` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x11d2d51` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x11d2d51` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x11d2d51` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x11d2d51` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x11d2d51` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x11d2d51` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x11d2d51` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x11d2d51` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x11d2d51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x11d2d51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x11d2d57` | **CALL** | `` | `(ram, 0xd582b0, 8), (register, 0x0, 4)` | Direct function call |
| 262 | `0x11d2d57` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x11d2d57` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x11d2d57` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x11d2d57` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x11d2d57` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x11d2d57` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x11d2d57` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x11d2d57` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x11d2d57` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x11d2d57` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x11d2d57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x11d2d57` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x11d2d57` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x11d2d57` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x11d2d57` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x11d2d57` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x11d2d57` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x11d2d57` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x11d2d57` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x11d2d57` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x11d2d57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x11d2d57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x11d2d5f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x11d2d6c` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 286 | `0x11d2d6c` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x11d2d6c` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x11d2d6c` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x11d2d6c` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x11d2d6c` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x11d2d6c` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x11d2d6c` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x11d2d6c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x11d2d6c` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x11d2d6c` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x11d2d6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x11d2d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (ram, 0x150bac4, 4), (ram, 0x150bac4...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (ram, 0x150bac8, 4), (ram, 0x150bac8...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (ram, 0x150bacc, 4), (ram, 0x150bacc...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (ram, 0x150bad0, 4), (ram, 0x150bad0...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (ram, 0x150bad4, 4), (ram, 0x150bad4...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (ram, 0x150bad8, 4), (ram, 0x150bad8...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (ram, 0x150badc, 4), (ram, 0x150badc...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (ram, 0x155794a, 4), (ram, 0x155794a...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (ram, 0x155795a, 4), (ram, 0x155795a...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x11d2d71` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x11d2d71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x11d2d75` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xffffffffffffffd0, 4)` | Indirect (virtual/computed) function call |
| 331 | `0x11d2d75` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x11d2d75` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x11d2d75` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x11d2d75` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x11d2d75` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x11d2d75` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x11d2d75` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x11d2d75` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x11d2d75` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x11d2d75` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x11d2d75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x11d2d75` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x11d2d75` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x11d2d75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x11d2d75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x11d2d75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x11d2d75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x11d2d75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x11d2d75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x11d2d75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x11d2d75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (ram, 0x150bac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (ram, 0x150bac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (ram, 0x150bacc, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (ram, 0x150bad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (ram, 0x150bad4, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (ram, 0x150bad8, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (ram, 0x150badc, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (ram, 0x155794a, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (ram, 0x155795a, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x11d2d7b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x11d2d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x11d2d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x11d2d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x11d2d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x11d2d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x11d2d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x11d2d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x11d2d7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x11d2d7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x11d2d7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x11d2d7f` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xffffffffffffffd4, 4)` | Indirect (virtual/computed) function call |
| 374 | `0x11d2d7f` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x11d2d7f` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x11d2d7f` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x11d2d7f` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x11d2d7f` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x11d2d7f` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x11d2d7f` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x11d2d7f` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x11d2d7f` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x11d2d7f` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11d2d7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x11d2d7f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x11d2d7f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x11d2d7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x11d2d7f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x11d2d7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x11d2d7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x11d2d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x11d2d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x11d2d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (ram, 0x150bac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (ram, 0x150bac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (ram, 0x150bacc, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (ram, 0x150bad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (ram, 0x150bad4, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (ram, 0x150bad8, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (ram, 0x150badc, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (ram, 0x155794a, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (ram, 0x155795a, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x11d2d85` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x11d2d85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x11d2d85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x11d2d85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x11d2d85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x11d2d85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x11d2d85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x11d2d85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x11d2d85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x11d2d85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x11d2d89` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xffffffffffffffdc, 4)` | Indirect (virtual/computed) function call |
| 415 | `0x11d2d89` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x11d2d89` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x11d2d89` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x11d2d89` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x11d2d89` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x11d2d89` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x11d2d89` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x11d2d89` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x11d2d89` | **INDIRECT** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x11d2d89` | **INDIRECT** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x11d2d89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x11d2d89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x11d2d89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x11d2d89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x11d2d89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x11d2d89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x11d2d89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x11d2d89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x11d2d89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x11d2d8f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x11d2d95` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x11d2d9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 437 | `0x11d2d9f` | **COPY** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4)` | Direct copy/assignment of a value |
| 438 | `0x11d2d9f` | **COPY** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4)` | Direct copy/assignment of a value |
| 439 | `0x11d2d9f` | **COPY** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4)` | Direct copy/assignment of a value |
| 440 | `0x11d2d9f` | **COPY** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4)` | Direct copy/assignment of a value |
| 441 | `0x11d2d9f` | **COPY** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4)` | Direct copy/assignment of a value |
| 442 | `0x11d2d9f` | **COPY** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4)` | Direct copy/assignment of a value |
| 443 | `0x11d2d9f` | **COPY** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4)` | Direct copy/assignment of a value |
| 444 | `0x11d2d9f` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 445 | `0x11d2d9f` | **COPY** | `(ram, 0x155794a, 4)` | `(ram, 0x155794a, 4)` | Direct copy/assignment of a value |
| 446 | `0x11d2d9f` | **COPY** | `(ram, 0x155795a, 4)` | `(ram, 0x155795a, 4)` | Direct copy/assignment of a value |
| 447 | `0x11d2d9f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |