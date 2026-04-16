# P-code Listing: `FUN_007cf9b0`

> **Function:** `FUN_007cf9b0` | **Entry:** `0x7cf9b0` | **Total ops:** 713

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ecef0` | `0x7ecef0` | — | [method.md](../FUN_007ecef0_0x7ecef0/method.md) | No |
| `FUN_007d36d0` | `0x7d36d0` | — | [method.md](../FUN_007d36d0_0x7d36d0/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |
| `FUN_007d2e80` | `0x7d2e80` | — | [method.md](../FUN_007d2e80_0x7d2e80/method.md) | No |
| `FUN_007d4660` | `0x7d4660` | — | [method.md](../FUN_007d4660_0x7d4660/method.md) | No |
| `__setjmp3` | `0x825f7c` | — | [method.md](../setjmp3_0x825f7c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007da870` | `0x7da870` | — | [method.md](../FUN_007da870_0x7da870/method.md) | No |
| `FUN_007d3ab0` | `0x7d3ab0` | — | [method.md](../FUN_007d3ab0_0x7d3ab0/method.md) | No |
| `FUN_007d5190` | `0x7d5190` | — | [method.md](../FUN_007d5190_0x7d5190/method.md) | No |
| `FUN_007d5790` | `0x7d5790` | — | [method.md](../FUN_007d5790_0x7d5790/method.md) | No |
| `FUN_007d1340` | `0x7d1340` | — | [method.md](../FUN_007d1340_0x7d1340/method.md) | No |
| `FUN_007d6000` | `0x7d6000` | — | [method.md](../FUN_007d6000_0x7d6000/method.md) | No |
| `FUN_007d6020` | `0x7d6020` | — | [method.md](../FUN_007d6020_0x7d6020/method.md) | No |
| `FUN_007d13e0` | `0x7d13e0` | — | [method.md](../FUN_007d13e0_0x7d13e0/method.md) | No |
| `FUN_008026e0` | `0x8026e0` | — | [method.md](../FUN_008026e0_0x8026e0/method.md) | No |
| `FUN_008027a0` | `0x8027a0` | — | [method.md](../FUN_008027a0_0x8027a0/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |
| `FUN_00802860` | `0x802860` | — | [method.md](../FUN_00802860_0x802860/method.md) | No |
| `FUN_007d4b80` | `0x7d4b80` | — | [method.md](../FUN_007d4b80_0x7d4b80/method.md) | No |
| `FUN_007d5440` | `0x7d5440` | — | [method.md](../FUN_007d5440_0x7d5440/method.md) | No |
| `FUN_007d5530` | `0x7d5530` | — | [method.md](../FUN_007d5530_0x7d5530/method.md) | No |
| `FUN_007d4380` | `0x7d4380` | — | [method.md](../FUN_007d4380_0x7d4380/method.md) | No |
| `FUN_007d43e0` | `0x7d43e0` | — | [method.md](../FUN_007d43e0_0x7d43e0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf9be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7cf9c0` | **CBRANCH** | `` | `(ram, 0x7cfd96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7cf9cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecef0, 8), (const, 0x2, 4), (const, 0x1, 4), (st...` | Direct function call |
| 3 | `0x7cf9cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7cf9cb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7cf9cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7cf9cb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7cf9cb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7cf9cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7cf9cb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7cf9cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x7cf9d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7cf9d7` | **CBRANCH** | `` | `(ram, 0x7cfdb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7cf9e7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7cf9eb` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7cf9ef` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7cf9f3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7cf9f7` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7cfa02` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7cfa05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d36d0, 8), (unique, 0x10000319, 4), (const, 0x0,...` | Direct function call |
| 20 | `0x7cfa05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000038d, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7cfa05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7cfa05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7cfa05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7cfa05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7cfa05` | **PTRSUB** | `(unique, 0x1000030d, 4)` | `(const, 0x0, 4), (const, 0x7cf940, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x7cfa05` | **PTRSUB** | `(unique, 0x10000311, 4)` | `(const, 0x0, 4), (const, 0x7cf960, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x7cfa05` | **PTRSUB** | `(unique, 0x10000319, 4)` | `(const, 0x0, 4), (const, 0x8dedf4, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x7cfa05` | **COPY** | `(unique, 0x1000038d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7cfa13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x7cfa15` | **CBRANCH** | `` | `(ram, 0x7cfa2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7cfa19` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 42 | `0x7cfa19` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7cfa19` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7cfa19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7cfa19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7cfa19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7cfa19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7cfa19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7cfa19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x7cfa21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7cfa29` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x7cfa29` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7cfa2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d2e80, 8), (register, 0x0, 4)` | Direct function call |
| 54 | `0x7cfa2e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7cfa2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x7cfa3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x7cfa3f` | **CBRANCH** | `` | `(ram, 0x7cfa5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7cfa42` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4)` | Direct function call |
| 72 | `0x7cfa42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7cfa42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7cfa42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7cfa42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7cfa42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7cfa42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7cfa42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7cfa42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7cfa48` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x7cfa4d` | **CALL** | `` | `(ram, 0x7d4660, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 82 | `0x7cfa4d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7cfa4d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7cfa4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7cfa4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7cfa4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7cfa4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7cfa4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7cfa4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x7cfa55` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7cfa5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 92 | `0x7cfa5d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7cfa62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825f7c, 8), (stack, 0xfffffffffffffff8, 4), (cons...` | Direct function call |
| 94 | `0x7cfa62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7cfa62` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7cfa62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7cfa62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7cfa62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7cfa62` | **COPY** | `(unique, 0x10000361, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7cfa6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x7cfa6c` | **CBRANCH** | `` | `(ram, 0x7cfab5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7cfa6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x7cfa71` | **CBRANCH** | `` | `(ram, 0x7cfa88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7cfa7c` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 115 | `0x7cfa7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 116 | `0x7cfa7c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Indirect (virtual/computed) function call |
| 117 | `0x7cfa7c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7cfa7c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7cfa7c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7cfa7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7cfa7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7cfa7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7cfa7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7cfa7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7cfa7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7cfa85` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x7cfa88` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7cfa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7cfa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7cfa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7cfa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7cfa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7cfa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7cfa88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x7cfa8d` | **CALL** | `` | `(ram, 0x7ece20, 8), (stack, 0xffffffffffffffe4, 4), (cons...` | Direct function call |
| 136 | `0x7cfa8d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7cfa8d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7cfa8d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7cfa8d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7cfa8d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7cfa8d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7cfa8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7cfa8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x7cfa92` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x7cfa96` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x7cfa9b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7cfa9e` | **CALL** | `` | `(ram, 0x7d4660, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 148 | `0x7cfa9e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7cfa9e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7cfa9e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7cfa9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7cfa9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7cfa9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7cfa9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7cfa9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x7cfaac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7cfab4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 158 | `0x7cfab4` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x7cfac2` | **CALL** | `` | `(ram, 0x7da870, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 160 | `0x7cfac2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7cfac2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7cfac2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7cfac2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7cfac2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7cfac2` | **PTRSUB** | `(unique, 0x10000315, 4)` | `(const, 0x0, 4), (const, 0x7cfde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x7cfacf` | **CALL** | `` | `(ram, 0x7d3ab0, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 177 | `0x7cfacf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7cfacf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7cfacf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7cfacf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7cfacf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x7cfad5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x7cfad9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x7cfadd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x7cfae1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x7cfae8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x7cfaf2` | **CALL** | `` | `(ram, 0x7d5190, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 198 | `0x7cfaf2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7cfaf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x7cfafb` | **CALL** | `` | `(ram, 0x7d5790, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 214 | `0x7cfafb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7cfafb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7cfafb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7cfafb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7cfafb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x7cfb0f` | **BRANCHIND** | `` | `(stack, 0xffffffffffffffcc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 230 | `0x7cfb20` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x7cfb23` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 232 | `0x7cfb23` | **CBRANCH** | `` | `(ram, 0x7cfb8f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x7cfb29` | **CALL** | `` | `(ram, 0x7d1340, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 234 | `0x7cfb29` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7cfb29` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7cfb29` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7cfb29` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7cfb29` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7cfb29` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7cfb29` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7cfb29` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7cfb29` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7cfb29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7cfb29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7cfb29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7cfb29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x7cfb31` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x7cfb38` | **BRANCH** | `` | `(ram, 0x7cfb8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x7cfb44` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x7cfb47` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 251 | `0x7cfb47` | **CBRANCH** | `` | `(ram, 0x7cfb8f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x7cfb4d` | **CALL** | `` | `(ram, 0x7d6000, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 253 | `0x7cfb4d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7cfb4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x7cfb55` | **BRANCH** | `` | `(ram, 0x7cfb8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x7cfb57` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x7cfb62` | **CALL** | `` | `(ram, 0x7d6020, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 269 | `0x7cfb62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7cfb62` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7cfb62` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7cfb62` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7cfb62` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7cfb62` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7cfb62` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7cfb62` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7cfb62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7cfb62` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7cfb62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7cfb62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7cfb62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x7cfb6a` | **BRANCH** | `` | `(ram, 0x7cfb8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 283 | `0x7cfb6c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7cfb7e` | **CALL** | `` | `(ram, 0x7d13e0, 8), (stack, 0xfffffffffffffff8, 4), (cons...` | Direct function call |
| 285 | `0x7cfb7e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7cfb7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x7cfb86` | **BRANCH** | `` | `(ram, 0x7cfb8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x7cfb88` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x7cfb8f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7cfb8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x7cfb9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 314 | `0x7cfb9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7cfb9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x7cfba5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 328 | `0x7cfba7` | **CBRANCH** | `` | `(ram, 0x7cfd83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 329 | `0x7cfba7` | **COPY** | `(unique, 0x10000371, 4)` | `(unique, 0x10000361, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x7cfbae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 331 | `0x7cfbae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7cfbae` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7cfbae` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7cfbae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7cfbae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7cfbae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7cfbae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7cfbae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7cfbae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7cfbae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7cfbae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7cfbae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x7cfbb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 344 | `0x7cfbb8` | **CBRANCH** | `` | `(ram, 0x7cfbd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x7cfbbb` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 346 | `0x7cfbbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7cfbbb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7cfbbb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7cfbbb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7cfbbb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7cfbbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7cfbbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7cfbbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x7cfbc2` | **CALL** | `` | `(ram, 0x7ece20, 8), (unique, 0x10000361, 4), (const, 0x0, 4)` | Direct function call |
| 355 | `0x7cfbc2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7cfbc2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7cfbc2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7cfbc2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7cfbc2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7cfbc2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7cfbc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7cfbc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x7cfbca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x7cfbd2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 365 | `0x7cfbd2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x7cfbd6` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 367 | `0x7cfbd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x7cfbd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x7cfbdf` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 370 | `0x7cfbdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x7cfbdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x7cfbe2` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 373 | `0x7cfbe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x7cfbe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7cfbea` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 376 | `0x7cfbf1` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 377 | `0x7cfbf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 378 | `0x7cfbf1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x3010d...` | Indirect (virtual/computed) function call |
| 379 | `0x7cfbf1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7cfbf1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7cfbf1` | **COPY** | `(unique, 0x1000035d, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 393 | `0x7cfbf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x7cfc00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x7cfc02` | **CBRANCH** | `` | `(ram, 0x7cfc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x7cfc05` | **CALL** | `` | `(ram, 0x802860, 8), (register, 0x0, 4)` | Direct function call |
| 397 | `0x7cfc05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7cfc05` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7cfc05` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7cfc05` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7cfc05` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7cfc05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7cfc05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7cfc05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7cfc05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x7cfc0b` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 407 | `0x7cfc0b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7cfc0b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7cfc0b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7cfc0b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7cfc0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7cfc0b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7cfc0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7cfc0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7cfc0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x7cfc16` | **CALL** | `` | `(ram, 0x7ece20, 8), (stack, 0xffffffffffffffe4, 4), (cons...` | Direct function call |
| 417 | `0x7cfc16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7cfc16` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7cfc16` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7cfc16` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7cfc16` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7cfc16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7cfc16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7cfc16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7cfc16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x7cfc1e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x7cfc26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 428 | `0x7cfc26` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x7cfc2a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x7cfc2e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | Signed integer less-than (<) |
| 431 | `0x7cfc2e` | **CBRANCH** | `` | `(ram, 0x7cfc43, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x7cfc32` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7cfc32` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7cfc32` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x7cfc35` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 436 | `0x7cfc36` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 437 | `0x7cfc36` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 438 | `0x7cfc36` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 439 | `0x7cfc36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 440 | `0x7cfc36` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7cfc36` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x7cfc3d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 443 | `0x7cfc41` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | Signed integer less-than (<) |
| 444 | `0x7cfc41` | **CBRANCH** | `` | `(ram, 0x7cfc32, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x7cfc43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 446 | `0x7cfc43` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x7cfc47` | **CBRANCH** | `` | `(ram, 0x7cfc53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x7cfc49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x7cfc4d` | **CBRANCH** | `` | `(ram, 0x7cfd39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x7cfc56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 451 | `0x7cfc58` | **CBRANCH** | `` | `(ram, 0x7cfd39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x7cfc5e` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 453 | `0x7cfc66` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 454 | `0x7cfc66` | **INT_LEFT** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 455 | `0x7cfc68` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x7cfc6c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 457 | `0x7cfc6c` | **CBRANCH** | `` | `(ram, 0x7cfc85, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x7cfc6e` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer addition |
| 459 | `0x7cfc6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x7cfc71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x7cfc71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 462 | `0x7cfc71` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 463 | `0x7cfc71` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x7cfc71` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7cfc71` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7cfc71` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x7cfc74` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| 468 | `0x7cfc74` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x7cfc76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x7cfc76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 471 | `0x7cfc76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x7cfc79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 473 | `0x7cfc79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 474 | `0x7cfc79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x7cfc7d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 476 | `0x7cfc7e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x7cfc83` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 478 | `0x7cfc83` | **CBRANCH** | `` | `(ram, 0x7cfc71, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x7cfc85` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x7cfc8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d4b80, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 481 | `0x7cfc8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7cfc8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x7cfc97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 495 | `0x7cfc99` | **CBRANCH** | `` | `(ram, 0x7cfceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7cfc99` | **COPY** | `(unique, 0x10000379, 4)` | `(unique, 0x1000035d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x7cfc9e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 498 | `0x7cfca1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 499 | `0x7cfcab` | **CALL** | `` | `(ram, 0x7d5440, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 500 | `0x7cfcab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7cfcab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7cfcab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7cfcab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7cfcab` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7cfcab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7cfcab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7cfcab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7cfcab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7cfcab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7cfcab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7cfcab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7cfcab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x7cfcb8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 514 | `0x7cfcb8` | **CBRANCH** | `` | `(ram, 0x7cfcbf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 515 | `0x7cfcb8` | **COPY** | `(unique, 0x10000385, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x7cfcbc` | **COPY** | `(unique, 0x10000389, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x7cfcbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000385, 4), (unique, 0x10000389, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x7cfcc1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 519 | `0x7cfcc1` | **CBRANCH** | `` | `(ram, 0x7cfceb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 520 | `0x7cfcc1` | **COPY** | `(unique, 0x1000037d, 4)` | `(unique, 0x1000035d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x7cfcc6` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(unique, 0x1000035d, 4), (const, 0x2, 4)` | Integer addition |
| 522 | `0x7cfcc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x7cfcc9` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Integer addition |
| 524 | `0x7cfcc9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x7cfccc` | **COPY** | `(unique, 0x10000365, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x7cfccc` | **COPY** | `(unique, 0x1000036d, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x7cfcce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 528 | `0x7cfcce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x7cfcce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000365, 4), (unique, 0x10000369, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7cfcce` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7cfcce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000036d, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7cfcce` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 533 | `0x7cfcd1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x7cfcd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 535 | `0x7cfcd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 536 | `0x7cfcd4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x7cfcd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 538 | `0x7cfcd7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 539 | `0x7cfcda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 540 | `0x7cfcda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 541 | `0x7cfcda` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 542 | `0x7cfcdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 543 | `0x7cfce0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 544 | `0x7cfce0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x7cfce2` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x7cfce5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 547 | `0x7cfce5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 548 | `0x7cfce6` | **CBRANCH** | `` | `(ram, 0x7cfcce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 549 | `0x7cfce6` | **COPY** | `(unique, 0x10000369, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 550 | `0x7cfce6` | **COPY** | `(unique, 0x10000381, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x7cfceb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000379, 4), (unique, 0x1000037d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x7cfceb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x7cfceb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 564 | `0x7cfcf5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d4b80, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 565 | `0x7cfcf5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7cfcf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x7cfcfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 578 | `0x7cfcff` | **CBRANCH** | `` | `(ram, 0x7cfd39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x7cfd01` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 580 | `0x7cfd04` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x7cfd0b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 582 | `0x7cfd15` | **CALL** | `` | `(ram, 0x7d5530, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 583 | `0x7cfd15` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7cfd15` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7cfd15` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7cfd15` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7cfd15` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7cfd15` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7cfd15` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7cfd15` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7cfd15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7cfd15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7cfd15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7cfd15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x7cfd20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x7cfd24` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | Signed integer less-than (<) |
| 597 | `0x7cfd24` | **CBRANCH** | `` | `(ram, 0x7cfd39, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x7cfd26` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| 599 | `0x7cfd26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x7cfd2c` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | Integer addition |
| 601 | `0x7cfd2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 602 | `0x7cfd2c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7cfd2c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7cfd2c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7cfd2c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x7cfd2f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 607 | `0x7cfd30` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 608 | `0x7cfd30` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 609 | `0x7cfd32` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 610 | `0x7cfd37` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | Signed integer less-than (<) |
| 611 | `0x7cfd37` | **CBRANCH** | `` | `(ram, 0x7cfd2c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x7cfd39` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7cfd39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7cfd39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7cfd39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7cfd39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7cfd39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7cfd39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7cfd39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7cfd39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7cfd39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 622 | `0x7cfd41` | **CALL** | `` | `(ram, 0x7d4380, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 623 | `0x7cfd41` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7cfd41` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7cfd41` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7cfd41` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7cfd41` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7cfd41` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7cfd41` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7cfd41` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7cfd41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7cfd41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 633 | `0x7cfd4e` | **CALL** | `` | `(ram, 0x7d43e0, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 634 | `0x7cfd4e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7cfd4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7cfd4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7cfd4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7cfd4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7cfd4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7cfd4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7cfd4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7cfd4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7cfd4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x7cfd55` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 645 | `0x7cfd59` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 646 | `0x7cfd5e` | **CALL** | `` | `(ram, 0x7d4660, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 647 | `0x7cfd5e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7cfd5e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7cfd5e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7cfd5e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7cfd5e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7cfd5e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7cfd5e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7cfd5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7cfd5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7cfd5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 657 | `0x7cfd63` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x7cfd66` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 659 | `0x7cfd72` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 660 | `0x7cfd72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 661 | `0x7cfd72` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Indirect (virtual/computed) function call |
| 662 | `0x7cfd72` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7cfd72` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x7cfd72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x7cfd72` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x7cfd72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7cfd72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7cfd72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7cfd72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x7cfd72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7cfd72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x7cfd72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x7cfd7b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x7cfd81` | **COPY** | `(unique, 0x10000375, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x7cfd83` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000371, 4), (unique, 0x10000375, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x7cfd83` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x7cfd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x7cfd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x7cfd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x7cfd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x7cfd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x7cfd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x7cfd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x7cfd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x7cfd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 686 | `0x7cfd85` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x18, 4), (const, 0x0, 4)` | Direct function call |
| 687 | `0x7cfd85` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7cfd85` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7cfd85` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7cfd85` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7cfd85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7cfd85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7cfd85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7cfd85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7cfd85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7cfd85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x7cfd8d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x7cfd95` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 699 | `0x7cfd95` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x7cfd9b` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x10d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 701 | `0x7cfda2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000016, 4)` | Direct function call |
| 702 | `0x7cfda2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7cfda2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x7cfda7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 705 | `0x7cfdae` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x6600, 4)` | Direct function call |
| 706 | `0x7cfdae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7cfdae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7cfdae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x7cfdb6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 710 | `0x7cfdb8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x7cfdbe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 712 | `0x7cfdbe` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |