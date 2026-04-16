# P-code Listing: `FUN_00407c50`

> **Function:** `FUN_00407c50` | **Entry:** `0x407c50` | **Total ops:** 81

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
| 0 | `0x407c55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9654be, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x407c65` | **CBRANCH** | `` | `(ram, 0x407c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x407c67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x407c69` | **CBRANCH** | `` | `(ram, 0x407c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x407c73` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x8a5ab0, 4), (const, 0x14, 4)` | Integer multiplication |
| 5 | `0x407c73` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000043, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x407c73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7 | `0x407c73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 8 | `0x407c73` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x407c7a` | **CBRANCH** | `` | `(ram, 0x407c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x407c84` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x8a5a9c, 4), (const, 0x14, 4)` | Integer multiplication |
| 11 | `0x407c84` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000047, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x407c84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 13 | `0x407c84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 14 | `0x407c84` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x407c8b` | **CBRANCH** | `` | `(ram, 0x407cfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x407c8b` | **COPY** | `(unique, 0x1000006f, 4)` | `(ram, 0x8a5a9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x407c8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x407c8d` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0x8a5a8c, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x407c8d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002f, 4), (ram, 0xba6718, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x407c94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 21 | `0x407c94` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x8a5aa0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x407c94` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003b, 4), (ram, 0xba6718, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x407c9e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 24 | `0x407c9e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 25 | `0x407c9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 26 | `0x407c9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 27 | `0x407c9e` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x407ca5` | **CBRANCH** | `` | `(ram, 0x407cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x407caa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 30 | `0x407caa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 31 | `0x407caa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 32 | `0x407caa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 33 | `0x407caa` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x407cb1` | **CBRANCH** | `` | `(ram, 0x407cfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x407cb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x407cb5` | **COPY** | `(register, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x407cba` | **CBRANCH** | `` | `(ram, 0x407cc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x407cbc` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x407cc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x407cc1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x407cc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x407cc5` | **CBRANCH** | `` | `(ram, 0x407cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x407cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x407cd0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x407cd0` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x8a5aa0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x407cd0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x407cda` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 48 | `0x407cda` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000053, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 49 | `0x407cda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x407cda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 51 | `0x407cda` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x407ce1` | **CBRANCH** | `` | `(ram, 0x407cf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x407ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 54 | `0x407ce3` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x8a5a8c, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x407ce3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000033, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x407ced` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 57 | `0x407ced` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000057, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 58 | `0x407ced` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 59 | `0x407ced` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 60 | `0x407ced` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x407cf4` | **CBRANCH** | `` | `(ram, 0x407d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x407cf6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 63 | `0x407cf9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 64 | `0x407cf9` | **CBRANCH** | `` | `(ram, 0x407cd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x407cfb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x407cfe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000006f, 4), (unique, 0x17200, 4), (register,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x407d00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x407d00` | **COPY** | `(ram, 0x8a5a9c, 4)` | `(ram, 0x8a5a9c, 4)` | Direct copy/assignment of a value |
| 69 | `0x407d00` | **COPY** | `(ram, 0x8a5ab0, 4)` | `(ram, 0x8a5ab0, 4)` | Direct copy/assignment of a value |
| 70 | `0x407d00` | **COPY** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1)` | Direct copy/assignment of a value |
| 71 | `0x407d00` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x407d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 73 | `0x407d01` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 74 | `0x407d01` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x8a5a8c, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x407d01` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000037, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x407d0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x407d0a` | **COPY** | `(ram, 0x8a5a9c, 4)` | `(ram, 0x8a5a9c, 4)` | Direct copy/assignment of a value |
| 78 | `0x407d0a` | **COPY** | `(ram, 0x8a5ab0, 4)` | `(ram, 0x8a5ab0, 4)` | Direct copy/assignment of a value |
| 79 | `0x407d0a` | **COPY** | `(ram, 0x9654be, 1)` | `(ram, 0x9654be, 1)` | Direct copy/assignment of a value |
| 80 | `0x407d0a` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |