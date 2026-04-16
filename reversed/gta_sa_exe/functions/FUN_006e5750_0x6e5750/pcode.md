# P-code Listing: `FUN_006e5750`

> **Function:** `FUN_006e5750` | **Entry:** `0x6e5750` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e575b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 1 | `0x6e575b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 2 | `0x6e575e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 3 | `0x6e575e` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000045, 4), (unique, 0x6d00, 4)` | Integer addition |
| 4 | `0x6e575e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6e575e` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xc21b70, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e575e` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| 7 | `0x6e575e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6e5769` | **INT_RIGHT** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x6e576d` | **INT_RIGHT** | `(unique, 0xae200, 2)` | `(unique, 0x17100, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x6e576d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6e5770` | **CBRANCH** | `` | `(ram, 0x6e5788, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6e577a` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0xe, 4)` | Left bit shift |
| | | | | | |
| 13 | `0x6e577d` | **INT_OR** | `(register, 0x8, 2)` | `(unique, 0x10000000, 2), (stack, 0xc, 2)` | Bitwise OR |
| | | | | | |
| 14 | `0x6e577f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 15 | `0x6e577f` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (unique, 0x6d00, 4)` | Integer addition |
| 16 | `0x6e577f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 17 | `0x6e577f` | **SUBPIECE** | `(unique, 0x10000000, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x6e577f` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6e577f` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xc21b70, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e577f` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| 21 | `0x6e577f` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6e5787` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x6e5787` | **COPY** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6e5788` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x6e578c` | **CBRANCH** | `` | `(ram, 0x6e57bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6e578e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x6e5792` | **CBRANCH** | `` | `(ram, 0x6e57bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6e57a1` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0xe, 4)` | Left bit shift |
| | | | | | |
| 29 | `0x6e57a4` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x10000008, 2), (stack, 0xc, 2)` | Bitwise OR |
| | | | | | |
| 30 | `0x6e57a6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc215f0, 4), (const, 0x2, 4)` | Integer multiplication |
| 31 | `0x6e57a6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000025, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x6e57a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000061, 4), (register, 0x...` | Store value to memory address |
| 33 | `0x6e57a6` | **SUBPIECE** | `(unique, 0x10000008, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x6e57a6` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xc215f6, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e57a6` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6e57ae` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc215f0, 4), (const, 0x2, 4)` | Integer multiplication |
| 37 | `0x6e57ae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000029, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0x6e57ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000065, 4), (const, 0x0, 2)` | Store value to memory address |
| 39 | `0x6e57ae` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xc215f8, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e57ae` | **CAST** | `(unique, 0x10000065, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6e57b8` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc215f0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x6e57b9` | **COPY** | `(ram, 0xc215f0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6e57be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x6e57be` | **COPY** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6e57c4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc215f0, 4), (const, 0x2, 4)` | Integer multiplication |
| 46 | `0x6e57c4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 47 | `0x6e57c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4), (unique, 0x17...` | Store value to memory address |
| 48 | `0x6e57c4` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xc215f8, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e57c4` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6e57d5` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0xe, 4)` | Left bit shift |
| | | | | | |
| 51 | `0x6e57d8` | **INT_OR** | `(register, 0x8, 2)` | `(unique, 0x10000010, 2), (stack, 0xc, 2)` | Bitwise OR |
| | | | | | |
| 52 | `0x6e57da` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc215f0, 4), (const, 0x2, 4)` | Integer multiplication |
| 53 | `0x6e57da` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000031, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 54 | `0x6e57da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (register, 0x...` | Store value to memory address |
| 55 | `0x6e57da` | **SUBPIECE** | `(unique, 0x10000010, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x6e57da` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xc215fa, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e57da` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6e57e4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc215f0, 4), (const, 0x2, 4)` | Integer multiplication |
| 59 | `0x6e57e4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000035, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 60 | `0x6e57e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000055, 4), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x6e57e4` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xc215fc, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e57e4` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6e57ee` | **INT_OR** | `(register, 0x8, 2)` | `(unique, 0x10000014, 2), (const, 0xc000, 2)` | Bitwise OR |
| | | | | | |
| 64 | `0x6e57f4` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc215f0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 65 | `0x6e57fd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 66 | `0x6e57fd` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (unique, 0x6d00, 4)` | Integer addition |
| 67 | `0x6e57fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 68 | `0x6e57fd` | **SUBPIECE** | `(unique, 0x10000014, 2)` | `(ram, 0xc215f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x6e57fd` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(register, 0x0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6e57fd` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0xc21b70, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e57fd` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| 72 | `0x6e57fd` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6e5805` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x6e5805` | **COPY** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |