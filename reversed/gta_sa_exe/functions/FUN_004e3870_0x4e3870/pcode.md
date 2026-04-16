# P-code Listing: `FUN_004e3870`

> **Function:** `FUN_004e3870` | **Entry:** `0x4e3870` | **Total ops:** 40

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
| short | short | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3870` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e3872` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4e3872` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x4e3872` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x4e3878` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4e3878` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 6 | `0x4e3878` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e3878` | **INT_MULT** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| 8 | `0x4e3878` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000023, 4), (unique, 0x1000002f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x4e3880` | **CBRANCH** | `` | `(ram, 0x4e388c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e3882` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x4e3883` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x4e3887` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x5, 2)` | Signed integer less-than (<) |
| 13 | `0x4e3887` | **CBRANCH** | `` | `(ram, 0x4e3872, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4e3889` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x4e388b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x4e388b` | **COPY** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4e388c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4e3890` | **CBRANCH** | `` | `(ram, 0x4e3895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4e3890` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x4e3890` | **INT_RIGHT** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x4e3892` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000016, 4), (const, 0x8, 4)` | Left bit shift |
| 22 | `0x4e3892` | **INT_ZEXT** | `(unique, 0x10000016, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x4e3894` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x4e3894` | **COPY** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4e3895` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x4e3898` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x4e38a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4e38a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x4e38a1` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(unique, 0x10000043, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e38a1` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0xb61c52, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e38a1` | **COPY** | `(unique, 0x10000043, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4e38a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 2)` | Store value to memory address |
| 33 | `0x4e38a8` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4e38a8` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x4e38a8` | **INT_MULT** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| 36 | `0x4e38a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4), (unique, 0x10000037, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x4e38b1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 38 | `0x4e38b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x4e38b3` | **COPY** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PIECE** | Concatenate two values into a larger one |