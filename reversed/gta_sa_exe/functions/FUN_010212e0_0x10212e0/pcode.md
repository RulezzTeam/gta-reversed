# P-code Listing: `FUN_010212e0`

> **Function:** `FUN_010212e0` | **Entry:** `0x10212e0` | **Total ops:** 172

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01021500` | `0x1021500` | — | [method.md](../FUN_01021500_0x1021500/method.md) | No |
| `FUN_01134cb0` | `0x1134cb0` | — | [method.md](../FUN_01134cb0_0x1134cb0/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_00f73370` | `0xf73370` | — | [method.md](../FUN_00f73370_0xf73370/method.md) | No |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_010932f0` | `0x10932f0` | — | [method.md](../FUN_010932f0_0x10932f0/method.md) | No |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `FUN_01021470` | `0x1021470` | — | [method.md](../FUN_01021470_0x1021470/method.md) | No |
| `FUN_010214a0` | `0x10214a0` | — | [method.md](../FUN_010214a0_0x10214a0/method.md) | No |
| `FUN_01168d10` | `0x1168d10` | — | [method.md](../FUN_01168d10_0x1168d10/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10212e3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10212e5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c0eae, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x10212f0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x10212f0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x10212fe` | **CALL** | `` | `(ram, 0x1021500, 8)` | Direct function call |
| 5 | `0x10212fe` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x10212fe` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x10212fe` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x10212fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000012f, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x10212fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x10212fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x10212fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x10212fe` | **COPY** | `(unique, 0x1000012f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1021308` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x1021314` | **CALL** | `(unique, 0x10000133, 4)` | `(ram, 0x1134cb0, 8), (unique, 0x10000123, 4), (unique, 0x...` | Direct function call |
| 15 | `0x1021314` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1021314` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1021314` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1021314` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1021314` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1021314` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1021314` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1021314` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0x153d330, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x1021314` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1021323` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| 25 | `0x1021323` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1021323` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1021323` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1021323` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1021323` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1021323` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1021323` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1021323` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x1021335` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (unique, 0x1000011f, 4), (stack, 0xf...` | Direct function call |
| 34 | `0x1021335` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1021335` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1021335` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1021335` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1021335` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1021335` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1021335` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1021335` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1021335` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x143682c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x102133d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x102133f` | **CBRANCH** | `` | `(ram, 0x1021348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1021341` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1021343` | **BRANCH** | `` | `(ram, 0x1021457, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x102134b` | **CALL** | `` | `(ram, 0xf73370, 8)` | Direct function call |
| 48 | `0x102134b` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x102134b` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x102134b` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x102134b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x102134b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x102134b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x102134b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x102134b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1021356` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (ram, 0x1436828, 4)` | Direct function call |
| 57 | `0x1021356` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1021356` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1021356` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1021356` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1021356` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1021356` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1021356` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1021356` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x102136d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x1021371` | **CBRANCH** | `` | `(ram, 0x102137a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x1021373` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x1021375` | **BRANCH** | `` | `(ram, 0x1021457, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x102138e` | **CALL** | `` | `(ram, 0x10932f0, 8), (unique, 0x1000011b, 4), (const, 0x0...` | Direct function call |
| 70 | `0x102138e` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x102138e` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x102138e` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x102138e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x102138e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x102138e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x102138e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x102138e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x102138e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x102138e` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0x143682c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x1021398` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x102c, 4)` | Direct function call |
| 81 | `0x1021398` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1021398` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1021398` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1021398` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1021398` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1021398` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1021398` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1021398` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1021398` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x10213a6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x10213ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x10213b4` | **CBRANCH** | `` | `(ram, 0x10213c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x10213bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1021470, 8)` | Direct function call |
| 94 | `0x10213bc` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x10213bc` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x10213bc` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x10213bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x10213bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x10213bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x10213bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x10213bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x10213bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x10213c7` | **BRANCH** | `` | `(ram, 0x10213d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x10213c9` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x10213d3` | **MULTIEQUAL** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (ram, 0x13945c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x10213d3` | **MULTIEQUAL** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (ram, 0x1436828, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x10213d3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x10213d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x10213d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x10213d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x10213d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x10213d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x10213df` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x10213ec` | **COPY** | `(ram, 0x13945c4, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x10213fc` | **CALL** | `` | `(ram, 0x10214a0, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 116 | `0x10213fc` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x10213fc` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x10213fc` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x10213fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x10213fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x10213fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x10213fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x10213fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x10213fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x102140e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1168d10, 8), (const, 0x0, 4), (unique, 0x10000117...` | Direct function call |
| 126 | `0x102140e` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x102140e` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x102140e` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x102140e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x102140e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x102140e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x102140e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x102140e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x102140e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x102140e` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0x13945cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x1021418` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x102141f` | **CBRANCH** | `` | `(ram, 0x102143d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x1021431` | **CALL** | `` | `(ram, 0x115ced8, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 139 | `0x1021431` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1021431` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(register, 0x0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1021431` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1021431` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1021431` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1021431` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1021431` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1021431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1021431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x1021439` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x102143b` | **BRANCH** | `` | `(ram, 0x1021457, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x102144d` | **CALL** | `` | `(ram, 0x115ced8, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 151 | `0x102144d` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x102144d` | **INDIRECT** | `(ram, 0x13945c8, 4)` | `(register, 0x0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x102144d` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x102144d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x102144d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x102144d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x102144d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x102144d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x102144d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x1021455` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x1021457` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1021457` | **MULTIEQUAL** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (ram, 0x13945c4, 4), (ram, 0x13945c4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1021457` | **MULTIEQUAL** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4), (ram, 0x13945c8, 4), (ram, 0x13945c8...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1021457` | **MULTIEQUAL** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (ram, 0x1436828, 4), (ram, 0x1436828...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1021457` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x102145a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x1021464` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 168 | `0x1021464` | **COPY** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4)` | Direct copy/assignment of a value |
| 169 | `0x1021464` | **COPY** | `(ram, 0x13945c8, 4)` | `(ram, 0x13945c8, 4)` | Direct copy/assignment of a value |
| 170 | `0x1021464` | **COPY** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4)` | Direct copy/assignment of a value |
| 171 | `0x1021464` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |