# P-code Listing: `FUN_00439236`

> **Function:** `FUN_00439236` | **Entry:** `0x439236` | **Total ops:** 188

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015703e0` | `0x40bda0` | — | [method.md](../thunk_FUN_015703e0_0x40bda0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005a8080` | `0x5a8080` | — | [method.md](../FUN_005a8080_0x5a8080/method.md) | No |
| `FUN_005a82c0` | `0x5a82c0` | — | [method.md](../FUN_005a82c0_0x5a82c0/method.md) | No |
| `thunk_FUN_00402157` | `0x72a4f0` | — | [method.md](../thunk_FUN_00402157_0x72a4f0/method.md) | No |
| `FUN_00439a10` | `0x439a10` | — | [method.md](../FUN_00439a10_0x439a10/method.md) | No |
| `FUN_0040afa0` | `0x40afa0` | — | [method.md](../FUN_0040afa0_0x40afa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439236` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x439239` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x439240` | **COPY** | `(ram, 0x969159, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x439245` | **CBRANCH** | `` | `(ram, 0x43935b, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 4 | `0x439245` | **CAST** | `(unique, 0x10000110, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x439250` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x439254` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x439258` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x439261` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x439269` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x439271` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x439279` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x8b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x439281` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x439289` | **CALL** | `` | `(ram, 0x40bda0, 8), (register, 0x10, 4)` | Direct function call |
| 14 | `0x439289` | **INDIRECT** | `(ram, 0x969159, 1)` | `(register, 0x206, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x439289` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x439289` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x439289` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x439289` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x439289` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x439289` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x439289` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x439289` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x439290` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 24 | `0x439290` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x439290` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x439290` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x439290` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x439290` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x439290` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x439290` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x439290` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x439290` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x4392aa` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x10000108, 4), (const, 0x0,...` | Direct function call |
| 34 | `0x4392aa` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4392aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4392aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4392aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4392aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4392aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4392aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4392aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4392aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4392aa` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0x8590cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x4392b1` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 45 | `0x4392b1` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4392b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4392b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4392b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4392b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4392b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4392b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4392b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4392b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4392ce` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x10000100, 4), (unique, 0x1...` | Direct function call |
| 55 | `0x4392ce` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4392ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4392ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4392ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4392ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4392ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4392ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4392ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4392ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4392ce` | **COPY** | `(unique, 0x10000100, 4)` | `(const, 0x8590b8, 4)` | Direct copy/assignment of a value |
| 65 | `0x4392ce` | **COPY** | `(unique, 0x10000104, 4)` | `(const, 0x8590c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4392d5` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 67 | `0x4392d5` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4392d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4392d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4392d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4392d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4392d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4392d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4392d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4392d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x4392f2` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x100000f8, 4), (unique, 0x1...` | Direct function call |
| 77 | `0x4392f2` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4392f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4392f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4392f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4392f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4392f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4392f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4392f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4392f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4392f2` | **COPY** | `(unique, 0x100000f8, 4)` | `(const, 0x8590ac, 4)` | Direct copy/assignment of a value |
| 87 | `0x4392f2` | **COPY** | `(unique, 0x100000fc, 4)` | `(const, 0x8590ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4392f9` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 89 | `0x4392f9` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4392f9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4392f9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4392f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4392f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4392f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4392f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4392f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4392f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x439316` | **CALL** | `` | `(ram, 0x5a8080, 8), (unique, 0x100000f0, 4), (unique, 0x1...` | Direct function call |
| 99 | `0x439316` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x439316` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x439316` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x439316` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x439316` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x439316` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x439316` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x439316` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x439316` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x439316` | **COPY** | `(unique, 0x100000f0, 4)` | `(const, 0x859090, 4)` | Direct copy/assignment of a value |
| 109 | `0x439316` | **COPY** | `(unique, 0x100000f4, 4)` | `(const, 0x8590a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x43931d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 111 | `0x43931d` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x43931d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x43931d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x43931d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x43931d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x43931d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x43931d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x43931d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43931d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x439322` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 121 | `0x439322` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x439322` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x43932b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x43932e` | **CBRANCH** | `` | `(ram, 0x439345, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x439334` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 126 | `0x439334` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x439334` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x439334` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x439334` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x439334` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x439334` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x439334` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x439334` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x439334` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x43933d` | **CALL** | `` | `(ram, 0x5a82c0, 8), (register, 0x0, 4)` | Direct function call |
| 136 | `0x43933d` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x43933d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x43933d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x43933d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x43933d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x43933d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x43933d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x43933d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x43933d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x439345` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x439345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x439345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x439345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x439345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x439345` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x439345` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x439345` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x439345` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x439347` | **CALL** | `` | `(ram, 0x72a4f0, 8), (const, 0x0, 4)` | Direct function call |
| 155 | `0x439347` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x439347` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x439347` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x439347` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x439347` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x439347` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x439347` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x439347` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x439347` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x43934e` | **CALL** | `` | `(ram, 0x439a10, 8), (const, 0x29, 4)` | Direct function call |
| 165 | `0x43934e` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x43934e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x43934e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x43934e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x43934e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x43934e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x43934e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x43934e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x43934e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x439356` | **CALL** | `` | `(ram, 0x40afa0, 8)` | Direct function call |
| 175 | `0x439356` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 176 | `0x439356` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x439356` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 178 | `0x439356` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x439356` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x439356` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x439356` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x439356` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x439356` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x439356` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x439356` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x43935e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 187 | `0x43935e` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |