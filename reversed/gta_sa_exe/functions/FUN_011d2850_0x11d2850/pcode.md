# P-code Listing: `FUN_011d2850`

> **Function:** `FUN_011d2850` | **Entry:** `0x11d2850` | **Total ops:** 786

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `FUN_012a5a40` | `0x12a5a40` | — | [method.md](../FUN_012a5a40_0x12a5a40/method.md) | No |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `FUN_00d582b0` | `0xd582b0` | — | [method.md](../FUN_00d582b0_0xd582b0/method.md) | No |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `FUN_00d582d0` | `0xd582d0` | — | [method.md](../FUN_00d582d0_0xd582d0/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d2853` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11d2855` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c84f6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11d2860` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x11d2860` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x11d286d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x11d2872, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11d2872` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11d2879` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x11d2880` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x11d288a` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x11d2894` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x11d289e` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x11d28a8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x11d28b2` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x11d28bc` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x11d28ca` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x11d28d1` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 16 | `0x11d28d1` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11d28d1` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11d28d1` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11d28d1` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11d28d1` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11d28d1` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11d28d1` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11d28d1` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11d28d1` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11d28d1` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11d28d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000299, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11d28d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11d28d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11d28d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11d28d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11d28d1` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x11d28e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (ram, 0x150bac8, 4)` | Direct function call |
| 45 | `0x11d28e0` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11d28e0` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11d28e0` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x11d28e0` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11d28e0` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11d28e0` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11d28e0` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11d28e0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11d28e0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11d28e0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x11d28e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11d28e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11d28e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11d28e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11d28e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x11d28f0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x11d28f7` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (ram, 0x150bac8...` | Direct function call |
| 74 | `0x11d28f7` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11d28f7` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11d28f7` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11d28f7` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x11d28f7` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x11d28f7` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x11d28f7` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x11d28f7` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11d28f7` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x11d28f7` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x11d28f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x11d28f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x11d28f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x11d28f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x11d28f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x11d2904` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x11d290b` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 103 | `0x11d290b` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x11d290b` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x11d290b` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x11d290b` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x11d290b` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x11d290b` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x11d290b` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x11d290b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x11d290b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x11d290b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x11d290b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x11d290b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x11d290b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x11d290b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x11d290b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x11d290b` | **PTRSUB** | `(unique, 0x10000249, 4)` | `(const, 0x0, 4), (const, 0x1549f3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x11d291a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x11d2921` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (ram, 0x150bacc...` | Direct function call |
| 133 | `0x11d2921` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x11d2921` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x11d2921` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x11d2921` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x11d2921` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x11d2921` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x11d2921` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x11d2921` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11d2921` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x11d2921` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x11d2921` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x11d2921` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x11d2921` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x11d2921` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x11d2921` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x11d292e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x11d2935` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 162 | `0x11d2935` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x11d2935` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x11d2935` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11d2935` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x11d2935` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x11d2935` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x11d2935` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x11d2935` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x11d2935` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11d2935` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11d2935` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x11d2935` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x11d2935` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x11d2935` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x11d2935` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x11d2935` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(const, 0x0, 4), (const, 0x1549f40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x11d2944` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x11d294b` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (ram, 0x150bad0...` | Direct function call |
| 192 | `0x11d294b` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x11d294b` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x11d294b` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x11d294b` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x11d294b` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x11d294b` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x11d294b` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x11d294b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x11d294b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x11d294b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x11d294b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x11d294b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x11d294b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x11d294b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x11d294b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x11d2953` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x11d295e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x11d296b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (ram, 0x150bac4, 4), (unique, 0x6800...` | Indirect (virtual/computed) function call |
| 222 | `0x11d296b` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x11d296b` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x11d296b` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x11d296b` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x11d296b` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x11d296b` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x11d296b` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x11d296b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x11d296b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x11d296b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x11d296b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x11d296b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x11d296b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x11d296b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x11d296b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x11d2971` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x11d2973` | **CBRANCH** | `` | `(ram, 0x11d2b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x11d2979` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x11d2992` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffffd4, 4), (ram...` | Indirect (virtual/computed) function call |
| 253 | `0x11d2992` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x11d2992` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x11d2992` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x11d2992` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x11d2992` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x11d2992` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x11d2992` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x11d2992` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x11d2992` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x11d2992` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x11d2992` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x11d2992` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x11d2992` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x11d2992` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x11d2992` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x11d2998` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x11d299a` | **CBRANCH** | `` | `(ram, 0x11d2b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x11d29a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 283 | `0x11d29a7` | **CBRANCH** | `` | `(ram, 0x11d2b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x11d29ad` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x11d29c4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffffd4, 4), (ram...` | Indirect (virtual/computed) function call |
| 286 | `0x11d29c4` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x11d29c4` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x11d29c4` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x11d29c4` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x11d29c4` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x11d29c4` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x11d29c4` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x11d29c4` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x11d29c4` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x11d29c4` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x11d29c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x11d29c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x11d29c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x11d29c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x11d29c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x11d29ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x11d29cc` | **CBRANCH** | `` | `(ram, 0x11d2b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x11d29d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0x11d29d9` | **CBRANCH** | `` | `(ram, 0x11d2b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x11d29e5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 318 | `0x11d29e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x8, 4)` | Direct function call |
| 319 | `0x11d29e9` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x11d29e9` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x11d29e9` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x11d29e9` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x11d29e9` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x11d29e9` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x11d29e9` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x11d29e9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x11d29e9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x11d29e9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x11d29e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x11d29e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x11d29e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x11d29e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x11d29e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x11d29f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 346 | `0x11d29f8` | **CBRANCH** | `` | `(ram, 0x11d2b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x11d29fe` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x11d2a18` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffffd4, 4), (ram...` | Indirect (virtual/computed) function call |
| 349 | `0x11d2a18` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x11d2a18` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x11d2a18` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x11d2a18` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x11d2a18` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x11d2a18` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x11d2a18` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x11d2a18` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x11d2a18` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x11d2a18` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x11d2a18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x11d2a18` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x11d2a18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x11d2a18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x11d2a18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x11d2a1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x11d2a20` | **CBRANCH** | `` | `(ram, 0x11d2b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x11d2a26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 379 | `0x11d2a2d` | **CBRANCH** | `` | `(ram, 0x11d2b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x11d2a33` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x11d2a3a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 382 | `0x11d2a4f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffffd4, 4), (ram...` | Indirect (virtual/computed) function call |
| 383 | `0x11d2a4f` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11d2a4f` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x11d2a4f` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x11d2a4f` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x11d2a4f` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x11d2a4f` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x11d2a4f` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x11d2a4f` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x11d2a4f` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x11d2a4f` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x11d2a4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x11d2a4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x11d2a55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 411 | `0x11d2a57` | **CBRANCH** | `` | `(ram, 0x11d2b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x11d2a6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5a40, 8), (stack, 0xffffffffffffff34, 4), (sta...` | Direct function call |
| 413 | `0x11d2a6a` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x11d2a6a` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x11d2a6a` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x11d2a6a` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x11d2a6a` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x11d2a6a` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x11d2a6a` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x11d2a6a` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x11d2a6a` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x11d2a6a` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x11d2a6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x11d2a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x11d2a80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5a40, 8), (const, 0x8, 4), (stack, 0x4, 4), (c...` | Direct function call |
| 440 | `0x11d2a80` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x11d2a80` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x11d2a80` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x11d2a80` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x11d2a80` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x11d2a80` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x11d2a80` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x11d2a80` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x11d2a80` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x11d2a80` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x11d2a80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x11d2a80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x11d2a80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x11d2a80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x11d2a80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x11d2a91` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 467 | `0x11d2a99` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x11d2a9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0xffffffffffffff38, 4)` | Integer equality comparison (==) |
| | | | | | |
| 469 | `0x11d2aa5` | **CBRANCH** | `` | `(ram, 0x11d2b24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x11d2aaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x11d2ab0` | **CBRANCH** | `` | `(ram, 0x11d2b24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x11d2ab2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x11d2ad4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x11d2adb` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 475 | `0x11d2adb` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x11d2adb` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x11d2adb` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x11d2adb` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x11d2adb` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x11d2adb` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x11d2adb` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x11d2adb` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x11d2adb` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x11d2adb` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x11d2adb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x11d2adb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x11d2adb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x11d2adb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x11d2adb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x11d2adb` | **PTRSUB** | `(unique, 0x10000251, 4)` | `(const, 0x0, 4), (const, 0x1549f48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 503 | `0x11d2af5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x11d2b02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 505 | `0x11d2b02` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x11d2b02` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x11d2b02` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x11d2b02` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x11d2b02` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x11d2b02` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x11d2b02` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x11d2b02` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x11d2b02` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x11d2b02` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x11d2b02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x11d2b02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x11d2b02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x11d2b02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x11d2b02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x11d2b08` | **CALL** | `` | `(ram, 0xd582b0, 8), (register, 0x0, 4)` | Direct function call |
| 533 | `0x11d2b08` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x11d2b08` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x11d2b08` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x11d2b08` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x11d2b08` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x11d2b08` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x11d2b08` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x11d2b08` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x11d2b08` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x11d2b08` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x11d2b08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x11d2b08` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x11d2b08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x11d2b08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x11d2b08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x11d2b10` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x11d2b1d` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 562 | `0x11d2b1d` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x11d2b1d` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x11d2b1d` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x11d2b1d` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x11d2b1d` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x11d2b1d` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x11d2b1d` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x11d2b1d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x11d2b1d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x11d2b1d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x11d2b1d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x11d2b1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x11d2b22` | **BRANCH** | `` | `(ram, 0x11d2b8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 590 | `0x11d2b3f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffd72c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 591 | `0x11d2b46` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 592 | `0x11d2b46` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x11d2b46` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x11d2b46` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x11d2b46` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x11d2b46` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x11d2b46` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x11d2b46` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x11d2b46` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x11d2b46` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x11d2b46` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x11d2b46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x11d2b46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x11d2b46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x11d2b46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x11d2b46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x11d2b46` | **PTRSUB** | `(unique, 0x10000255, 4)` | `(const, 0x0, 4), (const, 0x154a060, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 620 | `0x11d2b60` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x11d2b6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 622 | `0x11d2b6d` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x11d2b6d` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x11d2b6d` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x11d2b6d` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x11d2b6d` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x11d2b6d` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x11d2b6d` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x11d2b6d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x11d2b6d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x11d2b6d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x11d2b6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x11d2b6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 649 | `0x11d2b73` | **CALL** | `` | `(ram, 0xd582d0, 8), (register, 0x0, 4)` | Direct function call |
| 650 | `0x11d2b73` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x11d2b73` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x11d2b73` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x11d2b73` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x11d2b73` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x11d2b73` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x11d2b73` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x11d2b73` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x11d2b73` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x11d2b73` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x11d2b73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x11d2b73` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x11d2b73` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x11d2b73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x11d2b73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x11d2b7b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x11d2b88` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 679 | `0x11d2b88` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x11d2b88` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x11d2b88` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x11d2b88` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x11d2b88` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x11d2b88` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x11d2b88` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x11d2b88` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x11d2b88` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x11d2b88` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x11d2b88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x11d2b88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x11d2b88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x11d2b88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x11d2b88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 706 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (ram, 0x150bac4, 4), (ram, 0x150bac4...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (ram, 0x150bac8, 4), (ram, 0x150bac8...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (ram, 0x150bacc, 4), (ram, 0x150bacc...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (ram, 0x150bad0, 4), (ram, 0x150bad0...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (ram, 0x150bad4, 4), (ram, 0x150bad4...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (ram, 0x150bad8, 4), (ram, 0x150bad8...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (ram, 0x150badc, 4), (ram, 0x150badc...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x11d2b8d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x11d2b8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 733 | `0x11d2b91` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xffffffffffffffd4, 4)` | Indirect (virtual/computed) function call |
| 734 | `0x11d2b91` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x11d2b91` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x11d2b91` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x11d2b91` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x11d2b91` | **INDIRECT** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x11d2b91` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x11d2b91` | **INDIRECT** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x11d2b91` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x11d2b91` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x11d2b91` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x11d2b91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x11d2b91` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x11d2b91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x11d2b91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x11d2b91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x11d2b97` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 761 | `0x11d2b97` | **MULTIEQUAL** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (ram, 0x150bac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x11d2b97` | **MULTIEQUAL** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (ram, 0x150bac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x11d2b97` | **MULTIEQUAL** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (ram, 0x150bacc, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x11d2b97` | **MULTIEQUAL** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (ram, 0x150bad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x11d2b97` | **MULTIEQUAL** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4), (ram, 0x150bad4, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x11d2b97` | **MULTIEQUAL** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (ram, 0x150bad8, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x11d2b97` | **MULTIEQUAL** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4), (ram, 0x150badc, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x11d2b97` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x11d2b97` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x11d2b97` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x11d2b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x11d2b97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 773 | `0x11d2b9d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 774 | `0x11d2ba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 775 | `0x11d2ba7` | **COPY** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4)` | Direct copy/assignment of a value |
| 776 | `0x11d2ba7` | **COPY** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4)` | Direct copy/assignment of a value |
| 777 | `0x11d2ba7` | **COPY** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4)` | Direct copy/assignment of a value |
| 778 | `0x11d2ba7` | **COPY** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4)` | Direct copy/assignment of a value |
| 779 | `0x11d2ba7` | **COPY** | `(ram, 0x150bad4, 4)` | `(ram, 0x150bad4, 4)` | Direct copy/assignment of a value |
| 780 | `0x11d2ba7` | **COPY** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4)` | Direct copy/assignment of a value |
| 781 | `0x11d2ba7` | **COPY** | `(ram, 0x150badc, 4)` | `(ram, 0x150badc, 4)` | Direct copy/assignment of a value |
| 782 | `0x11d2ba7` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 783 | `0x11d2ba7` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 784 | `0x11d2ba7` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| 785 | `0x11d2ba7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |