# P-code Listing: `FUN_007db910`

> **Function:** `FUN_007db910` | **Entry:** `0x7db910` | **Total ops:** 380

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dcab0` | `0x7dcab0` | — | [method.md](../FUN_007dcab0_0x7dcab0/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db910` | **COPY** | `(unique, 0x100001e7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7db910` | **COPY** | `(unique, 0x100001ef, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7db91d` | **LOAD** | `(unique, 0x100001bb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7db91d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7db91d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001bb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x7db920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7db920` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7db923` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7db92a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x7db92d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 10 | `0x7db92d` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 11 | `0x7db938` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x6f00, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x7db93b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x7db93e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x7db940` | **CBRANCH** | `` | `(ram, 0x7dbb1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7db946` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7db94d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dcab0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 17 | `0x7db94d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7db94d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7db94d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7db94d` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7db94d` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7db94d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7db94d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7db94d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7db94d` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7db94d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7db94d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7db94d` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7db957` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x7db959` | **CBRANCH** | `` | `(ram, 0x7dbb1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7db95f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 32 | `0x7db95f` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 33 | `0x7db96c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100001bf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x7db96c` | **INT_RIGHT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001f3, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x7db96c` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7db972` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 37 | `0x7db976` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x7db982` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001c3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x7db982` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 40 | `0x7db982` | **INT_RIGHT** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001f7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x7db982` | **CAST** | `(unique, 0x100001f7, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7db986` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100001c7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7db986` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x8, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 44 | `0x7db986` | **PIECE** | `(unique, 0x100001ff, 4)` | `(register, 0x0, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| 45 | `0x7db986` | **INT_RIGHT** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001fb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x7db986` | **CAST** | `(unique, 0x100001fb, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 47 | `0x7db986` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7db98a` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100001e7, 4), (unique, 0x7...` | Direct function call |
| 49 | `0x7db98a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7db98a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7db98a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7db98a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7db98a` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7db98a` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7db98a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7db98a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7db98a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7db98a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7db98a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7db98a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x7db997` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100001e7, 4), (unique, 0x1...` | Direct function call |
| 62 | `0x7db997` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7db997` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7db997` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7db997` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7db997` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7db997` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7db997` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7db997` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7db997` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7db997` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7db997` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7db997` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7db997` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0x88315c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x7db99d` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100001e7, 4)` | Direct function call |
| 76 | `0x7db99d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7db99d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7db99d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7db99d` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7db99d` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7db99d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7db99d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7db99d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7db99d` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7db99d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7db99d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7db99d` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x7db9aa` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100001e7, 4), (unique, 0x1...` | Direct function call |
| 89 | `0x7db9aa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7db9aa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7db9aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7db9aa` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7db9aa` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7db9aa` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7db9aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7db9aa` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7db9aa` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7db9aa` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7db9aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7db9aa` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7db9aa` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0x88315c, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x7db9aa` | **COPY** | `(unique, 0x100001eb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x7db9b6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 104 | `0x7db9bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x7db9bd` | **CBRANCH** | `` | `(ram, 0x7db9d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7db9bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x7db9c1` | **CBRANCH** | `` | `(ram, 0x7db9d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7db9c6` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100001e7, 4), (stack, 0x4,...` | Direct function call |
| 109 | `0x7db9c6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7db9c6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7db9c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7db9c6` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7db9c6` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7db9c6` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7db9c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7db9c6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7db9c6` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7db9c6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7db9c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7db9c6` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x7db9ce` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100001e7, 4), (unique, 0x1...` | Direct function call |
| 122 | `0x7db9ce` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7db9ce` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7db9ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7db9ce` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7db9ce` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7db9ce` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7db9ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7db9ce` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7db9ce` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7db9ce` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7db9ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7db9ce` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7db9d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7db9d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x7db9d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x7db9db` | **CBRANCH** | `` | `(ram, 0x7db9f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7db9e1` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100001e7, 4), (unique, 0x6...` | Direct function call |
| 150 | `0x7db9e1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7db9e1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7db9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7db9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7db9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7db9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7db9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7db9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7db9e1` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7db9e1` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7db9e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7db9e1` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x7db9ea` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100001e7, 4), (unique, 0x6...` | Direct function call |
| 163 | `0x7db9ea` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7db9ea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7db9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7db9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7db9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7db9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7db9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7db9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7db9ea` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7db9ea` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7db9ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7db9ea` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x7db9f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7db9f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7db9f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x7db9f5` | **LOAD** | `(unique, 0x10000203, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x7db9f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7db9f5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7db9fb` | **INT_MULT** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer multiplication |
| 193 | `0x7db9fb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000177, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x7db9fe` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 195 | `0x7dba00` | **CBRANCH** | `` | `(ram, 0x7dbad4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7dba06` | **LOAD** | `(unique, 0x100001cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x7dba06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 198 | `0x7dba06` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7dba06` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7dba06` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7dba06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7dba06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7dba06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7dba06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7dba06` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x7dba06` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001cb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 207 | `0x7dba0a` | **CBRANCH** | `` | `(ram, 0x7dba3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7dba0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000211, 4)` | Load value from memory address |
| 209 | `0x7dba0c` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7dba12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000215, 4)` | Load value from memory address |
| 211 | `0x7dba12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7dba12` | **CAST** | `(unique, 0x10000215, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7dba19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000219, 4)` | Load value from memory address |
| 214 | `0x7dba19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7dba19` | **CAST** | `(unique, 0x10000219, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7dba20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000021d, 4)` | Load value from memory address |
| 217 | `0x7dba20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x7dba20` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7dba29` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x7dba29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x7dba2f` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 222 | `0x7dba36` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001cf, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 223 | `0x7dba36` | **INT_RIGHT** | `(unique, 0x100001cf, 2)` | `(unique, 0x10000221, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x7dba36` | **CAST** | `(unique, 0x10000221, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7dba3a` | **BRANCH** | `` | `(ram, 0x7dba9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x7dba3e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 227 | `0x7dba43` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 228 | `0x7dba4c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100001d1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 229 | `0x7dba4c` | **INT_RIGHT** | `(unique, 0x100001d1, 2)` | `(unique, 0x10000207, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 230 | `0x7dba4c` | **CAST** | `(unique, 0x10000207, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7dba50` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x7dba50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x7dba56` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 234 | `0x7dba5f` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001d3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 235 | `0x7dba5f` | **INT_RIGHT** | `(unique, 0x100001d3, 2)` | `(unique, 0x10000209, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x7dba5f` | **CAST** | `(unique, 0x10000209, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7dba63` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x7dba63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x7dba69` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 240 | `0x7dba72` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100001d5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 241 | `0x7dba72` | **INT_RIGHT** | `(unique, 0x100001d5, 2)` | `(unique, 0x1000020b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x7dba72` | **CAST** | `(unique, 0x1000020b, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x7dba76` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x7dba76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x7dba7c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 246 | `0x7dba85` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001d7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 247 | `0x7dba85` | **INT_RIGHT** | `(unique, 0x100001d7, 2)` | `(unique, 0x1000020d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x7dba85` | **CAST** | `(unique, 0x1000020d, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7dba89` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x7dba89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x7dba8f` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 252 | `0x7dba96` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100001d9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 253 | `0x7dba96` | **INT_RIGHT** | `(unique, 0x100001d9, 2)` | `(unique, 0x1000020f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x7dba96` | **CAST** | `(unique, 0x1000020f, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x7dba9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7dba9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7dba9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7dba9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7dba9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7dba9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7dba9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7dba9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7dba9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7dba9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x7dba9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x7dbaa0` | **CBRANCH** | `` | `(ram, 0x7dbabd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7dbaa2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x7dbaa9` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100001e7, 4), (unique, 0x7...` | Direct function call |
| 269 | `0x7dbaa9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7dbaa9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7dbaa9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7dbaa9` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7dbaa9` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7dbaa9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7dbaa9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7dbaa9` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7dbaa9` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7dbaa9` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7dbaa9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7dbaa9` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x7dbaae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x7dbab5` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100001e7, 4), (unique, 0x7...` | Direct function call |
| 283 | `0x7dbab5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7dbab5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7dbab5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7dbab5` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7dbab5` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7dbab5` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7dbab5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7dbab5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7dbab5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7dbab5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7dbab5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7dbab5` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x7dbabd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7dbabd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7dbabd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x7dbac0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x7dbac6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x7dbac6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7dbac9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer multiplication |
| 313 | `0x7dbac9` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 314 | `0x7dbac9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7dbacc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 316 | `0x7dbace` | **CBRANCH** | `` | `(ram, 0x7dba06, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x7dbad4` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x100001e7, 4), (const, 0x110, 4)` | Integer addition |
| 318 | `0x7dbad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 319 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7dbad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7dbad4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x7dbae3` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100001db, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 332 | `0x7dbae3` | **INT_RIGHT** | `(unique, 0x100001db, 4)` | `(unique, 0x1000022b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x7dbae3` | **CAST** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x7dbae9` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 335 | `0x7dbaed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x7dbaf9` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 337 | `0x7dbaf9` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 338 | `0x7dbaf9` | **INT_RIGHT** | `(unique, 0x100001df, 4)` | `(unique, 0x1000022f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 339 | `0x7dbaf9` | **CAST** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x7dbafd` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100001e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 341 | `0x7dbafd` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x8, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 342 | `0x7dbafd` | **PIECE** | `(unique, 0x10000237, 4)` | `(register, 0x0, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| 343 | `0x7dbafd` | **INT_RIGHT** | `(unique, 0x100001e3, 4)` | `(unique, 0x10000233, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 344 | `0x7dbafd` | **CAST** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 345 | `0x7dbafd` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x7dbb01` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100001e7, 4), (unique, 0x7...` | Direct function call |
| 347 | `0x7dbb01` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7dbb01` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7dbb01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7dbb01` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7dbb01` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7dbb01` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7dbb01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7dbb01` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7dbb01` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7dbb01` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7dbb01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7dbb01` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x7dbb0c` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x100001e7, 4), (stack, 0x4, 4)` | Direct function call |
| 360 | `0x7dbb0c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7dbb0c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7dbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7dbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7dbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7dbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7dbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7dbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7dbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7dbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7dbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7dbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x7dbb1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 373 | `0x7dbb1c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7dbb1c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 375 | `0x7dbb22` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x100001e7, 4), (unique, 0x1...` | Direct function call |
| 376 | `0x7dbb22` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7dbb22` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7dbb22` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0x8dfe74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x7dbb31` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |