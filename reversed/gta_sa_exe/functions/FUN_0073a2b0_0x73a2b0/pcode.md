# P-code Listing: `FUN_0073a2b0`

> **Function:** `FUN_0073a2b0` | **Entry:** `0x73a2b0` | **Total ops:** 23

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a2b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x73a2b6` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 2 | `0x73a2b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x73a2b6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x73a2b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x73a2ba` | **CBRANCH** | `` | `(ram, 0x73a2ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x73a2bc` | **INT_MULT** | `(unique, 0x10000000, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x73a2bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x73a2bf` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x73a2bf` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 10 | `0x73a2bf` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0xc8a8be, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x73a2bf` | **INT_MULT** | `(unique, 0x10000011, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 12 | `0x73a2bf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000d, 4), (unique, 0x10000011, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 13 | `0x73a2bf` | **INT_RIGHT** | `(unique, 0x10000021, 4)` | `(unique, 0x10000029, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x73a2bf` | **CAST** | `(unique, 0x10000029, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x73a2c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x73a2cd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 17 | `0x73a2cd` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 18 | `0x73a2cd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 19 | `0x73a2cd` | **PTRSUB** | `(unique, 0x10000009, 4)` | `(const, 0x0, 4), (const, 0xc8a8ba, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x73a2cd` | **INT_MULT** | `(unique, 0x10000019, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 21 | `0x73a2cd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000009, 4), (unique, 0x10000019, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x73a2d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |