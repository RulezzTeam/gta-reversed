# P-code Listing: `FUN_0050d7a0`

> **Function:** `FUN_0050d7a0` | **Entry:** `0x50d7a0` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50d7a6` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 1 | `0x50d7a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x50d7ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x50d7b7` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 4 | `0x50d7b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x50d7b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50d7c1` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 7 | `0x50d7c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x50d7c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x50d7c4` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 10 | `0x50d7c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x50d7ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x50d7d6` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 13 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6ec08, 4)` | `(ram, 0xb6ec08, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6ec0c, 4)` | `(ram, 0xb6ec0c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6fe98, 4)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6fe9c, 4)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6fea0, 4)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6fea4, 4)` | `(ram, 0xb6fea4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6fea8, 4)` | `(ram, 0xb6fea8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6feac, 4)` | `(ram, 0xb6feac, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6feb0, 4)` | `(ram, 0xb6feb0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6feb4, 4)` | `(ram, 0xb6feb4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x50d7d6` | **INDIRECT** | `(ram, 0xb6feb8, 4)` | `(ram, 0xb6feb8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x50d7d6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x50d7d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x50d7d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x50d7d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x50d7e7` | **COPY** | `(ram, 0xb6fea8, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x50d7ed` | **COPY** | `(ram, 0xb6fea4, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x50d7f2` | **COPY** | `(ram, 0xb6feac, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x50d7f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x50d7fa` | **COPY** | `(ram, 0xb6feb0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x50d7ff` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 37 | `0x50d7ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x50d7ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x50d802` | **COPY** | `(ram, 0xb6feb4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x50d808` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 41 | `0x50d808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x50d808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x50d811` | **COPY** | `(ram, 0xb6feb8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x50d817` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 45 | `0x50d817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x50d817` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x50d81d` | **COPY** | `(ram, 0xb6ec0c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x50d822` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 49 | `0x50d822` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x50d822` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x50d82b` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 52 | `0x50d82b` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x50d831` | **COPY** | `(ram, 0xb6ec08, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x50d837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x50d839` | **COPY** | `(ram, 0xb6fe8c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x50d83f` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 57 | `0x50d83f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x50d83f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x50d842` | **COPY** | `(ram, 0xb6fe90, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x50d847` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 61 | `0x50d847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x50d847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x50d84b` | **COPY** | `(ram, 0xb6fe94, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x50d855` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x50d855` | **COPY** | `(ram, 0xb6ec08, 4)` | `(ram, 0xb6ec08, 4)` | Direct copy/assignment of a value |
| 66 | `0x50d855` | **COPY** | `(ram, 0xb6ec0c, 4)` | `(ram, 0xb6ec0c, 4)` | Direct copy/assignment of a value |
| 67 | `0x50d855` | **COPY** | `(ram, 0xb6fe8c, 4)` | `(ram, 0xb6fe8c, 4)` | Direct copy/assignment of a value |
| 68 | `0x50d855` | **COPY** | `(ram, 0xb6fe90, 4)` | `(ram, 0xb6fe90, 4)` | Direct copy/assignment of a value |
| 69 | `0x50d855` | **COPY** | `(ram, 0xb6fe94, 4)` | `(ram, 0xb6fe94, 4)` | Direct copy/assignment of a value |
| 70 | `0x50d855` | **COPY** | `(ram, 0xb6fe98, 4)` | `(ram, 0xb6fe98, 4)` | Direct copy/assignment of a value |
| 71 | `0x50d855` | **COPY** | `(ram, 0xb6fe9c, 4)` | `(ram, 0xb6fe9c, 4)` | Direct copy/assignment of a value |
| 72 | `0x50d855` | **COPY** | `(ram, 0xb6fea0, 4)` | `(ram, 0xb6fea0, 4)` | Direct copy/assignment of a value |
| 73 | `0x50d855` | **COPY** | `(ram, 0xb6fea4, 4)` | `(ram, 0xb6fea4, 4)` | Direct copy/assignment of a value |
| 74 | `0x50d855` | **COPY** | `(ram, 0xb6fea8, 4)` | `(ram, 0xb6fea8, 4)` | Direct copy/assignment of a value |
| 75 | `0x50d855` | **COPY** | `(ram, 0xb6feac, 4)` | `(ram, 0xb6feac, 4)` | Direct copy/assignment of a value |
| 76 | `0x50d855` | **COPY** | `(ram, 0xb6feb0, 4)` | `(ram, 0xb6feb0, 4)` | Direct copy/assignment of a value |
| 77 | `0x50d855` | **COPY** | `(ram, 0xb6feb4, 4)` | `(ram, 0xb6feb4, 4)` | Direct copy/assignment of a value |
| 78 | `0x50d855` | **COPY** | `(ram, 0xb6feb8, 4)` | `(ram, 0xb6feb8, 4)` | Direct copy/assignment of a value |
| 79 | `0x50d855` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |