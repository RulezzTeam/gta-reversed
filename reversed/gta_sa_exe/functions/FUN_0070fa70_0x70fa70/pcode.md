# P-code Listing: `FUN_0070fa70`

> **Function:** `FUN_0070fa70` | **Entry:** `0x70fa70` | **Total ops:** 77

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
| int | int | — |
| ushort * | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70fa71` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1 | `0x70fa71` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x70fa7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x70fa7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x70fa7f` | **CBRANCH** | `` | `(ram, 0x70faa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x70fa81` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x70fa81` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 7 | `0x70fa81` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 8 | `0x70fa81` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x70fa81` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x70fa85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x70fa88` | **CBRANCH** | `` | `(ram, 0x70fa91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x70fa8a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 13 | `0x70fa8a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x70fa8a` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 15 | `0x70fa8a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x70fa8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x4, 2)` | Integer equality comparison (==) |
| 17 | `0x70fa8a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x70fa8f` | **CBRANCH** | `` | `(ram, 0x70fab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x70fa91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x70fa94` | **CBRANCH** | `` | `(ram, 0x70fa9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x70fa96` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 22 | `0x70fa96` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x70fa96` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 24 | `0x70fa96` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 25 | `0x70fa96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x1c, 2)` | Integer equality comparison (==) |
| 26 | `0x70fa96` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x70fa9b` | **CBRANCH** | `` | `(ram, 0x70fab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x70fa9d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 29 | `0x70fa9d` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x70faa0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x70faa3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x1000003c, 4)` | Signed integer less-than (<) |
| 32 | `0x70faa3` | **CBRANCH** | `` | `(ram, 0x70fa81, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 33 | `0x70faa3` | **CAST** | `(unique, 0x1000003c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x70faa5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x70faa5` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 36 | `0x70faa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 37 | `0x70faa5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x70faa9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 39 | `0x70faa9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x70faad` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 41 | `0x70faad` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x70faad` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 43 | `0x70faad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x4, 2)` | Store value to memory address |
| 44 | `0x70faad` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x70fab2` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 46 | `0x70fab2` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 47 | `0x70fab2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa200, 2)` | Store value to memory address |
| | | | | | |
| 48 | `0x70fab7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x70fab8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x70fabc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 51 | `0x70fabc` | **CBRANCH** | `` | `(ram, 0x70fad4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x70fabe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 53 | `0x70fabe` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x70fabe` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 55 | `0x70fabe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 56 | `0x70fabe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x70fac3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x70fac3` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 59 | `0x70fac3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 60 | `0x70fac3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x70fac7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 62 | `0x70fac7` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 63 | `0x70faca` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 64 | `0x70faca` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x70faca` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 66 | `0x70faca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 67 | `0x70faca` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x70facf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 69 | `0x70facf` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 70 | `0x70facf` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 71 | `0x70facf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 72 | `0x70facf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x70fad4` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 74 | `0x70fad4` | **INT_SUB** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer subtraction |
| 75 | `0x70fad4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa200, 2)` | Store value to memory address |
| | | | | | |
| 76 | `0x70fada` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |