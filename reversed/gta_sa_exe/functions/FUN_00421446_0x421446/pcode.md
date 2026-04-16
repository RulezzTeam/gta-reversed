# P-code Listing: `FUN_00421446`

> **Function:** `FUN_00421446` | **Entry:** `0x421446` | **Total ops:** 247

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006f2940` | `0x6f2940` | — | [method.md](../FUN_006f2940_0x6f2940/method.md) | No |
| `FUN_006f6030` | `0x6f6030` | — | [method.md](../FUN_006f6030_0x6f6030/method.md) | No |
| `FUN_006bf430` | `0x6bf430` | — | [method.md](../FUN_006bf430_0x6bf430/method.md) | No |
| `FUN_006bf820` | `0x6bf820` | — | [method.md](../FUN_006bf820_0x6bf820/method.md) | No |
| `FUN_006c8d60` | `0x6c8d60` | — | [method.md](../FUN_006c8d60_0x6c8d60/method.md) | No |
| `FUN_006ce370` | `0x6ce370` | — | [method.md](../FUN_006ce370_0x6ce370/method.md) | No |
| `FUN_006c4190` | `0x6c4190` | — | [method.md](../FUN_006c4190_0x6c4190/method.md) | No |
| `FUN_006c8e20` | `0x6c8e20` | — | [method.md](../FUN_006c8e20_0x6c8e20/method.md) | No |
| `FUN_006d03a0` | `0x6d03a0` | — | [method.md](../FUN_006d03a0_0x6d03a0/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421446` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x421448` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83741e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x42144d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x42144d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x42144d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x42144d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x42144d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x42144d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x42144d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x42144d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x42144d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x42144d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x42145a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 13 | `0x42145a` | **PTRSUB** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x42145a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000152, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x421461` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 16 | `0x421461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x421461` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x42146e` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 19 | `0x42146e` | **COPY** | `(unique, 0x100001ce, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x42147a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x7e8, 4)` | Direct function call |
| 21 | `0x42147a` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x42147a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000192, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x42147a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ce, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x42147a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x42147a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x42147a` | **COPY** | `(unique, 0x10000192, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x421486` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x421488` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x421490` | **CBRANCH** | `` | `(ram, 0x4216fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x42149e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f2940, 8), (stack, 0x4, 4)` | Direct function call |
| 31 | `0x42149e` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x42149e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x42149e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x42149e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x42149e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x4214a7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4214b2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x4214b2` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 39 | `0x4214b2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4214b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x6ac, 4)` | Direct function call |
| 41 | `0x4214b8` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4214b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000018e, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4214b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ce, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4214b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4214b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4214b8` | **COPY** | `(unique, 0x1000018e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4214c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x4214c6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4214ce` | **CBRANCH** | `` | `(ram, 0x4216fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4214dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f6030, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 51 | `0x4214dc` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4214dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4214dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4214dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4214dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x4214e5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4214f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x4214f0` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 59 | `0x4214f0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4214f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x814, 4)` | Direct function call |
| 61 | `0x4214f6` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4214f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000186, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4214f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ce, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4214f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4214f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4214f6` | **COPY** | `(unique, 0x10000186, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x421502` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x421504` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x42150c` | **CBRANCH** | `` | `(ram, 0x421573, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x421516` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6bf430, 8), (stack, 0x4, 4)` | Direct function call |
| 71 | `0x421516` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x421516` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x421516` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x421516` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x421516` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x42151b` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x0, 4), (const, 0x614, 4)` | Integer addition |
| 77 | `0x42151b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x42151b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 79 | `0x42151b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 80 | `0x42151b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x42151b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x421526` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x421531` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x421531` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 85 | `0x421531` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x421537` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x838, 4)` | Direct function call |
| 87 | `0x421537` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x421537` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000182, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x421537` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ce, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x421537` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x421537` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x421537` | **COPY** | `(unique, 0x10000182, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x421543` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x421545` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x42154d` | **CBRANCH** | `` | `(ram, 0x421573, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x421557` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6bf820, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 97 | `0x421557` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x421557` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x421557` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x421557` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x421557` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x42155c` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x0, 4), (const, 0x614, 4)` | Integer addition |
| 103 | `0x42155c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x42155c` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 105 | `0x42155c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 106 | `0x42155c` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x42155c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x421567` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x421572` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0x421572` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 111 | `0x421572` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x421573` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x421573` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x421573` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x421575` | **INT_OR** | `(unique, 0xa100, 1)` | `(ram, 0x614, 1), (const, 0x10, 1)` | Bitwise OR |
| 116 | `0x421575` | **COPY** | `(ram, 0x614, 1)` | `(unique, 0xa100, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x421580` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x42158b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x42158b` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 120 | `0x42158b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x421591` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x99c, 4)` | Direct function call |
| 122 | `0x421591` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x421591` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001a2, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x421591` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ce, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x421591` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x421591` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x421591` | **COPY** | `(unique, 0x100001a2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x42159d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x42159f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x4215a7` | **CBRANCH** | `` | `(ram, 0x4216fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x4215b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c8d60, 8), (stack, 0x4, 4)` | Direct function call |
| 132 | `0x4215b5` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4215b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4215b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4215b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4215b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x4215be` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4215c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 139 | `0x4215c9` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 140 | `0x4215c9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x4215cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x9bc, 4)` | Direct function call |
| 142 | `0x4215cf` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4215cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000019e, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4215cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ce, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4215cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4215cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4215cf` | **COPY** | `(unique, 0x1000019e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x4215db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x4215dd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x4215e5` | **CBRANCH** | `` | `(ram, 0x4216fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4215f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6ce370, 8), (stack, 0x4, 4)` | Direct function call |
| 152 | `0x4215f3` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4215f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4215f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4215f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4215f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x4215fc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x421607` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 159 | `0x421607` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 160 | `0x421607` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x42160d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa18, 4)` | Direct function call |
| 162 | `0x42160d` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x42160d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000019a, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x42160d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ce, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x42160d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x42160d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x42160d` | **COPY** | `(unique, 0x1000019a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x421619` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x42161b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x421623` | **CBRANCH** | `` | `(ram, 0x4216fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x421631` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c4190, 8), (stack, 0x4, 4)` | Direct function call |
| 172 | `0x421631` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x421631` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x421631` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x421631` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x421631` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x42163a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x421645` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 179 | `0x421645` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 180 | `0x421645` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x42164b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa04, 4)` | Direct function call |
| 182 | `0x42164b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x42164b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000196, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x42164b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ce, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x42164b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x42164b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x42164b` | **COPY** | `(unique, 0x10000196, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x421657` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x421659` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x421661` | **CBRANCH** | `` | `(ram, 0x4216fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x42166f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c8e20, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 192 | `0x42166f` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x42166f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x42166f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x42166f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x42166f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x421678` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x421683` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 199 | `0x421683` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 200 | `0x421683` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x421689` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x9f4, 4)` | Direct function call |
| 202 | `0x421689` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x421689` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x421689` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ce, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x421689` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x421689` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x421695` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x421697` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x42169f` | **CBRANCH** | `` | `(ram, 0x4216fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x4216a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d03a0, 8), (stack, 0x4, 4)` | Direct function call |
| 211 | `0x4216a9` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4216a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4216a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4216a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4216a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x4216b2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x4216bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x4216bd` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 219 | `0x4216bd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x4216c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x988, 4)` | Direct function call |
| 221 | `0x4216c3` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4216c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000018a, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4216c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001ce, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4216c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4216c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4216c3` | **COPY** | `(unique, 0x1000018a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x4216cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 228 | `0x4216d1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4216d9` | **CBRANCH** | `` | `(ram, 0x4216fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x4216e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6b0a90, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 231 | `0x4216e5` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4216e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4216e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4216e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4216e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x4216ee` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x4216f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 238 | `0x4216f9` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 239 | `0x4216f9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x4216fa` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1), (ram, ...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4216fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x4216fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x421700` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x42170b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 245 | `0x42170b` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 246 | `0x42170b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |