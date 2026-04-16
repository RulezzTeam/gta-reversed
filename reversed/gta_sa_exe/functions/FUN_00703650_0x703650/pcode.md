# P-code Listing: `FUN_00703650`

> **Function:** `FUN_00703650` | **Entry:** `0x703650` | **Total ops:** 205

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
| 0 | `0x70365a` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x70365a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x70365a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x70365a` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x70365a` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x70365a` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70365a` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70365a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70365a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70365a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x703667` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x703667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x703667` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x703667` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x703667` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x703667` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x703667` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x703667` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x703667` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x703667` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x703674` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 21 | `0x703674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x703674` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x703674` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x703674` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x703674` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x703674` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x703674` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x703674` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x703674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x703680` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x703680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x703680` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x703680` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x703680` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x703680` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x703680` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x703680` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x703680` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x703680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x703692` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0x703692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x703692` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (ram, 0xc402d8, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x703692` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x703692` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x703692` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x703692` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x703692` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x703692` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x703692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x70369e` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 51 | `0x70369e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x70369e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x70369e` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70369e` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70369e` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70369e` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70369e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70369e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70369e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7036ab` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 61 | `0x7036ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7036ab` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 63 | `0x7036ab` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7036ab` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7036ab` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7036ab` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7036ab` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7036ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7036ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7036b8` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 71 | `0x7036b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7036b8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 73 | `0x7036b8` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7036b8` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7036b8` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7036b8` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7036b8` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7036b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7036b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7036bb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x6, 2)` | Zero-extend integer to a larger bit-width |
| 81 | `0x7036bb` | **SUBPIECE** | `(stack, 0x6, 2)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 82 | `0x7036c4` | **INT_ZEXT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b8, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x7036c4` | **INT_RIGHT** | `(unique, 0x100000b8, 2)` | `(stack, 0x6, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 84 | `0x7036c7` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000b4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 85 | `0x7036ca` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x7036d0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x7036d2` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000ba, 4), (const, 0xff, 4)` | Bitwise AND |
| 88 | `0x7036d2` | **INT_RIGHT** | `(unique, 0x100000ba, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 89 | `0x7036d7` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 90 | `0x7036da` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 91 | `0x7036e7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x7036ec` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 93 | `0x7036ef` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 94 | `0x70370c` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(ram, 0xc97b24, 4), (const, 0x34, 4)` | Integer addition |
| 95 | `0x70370c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x70370c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x3, 4), (unique, 0x1000013...` | Indirect (virtual/computed) function call |
| 97 | `0x70370c` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(register, 0x0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70370c` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(unique, 0x10000144, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x70370c` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(unique, 0x1000014c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x70370c` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(unique, 0x10000154, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70370c` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70370c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70370c` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(const, 0x0, 4), (const, 0x8d5174, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x70370c` | **PTRSUB** | `(unique, 0x1000013c, 4)` | `(const, 0x0, 4), (const, 0xc400d8, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x70370c` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x70370c` | **COPY** | `(unique, 0x1000014c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x70370c` | **COPY** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x70370c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x70370f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xa, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x70370f` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 111 | `0x703718` | **INT_ZEXT** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000da, 2)` | Zero-extend integer to a larger bit-width |
| 112 | `0x703718` | **INT_RIGHT** | `(unique, 0x100000da, 2)` | `(stack, 0xa, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 113 | `0x70371b` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 114 | `0x70371e` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 115 | `0x703721` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 116 | `0x703723` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000dc, 4), (const, 0xff, 4)` | Bitwise AND |
| 117 | `0x703723` | **INT_RIGHT** | `(unique, 0x100000dc, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 118 | `0x703728` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 119 | `0x70372b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 120 | `0x703738` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x70373d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 122 | `0x703740` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 123 | `0x70375d` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(ram, 0xc97b24, 4), (const, 0x34, 4)` | Integer addition |
| 124 | `0x70375d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x70375d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x3, 4), (unique, 0x1000014...` | Indirect (virtual/computed) function call |
| 126 | `0x70375d` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(register, 0x0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70375d` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(unique, 0x10000148, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70375d` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(unique, 0x10000150, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70375d` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(unique, 0x10000158, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70375d` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70375d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x70375d` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0x8d5174, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x70375d` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(const, 0x0, 4), (const, 0xc400d8, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x70375d` | **COPY** | `(unique, 0x10000148, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x70375d` | **COPY** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x70375d` | **COPY** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x70375d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x703769` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 139 | `0x703769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x703769` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 141 | `0x703769` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x703769` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x703769` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x703769` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x703769` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x703769` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x703769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x703776` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 149 | `0x703776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x703776` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 151 | `0x703776` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x703776` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x703776` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x703776` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x703776` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x703776` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x703776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x703783` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 159 | `0x703783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x703783` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 161 | `0x703783` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x703783` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x703783` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x703783` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x703783` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x703783` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x703783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x703792` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 169 | `0x703792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x703792` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 171 | `0x703792` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x703792` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x703792` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x703792` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x703792` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x703792` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x703792` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x70379f` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 179 | `0x70379f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x70379f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 181 | `0x70379f` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x70379f` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x70379f` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x70379f` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x70379f` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x70379f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x70379f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7037bc` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 189 | `0x7037bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x7037bc` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 191 | `0x7037bc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 192 | `0x7037bc` | **INDIRECT** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7037bc` | **COPY** | `(ram, 0xc400e8, 4)` | `(ram, 0xc400e8, 4)` | Direct copy/assignment of a value |
| 194 | `0x7037bc` | **INDIRECT** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7037bc` | **COPY** | `(ram, 0xc40104, 4)` | `(ram, 0xc40104, 4)` | Direct copy/assignment of a value |
| 196 | `0x7037bc` | **INDIRECT** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7037bc` | **COPY** | `(ram, 0xc40120, 4)` | `(ram, 0xc40120, 4)` | Direct copy/assignment of a value |
| 198 | `0x7037bc` | **INDIRECT** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7037bc` | **COPY** | `(ram, 0xc4013c, 4)` | `(ram, 0xc4013c, 4)` | Direct copy/assignment of a value |
| 200 | `0x7037bc` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7037bc` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 202 | `0x7037bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7037bc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 204 | `0x7037bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |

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
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |