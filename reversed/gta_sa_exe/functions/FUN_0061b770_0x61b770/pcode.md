# P-code Listing: `FUN_0061b770`

> **Function:** `FUN_0061b770` | **Entry:** `0x61b770` | **Total ops:** 59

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
| `FUN_0061a990` | `0x61a990` | — | [method.md](../FUN_0061a990_0x61a990/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61b770` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x61b772` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83f23b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x61b77d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x61b77d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x61b78b` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x61a5a0, 8), (const, 0x64, 4)` | Direct function call |
| 5 | `0x61b78b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000007b, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x61b78b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x61b78b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x61b78b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x61b78b` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x61b78b` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x61b797` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x61b799` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x61b7a1` | **CBRANCH** | `` | `(ram, 0x61b7f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x61b7a3` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x61b7a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x61b7a3` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x1000006f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x61b7a3` | **INT_RIGHT** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000083, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x61b7a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| 19 | `0x61b7a3` | **CAST** | `(unique, 0x10000083, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x61b7aa` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000026, 4), (const, 0xffffff04, 4)` | Bitwise AND |
| 21 | `0x61b7aa` | **INT_ZEXT** | `(unique, 0x10000026, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x61b7ad` | **INT_RIGHT** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 23 | `0x61b7b5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000002e, 4), (const, 0xffffff20, 4)` | Bitwise AND |
| 24 | `0x61b7b5` | **INT_ZEXT** | `(unique, 0x1000002e, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x61b7b8` | **INT_RIGHT** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x61b7c0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000036, 4), (const, 0xffffff10, 4)` | Bitwise AND |
| 27 | `0x61b7c0` | **INT_ZEXT** | `(unique, 0x10000036, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x61b7c3` | **INT_RIGHT** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 29 | `0x61b7c6` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000003a, 4), (const, 0xffffff02, 4)` | Bitwise AND |
| 30 | `0x61b7c6` | **PIECE** | `(unique, 0x1000003a, 4)` | `(register, 0x9, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 31 | `0x61b7c9` | **INT_RIGHT** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x61b7c9` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x61b7c9` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x61b7c9` | **PIECE** | `(register, 0x8, 4)` | `(register, 0x9, 3), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 35 | `0x61b7c9` | **INT_RIGHT** | `(unique, 0x10000077, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x61b7cc` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 37 | `0x61b7cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x61b7cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x61b7d0` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 40 | `0x61b7d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x61b7d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x61b7d4` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 43 | `0x61b7d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x61b7d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x61b7d9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 46 | `0x61b7dd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 47 | `0x61b7e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a990, 8), (register, 0x18, 4), (unique, 0x6600,...` | Direct function call |
| 48 | `0x61b7e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x61b7e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x61b7e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x61b7e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x61b7ed` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x61b7f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x61b7f7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x61b7fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x61b7ff` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x61b809` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x61b809` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |