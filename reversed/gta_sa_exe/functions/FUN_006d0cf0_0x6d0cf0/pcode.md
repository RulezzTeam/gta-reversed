# P-code Listing: `FUN_006d0cf0`

> **Function:** `FUN_006d0cf0` | **Entry:** `0x6d0cf0` | **Total ops:** 70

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
| 0 | `0x6d0cf1` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0x574, 4)` | Integer addition |
| 1 | `0x6d0cf1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d0cf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d0cff` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x6d0d02` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x6d0d09` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 6 | `0x6d0d0c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x6d0d0f` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 8 | `0x6d0d17` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000c4, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x6d0d1d` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0x575, 4)` | Integer addition |
| 10 | `0x6d0d1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x6d0d1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6d0d29` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x6d0d2d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x6d0d30` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000008, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x6d0d32` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x6d0d35` | **INT2FLOAT** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 17 | `0x6d0d3d` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x6d0d40` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x6d0d43` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000d0, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x6d0d49` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0x100000c8, 4), (ram, 0x8d12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x6d0d4b` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x1000000c, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x6d0d55` | **INT2FLOAT** | `(unique, 0x10000098, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 23 | `0x6d0d5d` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0x576, 4)` | Integer addition |
| 24 | `0x6d0d5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6d0d5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6d0d65` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x10000098, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x6d0d6b` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 28 | `0x6d0d74` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x6d0d77` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x6d0d79` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x6d0d7c` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x1000009c, 4), (unique, 0x10000090, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x6d0d7e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x6d0d81` | **INT2FLOAT** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 34 | `0x6d0d89` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000b4, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x6d0d8f` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000ac, 4), (ram, 0x8d12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x6d0d91` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x100000a8, 4), (unique, 0x1000008c, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x6d0d93` | **FLOAT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000010, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x6d0d9d` | **INT2FLOAT** | `(unique, 0x10000068, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 39 | `0x6d0da5` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4), (const, 0x577, 4)` | Integer addition |
| 40 | `0x6d0da5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x6d0da5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6d0dad` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000068, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x6d0db3` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 44 | `0x6d0dbc` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x6d0dbf` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x6d0dc1` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x6d0dc3` | **INT2FLOAT** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 48 | `0x6d0dcb` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000084, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x6d0dd1` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x1000007c, 4), (ram, 0x8d12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x6d0dd3` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x6d0dd5` | **FLOAT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000014, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x6d0ddf` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 53 | `0x6d0de3` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x10000038, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x6d0def` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x6d0df1` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 56 | `0x6d0df4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x6d0dfb` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000030, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x6d0dfd` | **INT2FLOAT** | `(unique, 0x10000054, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 59 | `0x6d0e01` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000054, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x6d0e07` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x1000004c, 4), (ram, 0x8d12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x6d0e09` | **FLOAT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x6d0e0b` | **FLOAT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000018, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x6d0e0f` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x6d0e15` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 65 | `0x6d0e15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 66 | `0x6d0e15` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6d0e15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6d0e1c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x6d0e1c` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |