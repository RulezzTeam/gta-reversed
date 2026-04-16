# P-code Listing: `FUN_0044f460`

> **Function:** `FUN_0044f460` | **Entry:** `0x44f460` | **Total ops:** 497

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0044f2c0` | `0x44f2c0` | — | [method.md](../FUN_0044f2c0_0x44f2c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44f47f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x44f483` | **SUBPIECE** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x44f483` | **PIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffea, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 3 | `0x44f48a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x44f48f, 4)` | Direct copy/assignment of a value |
| 4 | `0x44f48a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x44f48a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x44f48a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x44f48a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x44f48a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x44f493` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000307, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 10 | `0x44f493` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x44f493` | **CAST** | `(unique, 0x10000307, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x44f49b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x44f49c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x44f4a6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x1000030b, 4)` | Signed integer less-than (<) |
| 15 | `0x44f4a6` | **CBRANCH** | `` | `(ram, 0x44f4ae, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 16 | `0x44f4a6` | **CAST** | `(unique, 0x1000030b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x44f4a8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x44f4ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x44f4ae` | **COPY** | `(unique, 0x100002b3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x44f4be` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x44f4c3, 4)` | Direct copy/assignment of a value |
| 21 | `0x44f4be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 22 | `0x44f4be` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x44f4be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x44f4be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x44f4be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x44f4be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x44f4c7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000030f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 28 | `0x44f4c7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x44f4c7` | **CAST** | `(unique, 0x1000030f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x44f4ca` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x44f4cb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x44f4d3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x10000313, 4)` | Signed integer less-than (<) |
| 33 | `0x44f4d3` | **CBRANCH** | `` | `(ram, 0x44f4db, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 34 | `0x44f4d3` | **CAST** | `(unique, 0x10000313, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x44f4d5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x44f4db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x44f4df` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Integer multiplication |
| 38 | `0x44f4df` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b3, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 39 | `0x44f4e2` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100002b3, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x44f54d` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x44f58f` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x44f590` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x44f591` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x44f592` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x44f593` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x44f59c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x44f5b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x44f5b9` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x44f5bc` | **CALL** | `` | `(ram, 0x44f2c0, 8), (unique, 0x7600, 4), (unique, 0x6c00,...` | Direct function call |
| 50 | `0x44f5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x44f5bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x44f5bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x44f5bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x44f5bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x44f5bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x44f5bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x44f5bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x44f5bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x44f5bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x44f5bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x44f5bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x44f5bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x44f5bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x18, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x44f5cb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffb...` | Floating-point less-than |
| | | | | | |
| 65 | `0x44f5ce` | **CBRANCH** | `` | `(ram, 0x44f83c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x44f5dc` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 67 | `0x44f5e7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x44f5ed` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | Integer subtraction |
| | | | | | |
| 69 | `0x44f5ef` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x44f5fb` | **COPY** | `(unique, 0x100002df, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 71 | `0x44f5fb` | **COPY** | `(unique, 0x10000303, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x44f600` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 73 | `0x44f600` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002df, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000303, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x44f600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x44f603` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000317, 4)` | Signed integer less-than (<) |
| 88 | `0x44f603` | **CAST** | `(unique, 0x10000317, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x44f605` | **CBRANCH** | `` | `(ram, 0x44f680, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 90 | `0x44f605` | **COPY** | `(unique, 0x100002f3, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x44f60a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000031b, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 92 | `0x44f60a` | **CBRANCH** | `` | `(ram, 0x44f680, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 93 | `0x44f60a` | **COPY** | `(unique, 0x100002f7, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 94 | `0x44f60a` | **CAST** | `(unique, 0x1000031b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x44f618` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 96 | `0x44f61e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x44f626` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000031f, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 98 | `0x44f626` | **CBRANCH** | `` | `(ram, 0x44f680, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 99 | `0x44f626` | **COPY** | `(unique, 0x100002db, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 100 | `0x44f626` | **COPY** | `(unique, 0x100002fb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x44f626` | **CAST** | `(unique, 0x1000031f, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x44f628` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000323, 4)` | Signed integer less-than (<) |
| 103 | `0x44f628` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x44f628` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002db, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002fb, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x44f628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x44f628` | **CAST** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x44f62a` | **CBRANCH** | `` | `(ram, 0x44f677, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 120 | `0x44f62a` | **COPY** | `(unique, 0x100002c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x44f62f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000327, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 122 | `0x44f62f` | **CBRANCH** | `` | `(ram, 0x44f677, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 123 | `0x44f62f` | **COPY** | `(unique, 0x100002c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x44f62f` | **CAST** | `(unique, 0x10000327, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x44f639` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x44f65c` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 127 | `0x44f65d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 128 | `0x44f65d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 129 | `0x44f665` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x44f66a` | **CALL** | `` | `(ram, 0x44f2c0, 8), (unique, 0x7600, 4), (unique, 0x6c00,...` | Direct function call |
| 131 | `0x44f66a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x44f66a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x44f66a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x44f66a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x44f66a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x44f66a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x44f66a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x44f66a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x44f66a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x44f66a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x44f66a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x44f66a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x44f66a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x44f66a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x44f673` | **COPY** | `(unique, 0x100002cb, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x44f677` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 147 | `0x44f677` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002c3, 4), (unique, 0x100002c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x44f677` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x44f677` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x44f67e` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x1000032b, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 163 | `0x44f67e` | **CBRANCH** | `` | `(ram, 0x44f628, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x44f67e` | **CAST** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002f3, 4), (unique, 0x100002f7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x44f680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x44f684` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 180 | `0x44f686` | **CBRANCH** | `` | `(ram, 0x44f6fc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 181 | `0x44f686` | **COPY** | `(unique, 0x100002e3, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x44f68b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 183 | `0x44f68b` | **CBRANCH** | `` | `(ram, 0x44f6fc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 184 | `0x44f68b` | **COPY** | `(unique, 0x100002e7, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x44f695` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffc...` | Integer addition |
| | | | | | |
| 186 | `0x44f69b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x44f6a3` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000032f, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 188 | `0x44f6a3` | **CBRANCH** | `` | `(ram, 0x44f6fc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 189 | `0x44f6a3` | **COPY** | `(unique, 0x100002bf, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 190 | `0x44f6a3` | **COPY** | `(unique, 0x100002eb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 191 | `0x44f6a3` | **CAST** | `(unique, 0x1000032f, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x44f6a5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000333, 4)` | Signed integer less-than (<) |
| 193 | `0x44f6a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002bf, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x44f6a5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002eb, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x44f6a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x44f6a5` | **CAST** | `(unique, 0x10000333, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x44f6a7` | **CBRANCH** | `` | `(ram, 0x44f6f3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 210 | `0x44f6a7` | **COPY** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x44f6ac` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000337, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 212 | `0x44f6ac` | **CBRANCH** | `` | `(ram, 0x44f6f3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 213 | `0x44f6ac` | **COPY** | `(unique, 0x100002d3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 214 | `0x44f6ac` | **CAST** | `(unique, 0x10000337, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x44f6b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x44f6d9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 217 | `0x44f6d9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 218 | `0x44f6e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x44f6e6` | **CALL** | `` | `(ram, 0x44f2c0, 8), (unique, 0x7600, 4), (unique, 0x6c00,...` | Direct function call |
| 220 | `0x44f6e6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x44f6e6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x44f6e6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x44f6e6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x44f6e6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x44f6e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x44f6e6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x44f6e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x44f6e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x44f6e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x44f6e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x44f6e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x44f6e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x44f6e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x44f6ef` | **COPY** | `(unique, 0x100002d7, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x44f6f3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 236 | `0x44f6f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x44f6f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002cf, 4), (unique, 0x100002d3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x44f6f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x44f6fa` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x1000033b, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 252 | `0x44f6fa` | **CBRANCH** | `` | `(ram, 0x44f6a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x44f6fa` | **CAST** | `(unique, 0x1000033b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002e3, 4), (unique, 0x100002e7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x44f6fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x44f700` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000033f, 4)` | Signed integer less-than (<) |
| 269 | `0x44f700` | **CAST** | `(unique, 0x1000033f, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x44f702` | **CBRANCH** | `` | `(ram, 0x44f779, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x44f707` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000343, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 272 | `0x44f707` | **CBRANCH** | `` | `(ram, 0x44f779, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 273 | `0x44f707` | **CAST** | `(unique, 0x10000343, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x44f715` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x44f719` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000347, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 276 | `0x44f719` | **CBRANCH** | `` | `(ram, 0x44f781, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 277 | `0x44f719` | **COPY** | `(unique, 0x100002bb, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 278 | `0x44f719` | **CAST** | `(unique, 0x10000347, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x44f720` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000034b, 4)` | Signed integer less-than (<) |
| 280 | `0x44f720` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100002bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x44f720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x44f720` | **CAST** | `(unique, 0x1000034b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x44f722` | **CBRANCH** | `` | `(ram, 0x44f76a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x44f727` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000034f, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 297 | `0x44f727` | **CBRANCH** | `` | `(ram, 0x44f76a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 298 | `0x44f727` | **CAST** | `(unique, 0x1000034f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x44f731` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x44f754` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8, 4)` | Integer multiplication |
| 301 | `0x44f754` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 302 | `0x44f75c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x44f761` | **CALL** | `` | `(ram, 0x44f2c0, 8), (unique, 0x7600, 4), (unique, 0x6c00,...` | Direct function call |
| 304 | `0x44f761` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x44f761` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x44f761` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x44f761` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x44f761` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x44f761` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x44f761` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x44f761` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x44f761` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x44f761` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x44f761` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x44f761` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x44f761` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x44f761` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x44f76a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x44f76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x44f76e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 333 | `0x44f775` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000353, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 334 | `0x44f775` | **CBRANCH** | `` | `(ram, 0x44f720, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 335 | `0x44f775` | **CAST** | `(unique, 0x10000353, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x44f781` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x44f785` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 350 | `0x44f787` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 351 | `0x44f78d` | **CBRANCH** | `` | `(ram, 0x44f7fb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x44f792` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 353 | `0x44f792` | **CBRANCH** | `` | `(ram, 0x44f7fb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x44f798` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x44f79c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000357, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 356 | `0x44f79c` | **CBRANCH** | `` | `(ram, 0x44f7fb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 357 | `0x44f79c` | **COPY** | `(unique, 0x100002b7, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 358 | `0x44f79c` | **CAST** | `(unique, 0x10000357, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x44f7a0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000035b, 4)` | Signed integer less-than (<) |
| 360 | `0x44f7a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x44f7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x44f7a0` | **CAST** | `(unique, 0x1000035b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x44f7a2` | **CBRANCH** | `` | `(ram, 0x44f7ea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x44f7a7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000035f, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 377 | `0x44f7a7` | **CBRANCH** | `` | `(ram, 0x44f7ea, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 378 | `0x44f7a7` | **CAST** | `(unique, 0x1000035f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x44f7b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x44f7d4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8, 4)` | Integer multiplication |
| 381 | `0x44f7d4` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 382 | `0x44f7dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x44f7e1` | **CALL** | `` | `(ram, 0x44f2c0, 8), (unique, 0x7600, 4), (unique, 0x6c00,...` | Direct function call |
| 384 | `0x44f7e1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x44f7e1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x44f7e1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x44f7e1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x44f7e1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x44f7e1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x44f7e1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x44f7e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x44f7e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x44f7e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x44f7e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x44f7e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x44f7e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x44f7e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x44f7ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x44f7ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x44f7ee` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 413 | `0x44f7f5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000363, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 414 | `0x44f7f5` | **CBRANCH** | `` | `(ram, 0x44f7a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 415 | `0x44f7f5` | **CAST** | `(unique, 0x10000363, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x44f7fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x44f7ff` | **FLOAT_ADD** | `(unique, 0x10000208, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x443b8000, 4)` | Floating-point addition |
| | | | | | |
| 431 | `0x44f80d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000208, 4)` | Floating-point less-than |
| | | | | | |
| 432 | `0x44f816` | **CBRANCH** | `` | `(ram, 0x44f83c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x44f818` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 434 | `0x44f820` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 435 | `0x44f821` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 436 | `0x44f82a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 437 | `0x44f836` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 438 | `0x44f836` | **CBRANCH** | `` | `(ram, 0x44f600, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x44f83c` | **SUBPIECE** | `(stack, 0x0, 1)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 440 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000208, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x44f83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 454 | `0x44f840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 455 | `0x44f842` | **CBRANCH** | `` | `(ram, 0x44f8aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x44f844` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x44f850` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x44f850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 472 | `0x44f859` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x44f87d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x44f882` | **CALL** | `` | `(ram, 0x44f2c0, 8), (unique, 0x7600, 4), (stack, 0x0, 4),...` | Direct function call |
| 475 | `0x44f882` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x44f882` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x44f882` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x44f882` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x44f882` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x44f882` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x44f882` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x44f882` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x44f882` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x44f882` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x44f882` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x44f882` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x44f882` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x44f882` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x44f88b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 490 | `0x44f88c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x48, 2)` | Unsigned integer less-than (<) |
| 491 | `0x44f88c` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 492 | `0x44f894` | **CBRANCH** | `` | `(ram, 0x44f850, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x44f89e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 494 | `0x44f8a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 495 | `0x44f8b5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 496 | `0x44f8bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |