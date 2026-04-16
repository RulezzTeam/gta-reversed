# P-code Listing: `thunk_FUN_01569710`

> **Function:** `thunk_FUN_01569710` | **Entry:** `0x44d230` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| short * | short | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569714` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x1569719` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x156971c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x156971f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x1569722` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000023, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x1569722` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000043, 4)` | Load value from memory address |
| 6 | `0x1569722` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 7 | `0x1569722` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x1569722` | **CAST** | `(unique, 0x10000043, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 9 | `0x1569722` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x156972a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x156972a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x156972a` | **PTRADD** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x156972a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x156972e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1569731` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| 16 | `0x1569731` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x1569731` | **INT_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x1569734` | **CBRANCH** | `` | `(ram, 0x1569762, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1569736` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x1569736` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x1569736` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x156973a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x156973a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004f, 4)` | Load value from memory address |
| 24 | `0x156973a` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x156973a` | **CAST** | `(unique, 0x1000004f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1569740` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x1569740` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 28 | `0x1569740` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x156974f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x156974f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Integer equality comparison (==) |
| 31 | `0x156974f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x156974f` | **SUBPIECE** | `(register, 0x4, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x156974f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x1569752` | **CBRANCH** | `` | `(ram, 0x156975a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1569754` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x1569754` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x1c, 2)` | Integer equality comparison (==) |
| 37 | `0x1569754` | **SUBPIECE** | `(register, 0x1c, 2)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x1569754` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x1569754` | **INT_RIGHT** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000057, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x1569754` | **CAST** | `(unique, 0x10000057, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1569758` | **CBRANCH** | `` | `(ram, 0x1569769, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x156975a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x156975b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x1569760` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x1000005f, 4)` | Signed integer less-than (<) |
| 45 | `0x1569760` | **CBRANCH** | `` | `(ram, 0x156974f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 46 | `0x1569760` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1569762` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x1569763` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000063, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 49 | `0x1569763` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1569766` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x156976a` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 52 | `0x156976a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 53 | `0x156976a` | **INT_RIGHT** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000005b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x156976a` | **CAST** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x156976d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |