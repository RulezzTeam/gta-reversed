# P-code Listing: `FUN_0040a2a0`

> **Function:** `FUN_0040a2a0` | **Entry:** `0x40a2a0` | **Total ops:** 229

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40a2a0` | **COPY** | `(unique, 0x10000123, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40a2ad` | **CALL** | `` | `(ram, 0x409c10, 8), (ram, 0x8a5ac8, 4)` | Direct function call |
| 2 | `0x40a2ad` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x40a2ad` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x40a2ad` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40a2ad` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x40a2ad` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x40a2ad` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x40a2ad` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x40a2b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x40a2b8` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x40a2b8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f3, 4), (ram, 0x8a5ac8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x40a2bf` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 13 | `0x40a2bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x40a2bf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x40a2bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x40a2c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 17 | `0x40a2c9` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x0, 4)` | Direct function call |
| 18 | `0x40a2c9` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x40a2c9` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x40a2c9` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x40a2c9` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40a2c9` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x40a2c9` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x40a2c9` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x40a2d5` | **CALL** | `` | `(ram, 0x409c10, 8), (ram, 0x8a5acc, 4)` | Direct function call |
| 26 | `0x40a2d5` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x40a2d5` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x40a2d5` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x40a2d5` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x40a2d5` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x40a2d5` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x40a2d5` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x40a2e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 34 | `0x40a2e0` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x40a2e0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f7, 4), (ram, 0x8a5acc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x40a2e7` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 37 | `0x40a2e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x40a2e7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x40a2e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x40a2eb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 41 | `0x40a2f2` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x4, 4)` | Direct function call |
| 42 | `0x40a2f2` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x40a2f2` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x40a2f2` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x40a2f2` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x40a2f2` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x40a2f2` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x40a2f2` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x40a2fe` | **CALL** | `` | `(ram, 0x409c10, 8), (ram, 0x8a5ad0, 4)` | Direct function call |
| 50 | `0x40a2fe` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x40a2fe` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x40a2fe` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x40a2fe` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x40a2fe` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x40a2fe` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x40a2fe` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x40a308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 58 | `0x40a308` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x40a308` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fb, 4), (ram, 0x8a5ad0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x40a30f` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 61 | `0x40a30f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x40a30f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x40a30f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x40a313` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 65 | `0x40a31a` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x8, 4)` | Direct function call |
| 66 | `0x40a31a` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40a31a` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40a31a` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40a31a` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40a31a` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40a31a` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40a31a` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x40a325` | **CALL** | `` | `(ram, 0x409c10, 8), (ram, 0x8a5ab8, 4)` | Direct function call |
| 74 | `0x40a325` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x40a325` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40a325` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x40a325` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x40a325` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x40a325` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x40a325` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x40a330` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 82 | `0x40a330` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x40a330` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ff, 4), (ram, 0x8a5ab8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x40a337` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 85 | `0x40a337` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x40a337` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x40a337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x40a33b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 89 | `0x40a341` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x0, 4)` | Direct function call |
| 90 | `0x40a341` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x40a341` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x40a341` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x40a341` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x40a341` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x40a341` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x40a341` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x40a34d` | **CALL** | `` | `(ram, 0x409c10, 8), (ram, 0x8a5abc, 4)` | Direct function call |
| 98 | `0x40a34d` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x40a34d` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x40a34d` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x40a34d` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x40a34d` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x40a34d` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x40a34d` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x40a358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 106 | `0x40a358` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x40a358` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000103, 4), (ram, 0x8a5abc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x40a35f` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 109 | `0x40a35f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x40a35f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x40a35f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x40a363` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 113 | `0x40a36a` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x4, 4)` | Direct function call |
| 114 | `0x40a36a` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x40a36a` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x40a36a` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x40a36a` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x40a36a` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x40a36a` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x40a36a` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x40a376` | **CALL** | `` | `(ram, 0x409c10, 8), (ram, 0x8a5ac0, 4)` | Direct function call |
| 122 | `0x40a376` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x40a376` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x40a376` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x40a376` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x40a376` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x40a376` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x40a376` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x40a380` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 130 | `0x40a380` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x40a380` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000107, 4), (ram, 0x8a5ac0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x40a387` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 133 | `0x40a387` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x40a387` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x40a387` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x40a38b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 137 | `0x40a392` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x8, 4)` | Direct function call |
| 138 | `0x40a392` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x40a392` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x40a392` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x40a392` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x40a392` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x40a392` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x40a392` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x40a39a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000123, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x40a39c` | **CBRANCH** | `` | `(ram, 0x40a3f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x40a3a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x40a3a4` | **CBRANCH** | `` | `(ram, 0x40a3f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x40a3a6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000123, 4), (const, 0x4, 4)` | Integer multiplication |
| 150 | `0x40a3a6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 151 | `0x40a3a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013f, 4)` | Load value from memory address |
| 152 | `0x40a3a6` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0x8a5ac4, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x40a3a6` | **CAST** | `(unique, 0x1000013f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x40a3ae` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000123, 4), (const, 0x4, 4)` | Integer multiplication |
| 155 | `0x40a3ae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 156 | `0x40a3ae` | **PTRSUB** | `(unique, 0x100000e7, 4)` | `(const, 0x0, 4), (const, 0x8a5ac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x40a3b8` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17200, 4), (const, 0x8, 4)` | Direct function call |
| 158 | `0x40a3b8` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x40a3b8` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x40a3b8` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x40a3b8` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x40a3b8` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x40a3b8` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x40a3b8` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x40a3bd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000123, 4), (const, 0x4, 4)` | Integer multiplication |
| 166 | `0x40a3bd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000db, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 167 | `0x40a3bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000143, 4)` | Load value from memory address |
| 168 | `0x40a3bd` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0x8a5ab4, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x40a3bd` | **CAST** | `(unique, 0x10000143, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x40a3c4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000123, 4), (const, 0x4, 4)` | Integer multiplication |
| 171 | `0x40a3c4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000df, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 172 | `0x40a3c4` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0x8a5ab4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x40a3ce` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17200, 4), (const, 0x8, 4)` | Direct function call |
| 174 | `0x40a3ce` | **INDIRECT** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x40a3ce` | **INDIRECT** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x40a3ce` | **INDIRECT** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x40a3ce` | **INDIRECT** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x40a3ce` | **INDIRECT** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x40a3ce` | **INDIRECT** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x40a3ce` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x40a3d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000147, 4)` | Load value from memory address |
| 182 | `0x40a3d3` | **CAST** | `(unique, 0x10000147, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x40a3d8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 184 | `0x40a3d8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000eb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 185 | `0x40a3d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 186 | `0x40a3d8` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x40a3e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x40a3e7` | **CBRANCH** | `` | `(ram, 0x40a3f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x40a3e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014b, 4)` | Load value from memory address |
| 190 | `0x40a3e9` | **CAST** | `(unique, 0x1000014b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x40a3ee` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 192 | `0x40a3ee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ef, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 193 | `0x40a3ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 194 | `0x40a3ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 195 | `0x40a3ee` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x40a3f5` | **CBRANCH** | `` | `(ram, 0x40a3f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x40a3f7` | **MULTIEQUAL** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4), (ram, 0x8a5ab8, 4), (ram, 0x8a5ab8, 4...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x40a3f7` | **MULTIEQUAL** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4), (ram, 0x8a5abc, 4), (ram, 0x8a5abc, 4...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x40a3f7` | **MULTIEQUAL** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4), (ram, 0x8a5ac0, 4), (ram, 0x8a5ac0, 4...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x40a3f7` | **MULTIEQUAL** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4), (ram, 0x8a5ac8, 4), (ram, 0x8a5ac8, 4...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x40a3f7` | **MULTIEQUAL** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4), (ram, 0x8a5acc, 4), (ram, 0x8a5acc, 4...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x40a3f7` | **MULTIEQUAL** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4), (ram, 0x8a5ad0, 4), (ram, 0x8a5ad0, 4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x40a3f7` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4), (ram, 0xba6718, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x40a3f9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x40a3f9` | **COPY** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4)` | Direct copy/assignment of a value |
| 206 | `0x40a3f9` | **COPY** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4)` | Direct copy/assignment of a value |
| 207 | `0x40a3f9` | **COPY** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4)` | Direct copy/assignment of a value |
| 208 | `0x40a3f9` | **COPY** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4)` | Direct copy/assignment of a value |
| 209 | `0x40a3f9` | **COPY** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4)` | Direct copy/assignment of a value |
| 210 | `0x40a3f9` | **COPY** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4)` | Direct copy/assignment of a value |
| 211 | `0x40a3f9` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| 212 | `0x40a3f9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x40a3fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 214 | `0x40a3fa` | **COPY** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4)` | Direct copy/assignment of a value |
| 215 | `0x40a3fa` | **COPY** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4)` | Direct copy/assignment of a value |
| 216 | `0x40a3fa` | **COPY** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4)` | Direct copy/assignment of a value |
| 217 | `0x40a3fa` | **COPY** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4)` | Direct copy/assignment of a value |
| 218 | `0x40a3fa` | **COPY** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4)` | Direct copy/assignment of a value |
| 219 | `0x40a3fa` | **COPY** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4)` | Direct copy/assignment of a value |
| 220 | `0x40a3fa` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| 221 | `0x40a3fa` | **COPY** | `(ram, 0x8a5ab8, 4)` | `(ram, 0x8a5ab8, 4)` | Direct copy/assignment of a value |
| 222 | `0x40a3fa` | **COPY** | `(ram, 0x8a5abc, 4)` | `(ram, 0x8a5abc, 4)` | Direct copy/assignment of a value |
| 223 | `0x40a3fa` | **COPY** | `(ram, 0x8a5ac0, 4)` | `(ram, 0x8a5ac0, 4)` | Direct copy/assignment of a value |
| 224 | `0x40a3fa` | **COPY** | `(ram, 0x8a5ac8, 4)` | `(ram, 0x8a5ac8, 4)` | Direct copy/assignment of a value |
| 225 | `0x40a3fa` | **COPY** | `(ram, 0x8a5acc, 4)` | `(ram, 0x8a5acc, 4)` | Direct copy/assignment of a value |
| 226 | `0x40a3fa` | **COPY** | `(ram, 0x8a5ad0, 4)` | `(ram, 0x8a5ad0, 4)` | Direct copy/assignment of a value |
| 227 | `0x40a3fa` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| 228 | `0x40a3fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |