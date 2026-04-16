# P-code Listing: `FUN_004dd0d0`

> **Function:** `FUN_004dd0d0` | **Entry:** `0x4dd0d0` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dd0d2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4dd0dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4dd0dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4dd0ed` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4dd0f5` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb612ec, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x4dd0fc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6 | `0x4dd103` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 7 | `0x4dd126` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4dd131` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x4dd137` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(ram, 0xbd00f8, 4), (stack, 0x4, 4)` | Integer addition |
| 10 | `0x4dd137` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x4dd137` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4dd137` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4dd13f` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x8, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x4dd142` | **INT2FLOAT** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 15 | `0x4dd146` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x4dd146` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ff, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 17 | `0x4dd146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012b, 4)` | Load value from memory address |
| 18 | `0x4dd146` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0x8ae598, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4dd146` | **CAST** | `(unique, 0x1000012b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4dd163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x4dd167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4dd167` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4dd16a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4dd16a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4dd17c` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x4, 4), (const, 0x0, 4), (re...` | Direct function call |
| 26 | `0x4dd17c` | **INDIRECT** | `(ram, 0xb612ec, 1)` | `(register, 0x8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4dd17c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4dd17c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000123, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4dd17c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4dd17c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4dd17c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4dd17c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4dd17c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4dd17c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4dd17c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4dd17c` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4dd181` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x4dd18b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 39 | `0x4dd18b` | **INDIRECT** | `(ram, 0xb612ec, 1)` | `(ram, 0xb612ec, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4dd18b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4dd18b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4dd18b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4dd18b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4dd18b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4dd18b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4dd18b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4dd18b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4dd18b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x4dd19c` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 50 | `0x4dd19c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x4dd19c` | **INDIRECT** | `(ram, 0xb612ec, 1)` | `(ram, 0xb612ec, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4dd19c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4dd19c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4dd19c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4dd19f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 56 | `0x4dd19f` | **INDIRECT** | `(ram, 0xb612ec, 1)` | `(ram, 0xb612ec, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4dd19f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4dd19f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4dd19f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4dd19f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4dd19f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4dd19f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4dd19f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4dd19f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4dd19f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x4dd1a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x4dd1a6` | **CBRANCH** | `` | `(ram, 0x4dd223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4dd1a8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 69 | `0x4dd1a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000103, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 70 | `0x4dd1a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000133, 4)` | Load value from memory address |
| 71 | `0x4dd1a8` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0x8ae598, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x4dd1a8` | **CAST** | `(unique, 0x10000133, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4dd1af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x4dd1b1` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x4dd1c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4dd1c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4dd1d4` | **FLOAT_SUB** | `(unique, 0x100000bb, 4)` | `(register, 0x1c, 4), (const, 0x41880000, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x4dd1e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4dd1e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x4dd1f7` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x13, 4), (const, 0x1a, 4), (...` | Direct function call |
| 81 | `0x4dd1f7` | **INDIRECT** | `(ram, 0xb612ec, 1)` | `(ram, 0xb612ec, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4dd1f7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4dd1f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4dd1f7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4dd1f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4dd1f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4dd1f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4dd1f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x4dd200` | **FLOAT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x1c, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x4dd206` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x4dd214` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4dd21c` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 93 | `0x4dd21c` | **INDIRECT** | `(ram, 0xb612ec, 1)` | `(ram, 0xb612ec, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4dd21c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4dd21c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4dd21c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4dd21c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000df, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4dd21c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4dd21c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4dd21c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4dd21c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4dd21c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x4dd221` | **BRANCH** | `` | `(ram, 0x4dd234, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x4dd22f` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 105 | `0x4dd22f` | **INDIRECT** | `(ram, 0xb612ec, 1)` | `(ram, 0xb612ec, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4dd22f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4dd22f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4dd22f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4dd22f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4dd22f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4dd22f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4dd22f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4dd22f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4dd22f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x4dd234` | **MULTIEQUAL** | `(ram, 0xb612ec, 1)` | `(ram, 0xb612ec, 1), (ram, 0xb612ec, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4dd234` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4dd234` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4dd234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4dd234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4dd234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4dd234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4dd234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4dd234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4dd234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x4dd238` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x4dd243` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 127 | `0x4dd243` | **INDIRECT** | `(ram, 0xb612ec, 1)` | `(ram, 0xb612ec, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4dd243` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4dd243` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4dd243` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4dd243` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4dd243` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4dd243` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4dd243` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4dd243` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4dd243` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4dd243` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x4dd251` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x4dd25f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 140 | `0x4dd25f` | **COPY** | `(ram, 0xb612ec, 1)` | `(ram, 0xb612ec, 1)` | Direct copy/assignment of a value |
| 141 | `0x4dd25f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 142 | `0x4dd25f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_SREM** | Signed integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |