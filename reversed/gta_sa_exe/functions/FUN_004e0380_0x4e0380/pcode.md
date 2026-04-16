# P-code Listing: `FUN_004e0380`

> **Function:** `FUN_004e0380` | **Entry:** `0x4e0380` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| short | short | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0380` | **LOAD** | `(unique, 0x10000011, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4e0380` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4e0380` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000011, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4e0383` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4e0385` | **CBRANCH** | `` | `(ram, 0x4e038f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e0387` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4e038c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x4e038f` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x4e0394` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x4e0399` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x4e039f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x4e03a1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4e03a7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 13 | `0x4e03a7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 14 | `0x4e03aa` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer addition |
| 15 | `0x4e03aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x4e03aa` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 17 | `0x4e03aa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e03ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |