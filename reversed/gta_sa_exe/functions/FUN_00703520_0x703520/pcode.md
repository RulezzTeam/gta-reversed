# P-code Listing: `FUN_00703520`

> **Function:** `FUN_00703520` | **Entry:** `0x703520` | **Total ops:** 186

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70352a` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x70352a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x70352a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x70352a` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x70352a` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x70352a` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70352a` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70352a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70352a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70352a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x703537` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x703537` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x703537` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x703537` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x703537` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x703537` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x703537` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x703537` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x703537` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x703537` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x703544` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 21 | `0x703544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x703544` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x703544` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x703544` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x703544` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x703544` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x703544` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x703544` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x703544` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x703550` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x703550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x703550` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x703550` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x703550` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x703550` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x703550` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x703550` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x703550` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x703550` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x703562` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0x703562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x703562` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (ram, 0xc402d8, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x703562` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x703562` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x703562` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x703562` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x703562` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x703562` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x703562` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x70356e` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 51 | `0x70356e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x70356e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x70356e` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70356e` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70356e` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70356e` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70356e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70356e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70356e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x703571` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xa, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x703571` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x70357a` | **INT_ZEXT** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000a0, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x70357a` | **INT_RIGHT** | `(unique, 0x100000a0, 2)` | `(stack, 0xa, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 64 | `0x70357d` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000009c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 65 | `0x703580` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 66 | `0x703583` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 67 | `0x703585` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000a2, 4), (const, 0xff, 4)` | Bitwise AND |
| 68 | `0x703585` | **INT_RIGHT** | `(unique, 0x100000a2, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 69 | `0x703588` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 70 | `0x70358b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0x703593` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x703596` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 73 | `0x703599` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 74 | `0x7035b3` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 75 | `0x7035b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7035b3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x7035b3` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(register, 0x0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7035b3` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(unique, 0x10000126, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7035b3` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(unique, 0x1000012a, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7035b3` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(unique, 0x1000012e, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7035b3` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7035b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7035b3` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x7035b3` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x7035b3` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x7035b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7035bf` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 88 | `0x7035bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7035bf` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x7, 4)` | Indirect (virtual/computed) function call |
| 90 | `0x7035bf` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7035bf` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7035bf` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7035bf` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7035bf` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7035bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7035bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7035db` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(ram, 0xc97b24, 4), (const, 0x34, 4)` | Integer addition |
| 98 | `0x7035db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7035db` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x3, 4), (unique, 0x1000012...` | Indirect (virtual/computed) function call |
| 100 | `0x7035db` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7035db` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7035db` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7035db` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7035db` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7035db` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7035db` | **PTRSUB** | `(unique, 0x1000011e, 4)` | `(const, 0x0, 4), (const, 0x8d5174, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x7035db` | **PTRSUB** | `(unique, 0x10000122, 4)` | `(const, 0x0, 4), (const, 0xc400d8, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x7035db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7035e8` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 110 | `0x7035e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7035e8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 112 | `0x7035e8` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7035e8` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7035e8` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7035e8` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7035e8` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7035e8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7035e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7035f4` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 120 | `0x7035f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x7035f4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 122 | `0x7035f4` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7035f4` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7035f4` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7035f4` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7035f4` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7035f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7035f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x703601` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 130 | `0x703601` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x703601` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 132 | `0x703601` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x703601` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x703601` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x703601` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x703601` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x703601` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x703601` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x70360e` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 140 | `0x70360e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x70360e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 142 | `0x70360e` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x70360e` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x70360e` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x70360e` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x70360e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70360e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70360e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x70361a` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 150 | `0x70361a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x70361a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 152 | `0x70361a` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x70361a` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x70361a` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x70361a` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70361a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70361a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70361a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x703627` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 160 | `0x703627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x703627` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 162 | `0x703627` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x703627` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x703627` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x703627` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x703627` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x703627` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x703627` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x703644` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 170 | `0x703644` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x703644` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 172 | `0x703644` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 173 | `0x703644` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x703644` | **COPY** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4)` | Direct copy/assignment of a value |
| 175 | `0x703644` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x703644` | **COPY** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4)` | Direct copy/assignment of a value |
| 177 | `0x703644` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x703644` | **COPY** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4)` | Direct copy/assignment of a value |
| 179 | `0x703644` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x703644` | **COPY** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4)` | Direct copy/assignment of a value |
| 181 | `0x703644` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x703644` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 183 | `0x703644` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x703644` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 185 | `0x703644` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |