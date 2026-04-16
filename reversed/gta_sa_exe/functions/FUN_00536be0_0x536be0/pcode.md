# P-code Listing: `FUN_00536be0`

> **Function:** `FUN_00536be0` | **Entry:** `0x536be0` | **Total ops:** 36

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
| 0 | `0x536be0` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x536be0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x536be0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x536be3` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x536be5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x536be7` | **CBRANCH** | `` | `(ram, 0x536c07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x536be9` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 7 | `0x536be9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x536be9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x536bf1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 10 | `0x536bf1` | **CBRANCH** | `` | `(ram, 0x536c07, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x536bf3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x536bf9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x536c01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x536c01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| 15 | `0x536c01` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 16 | `0x536c01` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0xc1cc80, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x536c01` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x536c04` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 19 | `0x536c06` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 20 | `0x536c07` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 21 | `0x536c07` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x536c07` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x536c07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x536c0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 25 | `0x536c0b` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x536c0b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000008, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x536c12` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x536c12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x536c12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x536c15` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x536c15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x536c15` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 33 | `0x536c15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x536c18` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 35 | `0x536c1a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |