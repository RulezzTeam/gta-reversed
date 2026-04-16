# P-code Listing: `__isatty`

> **Function:** `__isatty` | **Entry:** `0x1162f74` | **Total ops:** 20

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1162f78` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0x1424548, 4), (unique, 0x10000009, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1 | `0x1162f78` | **CAST** | `(unique, 0x10000009, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1162f7e` | **CBRANCH** | `` | `(ram, 0x1162f83, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1162f80` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1162f82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5 | `0x1162f82` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1162f85` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 7 | `0x1162f88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x1162f88` | **PTRSUB** | `(unique, 0x10000001, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x1162f88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000001, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x1162f8f` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x1162f92` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x1162f92` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 13 | `0x1162f92` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 14 | `0x1162f92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x1162f92` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x1162f92` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1162f97` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x1162f9a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x1162f9a` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |