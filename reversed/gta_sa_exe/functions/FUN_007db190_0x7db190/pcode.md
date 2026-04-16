# P-code Listing: `FUN_007db190`

> **Function:** `FUN_007db190` | **Entry:** `0x7db190` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db190` | **COPY** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7db193` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000e4, 8)` | P-code operation |
| 2 | `0x7db193` | **PIECE** | `(unique, 0x1000009d, 8)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Concatenate two values into a larger one |
| 3 | `0x7db193` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7db197` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 5 | `0x7db197` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7db19e` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 7 | `0x7db19e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 8 | `0x7db1a4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 9 | `0x7db1c1` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000002f, 4)` | P-code operation |
| 10 | `0x7db1c1` | **ROUND** | `(unique, 0x1000002f, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 11 | `0x7db1db` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x7db1db` | **INT_RIGHT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000ec, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x7db1db` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7db1df` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x7db1df` | **INT_RIGHT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000f0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x7db1df` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7db1e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7db1e9` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x7db1f6` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x7db1f6` | **INT_RIGHT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000f4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7db1f6` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7db1fa` | **COPY** | `(stack, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7db1fe` | **COPY** | `(stack, 0x9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7db202` | **COPY** | `(stack, 0xa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7db206` | **COPY** | `(stack, 0xb, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7db20b` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 27 | `0x7db20b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7db20b` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7db20b` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7db20b` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7db20b` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7db20b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7db20b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x4, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7db20b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(register, 0x8, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7db20b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x4, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7db20b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7db20b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7db20b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa300, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x7db218` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000e0, 4), (unique, 0x1...` | Direct function call |
| 40 | `0x7db218` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7db218` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7db218` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7db218` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7db218` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7db218` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7db218` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7db218` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7db218` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7db218` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7db218` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7db218` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7db218` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x883114, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x7db21e` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100000e0, 4)` | Direct function call |
| 54 | `0x7db21e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7db21e` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7db21e` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7db21e` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7db21e` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7db21e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7db21e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7db21e` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7db21e` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7db21e` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7db21e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7db21e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x7db22b` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100000e0, 4), (unique, 0x1...` | Direct function call |
| 67 | `0x7db22b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7db22b` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7db22b` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7db22b` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7db22b` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7db22b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7db22b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7db22b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7db22b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7db22b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7db22b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7db22b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7db22b` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4), (const, 0x883114, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x7db230` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x7db238` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100000e0, 4), (unique, 0x7...` | Direct function call |
| 82 | `0x7db238` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7db238` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7db238` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7db238` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7db238` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7db238` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7db238` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7db238` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7db238` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7db238` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7db238` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7db238` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x7db23d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x7db245` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000e0, 4), (unique, 0x7...` | Direct function call |
| 96 | `0x7db245` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7db245` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7db245` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7db245` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7db245` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7db245` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7db245` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7db245` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7db245` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7db245` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7db245` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7db245` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x7db24a` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000e0, 4), (const, 0x110, 4)` | Integer addition |
| 109 | `0x7db24a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x7db24a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7db25a` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 112 | `0x7db25a` | **INT_RIGHT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000fc, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x7db25a` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7db260` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 115 | `0x7db264` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x7db272` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 117 | `0x7db272` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 118 | `0x7db272` | **INT_RIGHT** | `(unique, 0x100000d8, 4)` | `(unique, 0x10000100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x7db272` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7db276` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 121 | `0x7db276` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x8, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 122 | `0x7db276` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x0, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| 123 | `0x7db276` | **INT_RIGHT** | `(unique, 0x100000dc, 4)` | `(unique, 0x10000104, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x7db276` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7db27a` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000e0, 4), (unique, 0x7...` | Direct function call |
| 126 | `0x7db27a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7db27a` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7db27a` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7db27a` | **INDIRECT** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7db27a` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7db27a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7db27a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7db27a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7db27a` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7db27a` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7db27a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7db27a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x7db286` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |