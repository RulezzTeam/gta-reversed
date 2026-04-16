# P-code Listing: `FUN_004e01e0`

> **Function:** `FUN_004e01e0` | **Entry:** `0x4e01e0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| ushort | ushort | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e01e0` | **LOAD** | `(unique, 0x10000015, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4e01e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4e01e0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000015, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4e01e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4e01e5` | **CBRANCH** | `` | `(ram, 0x4e01f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e01e7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 6 | `0x4e01ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 7 | `0x4e01f0` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x4e01f5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x4e01fa` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x4e0203` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 11 | `0x4e0203` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4e0206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x4e0208` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x1e, 4)` | Integer addition |
| 14 | `0x4e0208` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 15 | `0x4e0208` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x4e0208` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4e0208` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e0211` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 19 | `0x4e0215` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 20 | `0x4e0215` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x4e021b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |