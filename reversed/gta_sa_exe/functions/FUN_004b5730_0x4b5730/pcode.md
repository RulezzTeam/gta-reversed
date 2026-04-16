# P-code Listing: `FUN_004b5730`

> **Function:** `FUN_004b5730` | **Entry:** `0x4b5730` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004abac0` | `0x4abac0` | — | [method.md](../FUN_004abac0_0x4abac0/method.md) | No |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |
| `FUN_00606e70` | `0x606e70` | — | [method.md](../FUN_00606e70_0x606e70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| short * | short | — |
| undefined1 * | undefined1 | — |
| short[2] | short[2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b5730` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b5737` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x4b573a` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x4b573a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4b573a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x4b573a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4b573a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4b5745` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4abac0, 8)` | Direct function call |
| 8 | `0x4b5745` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4b574a` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 10 | `0x4b574a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x4b574a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4b575a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000079, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x4b575a` | **INT_RIGHT** | `(unique, 0x10000079, 4)` | `(unique, 0x1000008f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x4b575a` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4b575d` | **SUBPIECE** | `(stack, 0x5, 3)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x4b575d` | **INT_AND** | `(stack, 0x4, 4)` | `(unique, 0x1000006d, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| 17 | `0x4b575d` | **PIECE** | `(unique, 0x1000006d, 4)` | `(stack, 0x5, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 18 | `0x4b5761` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x4b576a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x4b576f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4b5772` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4b5774` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4b5776` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4b577c` | **CALL** | `` | `(ram, 0x4684f0, 8), (unique, 0x1000007f, 4), (register, 0...` | Direct function call |
| 25 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000007f, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000083, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7600, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4b577c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7600, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4b577c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4b577c` | **COPY** | `(unique, 0x10000083, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4b5783` | **CALL** | `` | `(ram, 0x606e70, 8), (stack, 0xffffffffffffffc0, 4), (stac...` | Direct function call |
| 39 | `0x4b5783` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x4b5788` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x4b578f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4b5796` | **INT_SEXT** | `(register, 0x1, 3)` | `(unique, 0x1000006c, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4b5796` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 44 | `0x4b5796` | **SUBPIECE** | `(unique, 0x1000006c, 1)` | `(unique, 0x1000007d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x4b5796` | **INT_RIGHT** | `(unique, 0x1000007d, 2)` | `(unique, 0x10000093, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x4b5796` | **CAST** | `(unique, 0x10000093, 2)` | `(stack, 0xfffffffffffffff8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4b579c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |