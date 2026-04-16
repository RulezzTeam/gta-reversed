# P-code Listing: `FUN_00743d70`

> **Function:** `FUN_00743d70` | **Entry:** `0x743d70` | **Total ops:** 69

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
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743d70` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x743d70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x743d70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x743d75` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0x743d78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x743d78` | **INT_AND** | `(unique, 0x10000000, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x743d7b` | **CBRANCH** | `` | `(ram, 0x743d91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x743d7d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 8 | `0x743d80` | **INT_AND** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x743d82` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x743d84` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x743d84` | **INT_2COMP** | `(unique, 0x1000000c, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 12 | `0x743d86` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000000c, 4), (const, 0x3e8, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x743d8b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 14 | `0x743d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x743d91` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x743d94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x743d94` | **INT_AND** | `(unique, 0x10000010, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x743d96` | **CBRANCH** | `` | `(ram, 0x743d9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x743d98` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x743d9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x743d9e` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 22 | `0x743d9e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x743d9e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x743d9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x743da8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x743da8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000073, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x743da8` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xc8a8b8, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x743da8` | **INT_MULT** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 29 | `0x743da8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4), (unique, 0x10000043, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 30 | `0x743da8` | **CAST** | `(unique, 0x10000073, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x743daf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x743db4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 33 | `0x743db9` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (const, 0x191, 4)` | Unsigned integer less-than (<) |
| 34 | `0x743db9` | **CBRANCH** | `` | `(ram, 0x743dd7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x743dbb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x743dbb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000075, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x743dbb` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xc8a8bc, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x743dbb` | **INT_MULT** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 39 | `0x743dbb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000004b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 40 | `0x743dbb` | **CAST** | `(unique, 0x10000075, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x743dc2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 42 | `0x743dc7` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (const, 0x191, 4)` | Unsigned integer less-than (<) |
| 43 | `0x743dc7` | **CBRANCH** | `` | `(ram, 0x743dd7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x743dc9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x743dc9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000077, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x743dc9` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xc8a8ba, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x743dc9` | **INT_MULT** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 48 | `0x743dc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4), (unique, 0x10000053, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 49 | `0x743dc9` | **CAST** | `(unique, 0x10000077, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x743dd0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 51 | `0x743dd5` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x191, 4)` | Unsigned integer less-than (<) |
| 52 | `0x743dd5` | **CBRANCH** | `` | `(ram, 0x743dda, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x743dd7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 54 | `0x743dd7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x743dd9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 56 | `0x743dda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x743dda` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000079, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x743dda` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0xc8a8be, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x743dda` | **INT_MULT** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 60 | `0x743dda` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4), (unique, 0x1000005b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 61 | `0x743dda` | **CAST** | `(unique, 0x10000079, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x743de1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 63 | `0x743dea` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x190, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 64 | `0x743dea` | **CBRANCH** | `` | `(ram, 0x743dee, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x743dea` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x743dec` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x743dee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x743dee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |