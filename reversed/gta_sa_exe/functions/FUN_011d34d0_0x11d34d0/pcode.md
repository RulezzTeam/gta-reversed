_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_011d34d0`

> **Function:** `FUN_011d34d0` | **Entry:** `0x11d34d0` | **Total ops:** 1407

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01138b70` | `0x1138b70` | — | [method.md](../FUN_01138b70_0x1138b70/method.md) | No |
| `FUN_00d44440` | `0xd44440` | — | [method.md](../FUN_00d44440_0xd44440/method.md) | No |
| `FUN_00d446c0` | `0xd446c0` | — | [method.md](../FUN_00d446c0_0xd446c0/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `FUN_01134db0` | `0x1134db0` | — | [method.md](../FUN_01134db0_0x1134db0/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_00f73370` | `0xf73370` | — | [method.md](../FUN_00f73370_0xf73370/method.md) | No |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_010932f0` | `0x10932f0` | — | [method.md](../FUN_010932f0_0x10932f0/method.md) | No |
| `FUN_012a3d20` | `0x12a3d20` | — | [method.md](../FUN_012a3d20_0x12a3d20/method.md) | No |
| `FUN_012a3d80` | `0x12a3d80` | — | [method.md](../FUN_012a3d80_0x12a3d80/method.md) | No |
| `FUN_011d3420` | `0x11d3420` | — | [method.md](../FUN_011d3420_0x11d3420/method.md) | No |
| `FUN_012a3ec0` | `0x12a3ec0` | — | [method.md](../FUN_012a3ec0_0x12a3ec0/method.md) | No |
| `FUN_012a7240` | `0x12a7240` | — | [method.md](../FUN_012a7240_0x12a7240/method.md) | No |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `FUN_011d33c0` | `0x11d33c0` | — | [method.md](../FUN_011d33c0_0x11d33c0/method.md) | No |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |
| `FUN_011689e0` | `0x11689e0` | — | [method.md](../FUN_011689e0_0x11689e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char * | char | — |
| uint | uint | — |
| float | float | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d34d3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11d34d5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c8578, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11d34e0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x11d34e0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x11d34ed` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x11d34f2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11d34f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138b70, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x11d34f4` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11d34f4` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11d34f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000668, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11d34f4` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11d34f4` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11d34f4` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11d34f4` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11d34f4` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11d34f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11d34f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11d34f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11d34f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11d34f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11d34f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11d34f4` | **COPY** | `(unique, 0x10000668, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x11d34fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x11d34fe` | **CBRANCH** | `` | `(ram, 0x11d3529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x11d3500` | **PTRSUB** | `(stack, 0xffffffffffff423c, 4)` | `(const, 0x0, 4), (const, 0x154a7bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x11d350b` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100005db, 4)` | Direct function call |
| 25 | `0x11d350b` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11d350b` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11d350b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11d350b` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11d350b` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11d350b` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11d350b` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11d350b` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11d350b` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11d350b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11d350b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11d350b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11d350b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11d350b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11d350b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11d350b` | **PTRSUB** | `(unique, 0x100005db, 4)` | `(const, 0x0, 4), (const, 0x154a7bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x11d3512` | **CALL** | `` | `(ram, 0xd446c0, 8)` | Direct function call |
| 42 | `0x11d3512` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11d3512` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11d3512` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11d3512` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11d3512` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11d3512` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x11d3512` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11d3512` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11d3512` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11d3512` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11d3512` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11d3512` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11d3512` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x11d3512` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11d3512` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x11d3518` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x11d351f` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4)` | Direct function call |
| 59 | `0x11d351f` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11d351f` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11d351f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11d351f` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11d351f` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11d351f` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11d351f` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11d351f` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11d351f` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11d351f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11d351f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11d351f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11d351f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11d351f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11d351f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x11d3527` | **BRANCH** | `` | `(ram, 0x11d3550, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x11d3529` | **PTRSUB** | `(stack, 0xffffffffffff423c, 4)` | `(const, 0x0, 4), (const, 0x154a7cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x11d3534` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x100005df, 4)` | Direct function call |
| 77 | `0x11d3534` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x11d3534` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x11d3534` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x11d3534` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x11d3534` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11d3534` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x11d3534` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x11d3534` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11d3534` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x11d3534` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x11d3534` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x11d3534` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x11d3534` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x11d3534` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x11d3534` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x11d3534` | **PTRSUB** | `(unique, 0x100005df, 4)` | `(const, 0x0, 4), (const, 0x154a7cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x11d353b` | **CALL** | `` | `(ram, 0xd446c0, 8)` | Direct function call |
| 94 | `0x11d353b` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x11d353b` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x11d353b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x11d353b` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x11d353b` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x11d353b` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x11d353b` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x11d353b` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x11d353b` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x11d353b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x11d353b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x11d353b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x11d353b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x11d353b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x11d353b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x11d3541` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x11d3548` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4)` | Direct function call |
| 111 | `0x11d3548` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x11d3548` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x11d3548` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x11d3548` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x11d3548` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x11d3548` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x11d3548` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x11d3548` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x11d3548` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x11d3548` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11d3548` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x11d3548` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11d3548` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x11d3548` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x11d3548` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x11d3550` | **MULTIEQUAL** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (ram, 0x150bae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x11d3550` | **MULTIEQUAL** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (ram, 0x154a880, 8)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x11d3550` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (stack, 0xffffffffffff423...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (stack, 0xffffffffffffee9...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x11d3550` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x11d355a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x11d3561` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4)` | Direct function call |
| 143 | `0x11d3561` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11d3561` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11d3561` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11d3561` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11d3561` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11d3561` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11d3561` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x11d3561` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x11d3561` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x11d3561` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x11d3561` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x11d3561` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x11d3561` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x11d3561` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x11d3561` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x11d3569` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x11d3575` | **CALL** | `(unique, 0x10000670, 4)` | `(ram, 0x1134db0, 8)` | Direct function call |
| 160 | `0x11d3575` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x11d3575` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x11d3575` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x11d3575` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x11d3575` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11d3575` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x11d3575` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x11d3575` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x11d3575` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x11d3575` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x11d3575` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11d3575` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11d3575` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11d3575` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11d3575` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11d3575` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11d3575` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x11d3584` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| 178 | `0x11d3584` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11d3584` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11d3584` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11d3584` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x11d3584` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x11d3584` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x11d3584` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x11d3584` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x11d3584` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x11d3584` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x11d3584` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x11d3584` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x11d3584` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x11d3584` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x11d3584` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x11d3584` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x11d3584` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x11d3596` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (unique, 0x100005d7, 4), (stack, 0xf...` | Direct function call |
| 196 | `0x11d3596` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x11d3596` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x11d3596` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x11d3596` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x11d3596` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x11d3596` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x11d3596` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x11d3596` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x11d3596` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x11d3596` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x11d3596` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x11d3596` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x11d3596` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x11d3596` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x11d3596` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x11d3596` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x11d3596` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x11d3596` | **PTRSUB** | `(unique, 0x100005d7, 4)` | `(const, 0x0, 4), (const, 0x150baec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x11d359e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x11d35a0` | **CBRANCH** | `` | `(ram, 0x11d35ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x11d35a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x11d35a7` | **BRANCH** | `` | `(ram, 0x11d3c37, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x11d35af` | **CALL** | `` | `(ram, 0xf73370, 8)` | Direct function call |
| 219 | `0x11d35af` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x11d35af` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x11d35af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x11d35af` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x11d35af` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x11d35af` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x11d35af` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x11d35af` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x11d35af` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x11d35af` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x11d35af` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x11d35af` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x11d35af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x11d35af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x11d35af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x11d35af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x11d35af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x11d35ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (ram, 0x150bae8, 4)` | Direct function call |
| 237 | `0x11d35ba` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x11d35ba` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x11d35ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x11d35ba` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x11d35ba` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x11d35ba` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x11d35ba` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x11d35ba` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x11d35ba` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x11d35ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x11d35ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x11d35ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x11d35ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x11d35ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x11d35ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x11d35ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x11d35ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x11d35d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x11d35d5` | **CBRANCH** | `` | `(ram, 0x11d3c28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x11d35ef` | **CALL** | `` | `(ram, 0x10932f0, 8), (unique, 0x100005d3, 4), (const, 0x0...` | Direct function call |
| 257 | `0x11d35ef` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x11d35ef` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x11d35ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x11d35ef` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x11d35ef` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(register, 0x0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x11d35ef` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x11d35ef` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x11d35ef` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x11d35ef` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x11d35ef` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x11d35ef` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x11d35ef` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x11d35ef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x11d35ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x11d35ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000066c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x11d35ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x11d35ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x11d35ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x11d35ef` | **PTRSUB** | `(unique, 0x100005d3, 4)` | `(const, 0x0, 4), (const, 0x150baec, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x11d35ef` | **COPY** | `(unique, 0x1000066c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x11d35fe` | **CALL** | `` | `(ram, 0x12a3d20, 8)` | Direct function call |
| 278 | `0x11d35fe` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x11d35fe` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x11d35fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x11d35fe` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x11d35fe` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x11d35fe` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x11d35fe` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x11d35fe` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x11d35fe` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x11d35fe` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x11d35fe` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x11d35fe` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x11d35fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x11d35fe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x11d35fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x11d35fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x11d35fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x11d35fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x11d3603` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x11d360a` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x11d3614` | **BRANCH** | `` | `(ram, 0x11d3625, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x11d361c` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 300 | `0x11d3625` | **MULTIEQUAL** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (ram, 0x150bae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x11d3625` | **MULTIEQUAL** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (ram, 0x154a880, 8)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x11d3625` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (stack, 0xffffffffffff423...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (stack, 0xffffffffffffce9...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (stack, 0xffffffffffffee9...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x11d3625` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x11d362b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3d80, 8)` | Direct function call |
| 320 | `0x11d362b` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x11d362b` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x11d362b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x11d362b` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x11d362b` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x11d362b` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x11d362b` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x11d362b` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x11d362b` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x11d362b` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x11d362b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x11d362b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x11d362b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x11d362b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x11d362b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x11d362b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x11d362b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x11d362b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x11d362b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x11d3636` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffeb8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 340 | `0x11d3636` | **CBRANCH** | `` | `(ram, 0x11d3bfe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x11d3647` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x381, 4)` | Integer addition |
| | | | | | |
| 342 | `0x11d3657` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x11d365e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 344 | `0x11d365e` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x11d365e` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x11d365e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x11d365e` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x11d365e` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x11d365e` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x11d365e` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x11d365e` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x11d365e` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x11d365e` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x11d365e` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x11d365e` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x11d365e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x11d365e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x11d365e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x11d365e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x11d365e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x11d365e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x11d365e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x11d3666` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 364 | `0x11d3668` | **CBRANCH** | `` | `(ram, 0x11d3676, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x11d366d` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 366 | `0x11d3676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x11d3681` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x481, 4)` | Integer addition |
| | | | | | |
| 368 | `0x11d3691` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x11d3698` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 370 | `0x11d3698` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x11d3698` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x11d3698` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x11d3698` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x11d3698` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x11d3698` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x11d3698` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x11d3698` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x11d3698` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x11d3698` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x11d3698` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x11d3698` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x11d3698` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x11d3698` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11d3698` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x11d3698` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x11d3698` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x11d3698` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x11d3698` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x11d36a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 390 | `0x11d36a2` | **CBRANCH** | `` | `(ram, 0x11d36b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x11d36a7` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 392 | `0x11d36b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x11d36bb` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x581, 4)` | Integer addition |
| | | | | | |
| 394 | `0x11d36cb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x11d36d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 396 | `0x11d36d2` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x11d36d2` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x11d36d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x11d36d2` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x11d36d2` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x11d36d2` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x11d36d2` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x11d36d2` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x11d36d2` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x11d36d2` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x11d36d2` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x11d36d2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x11d36d2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x11d36d2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x11d36d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x11d36d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x11d36d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x11d36d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x11d36d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x11d36da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 416 | `0x11d36dc` | **CBRANCH** | `` | `(ram, 0x11d36ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x11d36e1` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 418 | `0x11d36ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 419 | `0x11d36f5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x181, 4)` | Integer addition |
| | | | | | |
| 420 | `0x11d3705` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 421 | `0x11d370c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 422 | `0x11d370c` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x11d370c` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x11d370c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x11d370c` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x11d370c` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x11d370c` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x11d370c` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x11d370c` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x11d370c` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x11d370c` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x11d370c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x11d370c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x11d370c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x11d370c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x11d370c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x11d370c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x11d370c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x11d370c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x11d370c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x11d3714` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 442 | `0x11d3716` | **CBRANCH** | `` | `(ram, 0x11d3724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x11d371b` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 444 | `0x11d3724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 445 | `0x11d372f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x69d, 4)` | Integer addition |
| | | | | | |
| 446 | `0x11d373f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 447 | `0x11d3746` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 448 | `0x11d3746` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x11d3746` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x11d3746` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x11d3746` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x11d3746` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x11d3746` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x11d3746` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x11d3746` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x11d3746` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x11d3746` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x11d3746` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x11d3746` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x11d3746` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x11d3746` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x11d3746` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x11d3746` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x11d3746` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x11d3746` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x11d3746` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x11d374e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x11d3750` | **CBRANCH** | `` | `(ram, 0x11d375e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x11d3755` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 470 | `0x11d375e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x11d3769` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x6dd, 4)` | Integer addition |
| | | | | | |
| 472 | `0x11d3779` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x11d3780` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 474 | `0x11d3780` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x11d3780` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x11d3780` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x11d3780` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x11d3780` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x11d3780` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x11d3780` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x11d3780` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x11d3780` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x11d3780` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x11d3780` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x11d3780` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x11d3780` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x11d3780` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x11d3780` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x11d3780` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x11d3780` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x11d3780` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x11d3780` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x11d3788` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 494 | `0x11d378a` | **CBRANCH** | `` | `(ram, 0x11d3798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x11d378f` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 496 | `0x11d3798` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 497 | `0x11d37a3` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x8dd, 4)` | Integer addition |
| | | | | | |
| 498 | `0x11d37b3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 499 | `0x11d37ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 500 | `0x11d37ba` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x11d37ba` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x11d37ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x11d37ba` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x11d37ba` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x11d37ba` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x11d37ba` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x11d37ba` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x11d37ba` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x11d37ba` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x11d37ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x11d37ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x11d37ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x11d37ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x11d37ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x11d37ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x11d37ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x11d37ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x11d37ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x11d37c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 520 | `0x11d37c4` | **CBRANCH** | `` | `(ram, 0x11d37d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x11d37c9` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 522 | `0x11d37d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x11d37dd` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x9dd, 4)` | Integer addition |
| | | | | | |
| 524 | `0x11d37ed` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 525 | `0x11d37f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 526 | `0x11d37f4` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x11d37f4` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x11d37f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x11d37f4` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x11d37f4` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x11d37f4` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x11d37f4` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x11d37f4` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x11d37f4` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x11d37f4` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x11d37f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x11d37f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x11d37f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x11d37f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x11d37f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x11d37f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x11d37f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x11d37f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x11d37f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x11d37fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 546 | `0x11d37fe` | **CBRANCH** | `` | `(ram, 0x11d380c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x11d3803` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 548 | `0x11d380c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 549 | `0x11d3817` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xbdd, 4)` | Integer addition |
| | | | | | |
| 550 | `0x11d3827` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 551 | `0x11d382e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 552 | `0x11d382e` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x11d382e` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x11d382e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x11d382e` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x11d382e` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x11d382e` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x11d382e` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x11d382e` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x11d382e` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x11d382e` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x11d382e` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x11d382e` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x11d382e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x11d382e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x11d382e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x11d382e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x11d382e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x11d382e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x11d382e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 571 | `0x11d3836` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 572 | `0x11d3838` | **CBRANCH** | `` | `(ram, 0x11d3846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x11d383d` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 574 | `0x11d3846` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 575 | `0x11d3851` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xedd, 4)` | Integer addition |
| | | | | | |
| 576 | `0x11d3861` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 577 | `0x11d3868` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 578 | `0x11d3868` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x11d3868` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x11d3868` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x11d3868` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x11d3868` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x11d3868` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x11d3868` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x11d3868` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x11d3868` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x11d3868` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x11d3868` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x11d3868` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x11d3868` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x11d3868` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x11d3868` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x11d3868` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x11d3868` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x11d3868` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x11d3868` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x11d3870` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 598 | `0x11d3872` | **CBRANCH** | `` | `(ram, 0x11d3880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x11d3877` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 600 | `0x11d3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 601 | `0x11d388b` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x10dd, 4)` | Integer addition |
| | | | | | |
| 602 | `0x11d389b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 603 | `0x11d38a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11d3420, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 604 | `0x11d38a2` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x11d38a2` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x11d38a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x11d38a2` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x11d38a2` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x11d38a2` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x11d38a2` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x11d38a2` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x11d38a2` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x11d38a2` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x11d38a2` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x11d38a2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x11d38a2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x11d38a2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x11d38a2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x11d38a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x11d38a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x11d38a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x11d38a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x11d38aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 624 | `0x11d38ac` | **CBRANCH** | `` | `(ram, 0x11d38ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x11d38b1` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 626 | `0x11d38ba` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| 627 | `0x11d38ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 628 | `0x11d38c4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 629 | `0x11d38cb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 630 | `0x11d38e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3ec0, 8), (stack, 0xfffffffffffffeb8, 4), (con...` | Direct function call |
| 631 | `0x11d38e1` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x11d38e1` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x11d38e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x11d38e1` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x11d38e1` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x11d38e1` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x11d38e1` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x11d38e1` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x11d38e1` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x11d38e1` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x11d38e1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x11d38e1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x11d38e1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x11d38e1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x11d38e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x11d38e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x11d38e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x11d38e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x11d38e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 650 | `0x11d38ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 651 | `0x11d38f3` | **CBRANCH** | `` | `(ram, 0x11d3bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x11d3900` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 4), (stack, 0xfffffffffffffeb0, 4)` | Signed integer less-than (<) |
| 653 | `0x11d3900` | **CBRANCH** | `` | `(ram, 0x11d3bf1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x11d390d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 655 | `0x11d391b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 656 | `0x11d3922` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7240, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 657 | `0x11d3922` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x11d3922` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x11d3922` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x11d3922` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x11d3922` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x11d3922` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x11d3922` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x11d3922` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x11d3922` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x11d3922` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x11d3922` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x11d3922` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x11d3922` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x11d3922` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x11d3922` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x11d3922` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x11d3922` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x11d3922` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x11d3922` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x11d3930` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 677 | `0x11d3937` | **CBRANCH** | `` | `(ram, 0x11d3b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x11d394b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffba94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 679 | `0x11d3952` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 680 | `0x11d3952` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x11d3952` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x11d3952` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x11d3952` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x11d3952` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x11d3952` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x11d3952` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x11d3952` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x11d3952` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x11d3952` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(register, 0x0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x11d3952` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x11d3952` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x11d3952` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x11d3952` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x11d3952` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x11d3952` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x11d3952` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x11d3952` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x11d3952` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x11d3952` | **PTRSUB** | `(unique, 0x100005e3, 4)` | `(const, 0x0, 4), (const, 0x154a800, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 700 | `0x11d396c` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 701 | `0x11d396c` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x11d3976` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 703 | `0x11d3976` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x11d3976` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x11d3976` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x11d3976` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x11d3976` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x11d3976` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x11d3976` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x11d3976` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x11d3976` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x11d3976` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x11d3976` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x11d3976` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x11d3976` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x11d3976` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x11d3976` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x11d3976` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x11d3976` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x11d3976` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x11d3976` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x11d3976` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x11d3984` | **CALL** | `` | `(ram, 0x11d33c0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (r...` | Direct function call |
| 724 | `0x11d3984` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x11d3984` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x11d3984` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x11d3984` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x11d3984` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x11d3984` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x11d3984` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x11d3984` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x11d3984` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x11d3984` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x11d3984` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x11d3984` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x11d3984` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x11d3984` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x11d3984` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x11d3984` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x11d3984` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x11d3984` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x11d3984` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x11d3984` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 744 | `0x11d398c` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x11d3996` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 746 | `0x11d3996` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x11d3996` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x11d3996` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x11d3996` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x11d3996` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x11d3996` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x11d3996` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x11d3996` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x11d3996` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x11d3996` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x11d3996` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x11d3996` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x11d3996` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x11d3996` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x11d3996` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x11d3996` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x11d3996` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x11d3996` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x11d3996` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x11d3996` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x11d39a1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000057d, 4), (stack, 0xffffffffffffee9c, 4)` | Floating-point less-than-or-equal |
| 767 | `0x11d39a1` | **FLOAT2FLOAT** | `(unique, 0x1000057d, 4)` | `(ram, 0x154a880, 8)` | P-code operation |
| | | | | | |
| 768 | `0x11d39ac` | **CBRANCH** | `` | `(ram, 0x11d3a0f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 769 | `0x11d39b3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffa690, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 770 | `0x11d39ba` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 771 | `0x11d39ba` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x11d39ba` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x11d39ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x11d39ba` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x11d39ba` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x11d39ba` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x11d39ba` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x11d39ba` | **INDIRECT** | `(stack, 0xffffffffffffeea4, 4)` | `(stack, 0xffffffffffffeea4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x11d39ba` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x11d39ba` | **INDIRECT** | `(stack, 0xffffffffffffeeac, 4)` | `(stack, 0xffffffffffffeeac, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x11d39ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x11d39ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x11d39ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x11d39ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x11d39ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x11d39ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x11d39ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x11d39ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x11d39ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x11d39ba` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x11d39ba` | **PTRSUB** | `(unique, 0x100005e7, 4)` | `(const, 0x0, 4), (const, 0x154a818, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 792 | `0x11d39d4` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 793 | `0x11d39de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 794 | `0x11d39de` | **INDIRECT** | `(ram, 0x150bae8, 4)` | `(ram, 0x150bae8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x11d39de` | **INDIRECT** | `(ram, 0x154a880, 8)` | `(ram, 0x154a880, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x11d39de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x11d39de` | **INDIRECT** | `(stack, 0xffffffffffff423c, 4)` | `(stack, 0xffffffffffff423c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x11d39de` | **INDIRECT** | `(stack, 0xffffffffffffce98, 4)` | `(stack, 0xffffffffffffce98, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x11d39de` | **INDIRECT** | `(stack, 0xffffffffffffee9c, 4)` | `(stack, 0xffffffffffffee9c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x11d39de` | **INDIRECT** | `(stack, 0xffffffffffffeea0, 4)` | `(stack, 0xffffffffffffeea0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)