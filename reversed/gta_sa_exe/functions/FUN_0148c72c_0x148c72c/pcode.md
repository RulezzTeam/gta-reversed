# P-code Listing: `FUN_0148c72c`

> **Function:** `FUN_0148c72c` | **Entry:** `0x148c72c` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148c97c` | `0x148c97c` | — | [method.md](../FUN_0148c97c_0x148c97c/method.md) | No |
| `FUN_0148c9bc` | `0x148c9bc` | — | [method.md](../FUN_0148c9bc_0x148c9bc/method.md) | No |
| `FUN_0148caec` | `0x148caec` | — | [method.md](../FUN_0148caec_0x148caec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148c737` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(ram, 0x100148e8, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x148c737` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x148c737` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148c73d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x148c741` | **CALL** | `` | `(ram, 0x148c97c, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| 5 | `0x148c741` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148c741` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148c741` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148c741` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148c741` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148c741` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x148c741` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148c741` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148c741` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x148c751` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x148c755` | **CALL** | `` | `(ram, 0x148c9bc, 8), (unique, 0x6600, 4), (ram, 0x100148e...` | Direct function call |
| 16 | `0x148c755` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x148c755` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148c755` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x148c755` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x148c755` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x148c755` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x148c755` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x148c755` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148c755` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x148c763` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0x100148e0, 4), (ram, 0x100148dc, 4)` | Integer subtraction |
| | | | | | |
| 26 | `0x148c769` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 27 | `0x148c772` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x100148d8, 4), (ram, 0x100148dc, 4)` | Integer addition |
| | | | | | |
| 28 | `0x148c779` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x148c77d` | **CALL** | `` | `(ram, 0x148c9bc, 8), (unique, 0x6600, 4), (register, 0x0,...` | Direct function call |
| 30 | `0x148c77d` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148c77d` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148c77d` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x148c77d` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x148c77d` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x148c77d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x148c77d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x148c77d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x148c77d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x148c785` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x148c789` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x148c78d` | **CALL** | `` | `(ram, 0x148caec, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 42 | `0x148c78d` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x148c78d` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x148c78d` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x148c78d` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148c78d` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148c78d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148c78d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x148c78d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x148c78d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x148c79b` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(ram, 0x100148e8, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x148c79b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x148c79b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x148c79e` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 55 | `0x148c7a6` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(ram, 0x100148e8, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x148c7a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 57 | `0x148c7a6` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x148c7a6` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x148c7a6` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x148c7a6` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x148c7a6` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x148c7a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x148c7af` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(ram, 0x100148e8, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x148c7af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x148c7af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x148c7b2` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 67 | `0x148c7ba` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(ram, 0x100148e8, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x148c7ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 69 | `0x148c7ba` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x148c7ba` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x148c7ba` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x148c7ba` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x148c7ba` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x148c7ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x148c7c3` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(ram, 0x100148e8, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x148c7c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x148c7c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x148c7c6` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 79 | `0x148c7ce` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(ram, 0x100148e8, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x148c7ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 81 | `0x148c7ce` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x148c7ce` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x148c7ce` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x148c7ce` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x148c7ce` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x148c7ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x148c7d7` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(ram, 0x100148e8, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x148c7d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x148c7d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x148c7dd` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x148c7e1` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x148c7e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 93 | `0x148c7e5` | **COPY** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4)` | Direct copy/assignment of a value |
| 94 | `0x148c7e5` | **COPY** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4)` | Direct copy/assignment of a value |
| 95 | `0x148c7e5` | **COPY** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4)` | Direct copy/assignment of a value |
| 96 | `0x148c7e5` | **COPY** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4)` | Direct copy/assignment of a value |
| 97 | `0x148c7e5` | **COPY** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |