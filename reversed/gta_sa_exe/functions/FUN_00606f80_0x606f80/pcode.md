# P-code Listing: `FUN_00606f80`

> **Function:** `FUN_00606f80` | **Entry:** `0x606f80` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006040d0` | `0x6040d0` | — | [method.md](../FUN_006040d0_0x6040d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606f80` | **COPY** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x606f90` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x4, 4), (const, 0x2c8, 4)` | Integer addition |
| 2 | `0x606f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x606f90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x606f96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x606f99` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x606fa1` | **CBRANCH** | `` | `(ram, 0x607002, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x606fa3` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000075, 4), (const, 0x2d0, 4)` | Integer addition |
| 8 | `0x606fa3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x606fa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x606fac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x606fae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x606fb3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x606fd6` | **CBRANCH** | `` | `(ram, 0x606fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x606fdf` | **CALL** | `` | `(ram, 0x6040d0, 8), (stack, 0xc, 4), (stack, 0x10, 4), (s...` | Direct function call |
| 15 | `0x606fdf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x606fdf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x606fdf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x606fdf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x606fdf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x606fdf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x606fdf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x606fe4` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x606fe4` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x606fea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x606ff4` | **CALL** | `` | `(ram, 0x6040d0, 8), (stack, 0xc, 4), (stack, 0x10, 4), (s...` | Direct function call |
| 26 | `0x606ff4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x606ff4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x606ff4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x606ff4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x606ff4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x606ff4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x606ff4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x606ff9` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x606ff9` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x606fff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x607005` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x60700a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x607036` | **CALL** | `` | `(ram, 0x6040d0, 8), (stack, 0xc, 4), (stack, 0x10, 4), (s...` | Direct function call |
| 39 | `0x607036` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x607036` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x607036` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x607036` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x607036` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x607036` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x607036` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x60703b` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x60703b` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 48 | `0x607041` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |