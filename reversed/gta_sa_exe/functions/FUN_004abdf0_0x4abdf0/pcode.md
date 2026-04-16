# P-code Listing: `FUN_004abdf0`

> **Function:** `FUN_004abdf0` | **Entry:** `0x4abdf0` | **Total ops:** 31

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
| 0 | `0x4abdf2` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 1 | `0x4abdf2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4abdf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4abdf8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000001f, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 4 | `0x4abdf8` | **CBRANCH** | `` | `(ram, 0x4abe29, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4abdf8` | **CAST** | `(unique, 0x1000001f, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4abdfa` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 7 | `0x4abdfa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4abdfa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4abdfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4abdfe` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 11 | `0x4abe03` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x4abe03` | **CAST** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4abe05` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x4abe08` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 15 | `0x4abe09` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x4abe11` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x4abe11` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000028, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4abe11` | **PTRSUB** | `(unique, 0x1000000f, 4)` | `(const, 0x0, 4), (const, 0xc17154, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4abe11` | **INT_MULT** | `(unique, 0x10000013, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer multiplication |
| 20 | `0x4abe11` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000f, 4), (unique, 0x10000013, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 21 | `0x4abe11` | **CAST** | `(unique, 0x10000028, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4abe1d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 23 | `0x4abe1d` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1000, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 24 | `0x4abe1f` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| 25 | `0x4abe1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4abe21` | **CBRANCH** | `` | `(ram, 0x4abe29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4abe23` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4abe28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x4abe29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4abe2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |