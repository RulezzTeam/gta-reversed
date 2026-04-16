# P-code Listing: `FUN_005a1b60`

> **Function:** `FUN_005a1b60` | **Entry:** `0x5a1b60` | **Total ops:** 128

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
| int | int | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| short | short | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a1b63` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 1 | `0x5a1b63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5a1b63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3 | `0x5a1b63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5a1b6a` | **CBRANCH** | `` | `(ram, 0x5a1b70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5a1b6c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x5a1b6f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x5a1b6f` | **COPY** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5a1b70` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 9 | `0x5a1b70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5a1b70` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5a1b70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5a1b74` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd594, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x5a1b7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5a1b7d` | **CBRANCH** | `` | `(ram, 0x5a1b83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5a1b7f` | **INT_SEXT** | `(register, 0x1, 3)` | `(unique, 0x1000001b, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x5a1b7f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 17 | `0x5a1b7f` | **SUBPIECE** | `(unique, 0x1000001b, 1)` | `(unique, 0x1000009d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x5a1b7f` | **INT_RIGHT** | `(unique, 0x1000009d, 2)` | `(unique, 0x100000af, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x5a1b7f` | **CAST** | `(unique, 0x100000af, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5a1b82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x5a1b82` | **COPY** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5a1b84` | **LOAD** | `(unique, 0x100000b1, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x5a1b84` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x5a1b84` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000089, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5a1b84` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5a1b8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5a1b8f` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x5a1b8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5a1b8f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x5a1b8f` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5a1b8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5a1b92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5a1b94` | **CBRANCH** | `` | `(ram, 0x5a1bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5a1b96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x5a1b9a` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x5a1b9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5a1b9a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x5a1b9a` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5a1b9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5a1b9f` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 41 | `0x5a1b9f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5a1b9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5a1ba3` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 44 | `0x5a1ba9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x5800, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x5a1baf` | **CBRANCH** | `` | `(ram, 0x5a1bf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5a1bb1` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 47 | `0x5a1bb1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5a1bb1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x5a1bb1` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5a1bb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5a1bb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x5a1bb5` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x5a1bb5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008d, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5a1bbc` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x5a1bbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5a1bbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5a1bbf` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x5a1bbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5a1bbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5a1bc2` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 61 | `0x5a1bc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5a1bc2` | **FLOAT_SUB** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 63 | `0x5a1bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5a1bc5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000030, 4)` | Test whether floating-point value is NaN |
| 65 | `0x5a1bc5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000030, 4), (const, 0x3fa00000, 4)` | Floating-point less-than |
| 66 | `0x5a1bc5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000030, 4), (const, 0x3fa00000, 4)` | Floating-point equality comparison |
| 67 | `0x5a1bc5` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x5a1bc5` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 69 | `0x5a1bc5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x5a1bc5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 71 | `0x5a1bc5` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 72 | `0x5a1bc5` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x5a1bc5` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 74 | `0x5a1bc5` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 75 | `0x5a1bcb` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x5a1bcb` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 77 | `0x5a1bcb` | **INT_RIGHT** | `(unique, 0x1000009f, 4)` | `(unique, 0x100000d1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x5a1bcb` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5a1bd0` | **CBRANCH** | `` | `(ram, 0x5a1bf7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5a1bd2` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000030, 4)` | Test whether floating-point value is NaN |
| 81 | `0x5a1bd2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000030, 4), (const, 0x3f400000, 4)` | Floating-point less-than |
| 82 | `0x5a1bd2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000030, 4), (const, 0x3f400000, 4)` | Floating-point equality comparison |
| 83 | `0x5a1bd2` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000007c, 2), (const, 0x8, 4)` | Left bit shift |
| 84 | `0x5a1bd2` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x5a1bd2` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 86 | `0x5a1bd2` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 87 | `0x5a1bd2` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x5a1bd2` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 89 | `0x5a1bd2` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 90 | `0x5a1bd2` | **INT_ZEXT** | `(unique, 0x1000007c, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x5a1bd8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 92 | `0x5a1bda` | **INT_EQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x5a1bdd` | **CBRANCH** | `` | `(ram, 0x5a1bf9, 1), (unique, 0x10000083, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5a1bdd` | **BOOL_AND** | `(unique, 0x10000083, 1)` | `(unique, 0x10000084, 1), (unique, 0x10000067, 1)` | Boolean AND |
| 95 | `0x5a1bdd` | **BOOL_NEGATE** | `(unique, 0x10000084, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 96 | `0x5a1bdf` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 97 | `0x5a1bdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5a1bdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5a1be2` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 100 | `0x5a1be2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5a1be2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5a1be5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 103 | `0x5a1be5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 104 | `0x5a1be5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point equality comparison |
| 105 | `0x5a1be5` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000007e, 2), (const, 0x8, 4)` | Left bit shift |
| 106 | `0x5a1be5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x5a1be5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 108 | `0x5a1be5` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 109 | `0x5a1be5` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x5a1be5` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 111 | `0x5a1be5` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 112 | `0x5a1be5` | **INT_ZEXT** | `(unique, 0x1000007e, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 113 | `0x5a1beb` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 114 | `0x5a1bed` | **INT_EQUAL** | `(unique, 0x10000073, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x5a1bf0` | **CBRANCH** | `` | `(ram, 0x5a1bf9, 1), (unique, 0x10000086, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5a1bf0` | **BOOL_AND** | `(unique, 0x10000086, 1)` | `(unique, 0x10000087, 1), (unique, 0x10000073, 1)` | Boolean AND |
| 117 | `0x5a1bf0` | **BOOL_NEGATE** | `(unique, 0x10000087, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 118 | `0x5a1bf3` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000a3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x5a1bf3` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 120 | `0x5a1bf3` | **INT_RIGHT** | `(unique, 0x100000a3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 121 | `0x5a1bf6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x5a1bf6` | **COPY** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5a1bf9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5a1bf9` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x5a1bfa` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 126 | `0x5a1bfd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x5a1bfd` | **COPY** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |