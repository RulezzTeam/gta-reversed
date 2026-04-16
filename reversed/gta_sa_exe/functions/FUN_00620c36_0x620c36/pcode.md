# P-code Listing: `FUN_00620c36`

> **Function:** `FUN_00620c36` | **Entry:** `0x620c36` | **Total ops:** 154

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006786c0` | `0x6786c0` | — | [method.md](../FUN_006786c0_0x6786c0/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00620780` | `0x620780` | — | [method.md](../FUN_00620780_0x620780/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620c36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x620c38` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83f627, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x620c3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x620c3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x620c3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x620c3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x620c3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x620c42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x620c52` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x3f1, 4)` | Signed integer less-than (<) |
| 9 | `0x620c52` | **CBRANCH** | `` | `(ram, 0x620dde, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x620c52` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x620c58` | **CBRANCH** | `` | `(ram, 0x620d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x620c5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x620c63` | **CBRANCH** | `` | `(ram, 0x620cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x620c69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x620c6c` | **CBRANCH** | `` | `(ram, 0x620dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x620c72` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 17 | `0x620c72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x620c72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 19 | `0x620c72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x620c78` | **CBRANCH** | `` | `(ram, 0x620cb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x620c7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 22 | `0x620c7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000104, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x620c7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000011c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x620c7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x620c7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x620c7a` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x620c86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x620c88` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x620c90` | **CBRANCH** | `` | `(ram, 0x620dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x620ca1` | **CALL** | `(unique, 0x10000154, 4)` | `(ram, 0x6786c0, 8), (const, 0x1a, 4), (const, 0x0, 4), (c...` | Direct function call |
| 31 | `0x620ca1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x620ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x620ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x620ca1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x620ca1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x620caa` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x620cb6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x620cb6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x620cb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 40 | `0x620cb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000100, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x620cb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000011c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x620cb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x620cb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x620cb9` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x620cc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x620cc7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x620ccf` | **CBRANCH** | `` | `(ram, 0x620dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x620ce0` | **CALL** | `(unique, 0x10000150, 4)` | `(ram, 0x6786c0, 8), (const, 0x14, 4), (const, 0x0, 4), (c...` | Direct function call |
| 49 | `0x620ce0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x620ce0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x620ce0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x620ce0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x620ce0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x620ce9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x620cf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x620cf5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x620cfa` | **CALL** | `(unique, 0x10000148, 4)` | `(ram, 0x61a5a0, 8), (const, 0x8, 4)` | Direct function call |
| 58 | `0x620cfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000fc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x620cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000011c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x620cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x620cfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x620cfa` | **COPY** | `(unique, 0x100000fc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 63 | `0x620cfa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x620d08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x620d0a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x620d12` | **CBRANCH** | `` | `(ram, 0x620dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x620d1a` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 68 | `0x620d1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x620d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x620d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x620d1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x620d1f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000e...` | Store value to memory address |
| 73 | `0x620d1f` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x620d25` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x620d2b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x620d37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x620d37` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x620d3a` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x620d3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x620d3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x620d3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x620d3f` | **CBRANCH** | `` | `(ram, 0x620d95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x620d41` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 84 | `0x620d41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x620d41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x620d44` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 87 | `0x620d46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x620d48` | **CBRANCH** | `` | `(ram, 0x620d95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x620d4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 90 | `0x620d4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000f8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x620d4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000011c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x620d4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x620d4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x620d4c` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x620d5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x620d5c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x620d64` | **CBRANCH** | `` | `(ram, 0x620dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x620d69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 99 | `0x620d69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x620d69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x620d69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x620d69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x620d6e` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 104 | `0x620d6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x620d6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x620d71` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 107 | `0x620d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x620d71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x620d75` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x620d75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x620d75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x620d7d` | **CALL** | `(unique, 0x10000144, 4)` | `(ram, 0x620780, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 113 | `0x620d7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x620d7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x620d7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x620d7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x620d7d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x620d86` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x620d92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x620d92` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x620d97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 122 | `0x620d97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x620d97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000011c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x620d97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x620d97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x620da5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x620da7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x620daf` | **CBRANCH** | `` | `(ram, 0x620dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x620db4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 130 | `0x620db4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x620db4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x620db4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x620db4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x620db9` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 135 | `0x620db9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x620db9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x620dbc` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 138 | `0x620dbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x620dbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x620dc6` | **CALL** | `(unique, 0x10000134, 4)` | `(ram, 0x620780, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 141 | `0x620dc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x620dc6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x620dc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x620dc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x620dc6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x620dcf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x620ddb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 148 | `0x620ddb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x620dde` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000011c, 4), (unique, 0x1000011c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x620de3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x620de5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x620df0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 153 | `0x620df0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |