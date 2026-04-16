# P-code Listing: `FUN_004abdc0`

> **Function:** `FUN_004abdc0` | **Entry:** `0x4abdc0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4abdc0` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x4abdc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4abdc0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4abdc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4abdc4` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 5 | `0x4abdc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4abdc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4abdc7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 8 | `0x4abdcc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000025, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 9 | `0x4abdcc` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4abdce` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x4abdd1` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x4abdd2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x4abdda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x4abdda` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000029, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4abdda` | **PTRSUB** | `(unique, 0x1000000f, 4)` | `(const, 0x0, 4), (const, 0xc17154, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4abdda` | **INT_MULT** | `(unique, 0x10000013, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer multiplication |
| 17 | `0x4abdda` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000f, 4), (unique, 0x10000013, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 18 | `0x4abdda` | **CAST** | `(unique, 0x10000029, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4abde6` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 20 | `0x4abde6` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 21 | `0x4abde8` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| 22 | `0x4abde8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4abdea` | **SUBPIECE** | `(unique, 0x1000000c, 1)` | `(unique, 0x1000001b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x4abdea` | **PIECE** | `(unique, 0x1000000d, 2)` | `(unique, 0x1000000c, 1), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 25 | `0x4abdea` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x1000000d, 2)` | Direct copy/assignment of a value |
| 26 | `0x4abdea` | **INT_RIGHT** | `(unique, 0x1000001b, 2)` | `(unique, 0x1000002b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x4abdea` | **CAST** | `(unique, 0x1000002b, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4abded` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |