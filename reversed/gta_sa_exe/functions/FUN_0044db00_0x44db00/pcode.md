# P-code Listing: `FUN_0044db00`

> **Function:** `FUN_0044db00` | **Entry:** `0x44db00` | **Total ops:** 35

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44db01` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 1 | `0x44db01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x44db01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x44db06` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 4 | `0x44db06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x44db09` | **CBRANCH** | `` | `(ram, 0x44db29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x44db0b` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x44db0e` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 8 | `0x44db10` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x44db17` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 10 | `0x44db1b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 11 | `0x44db1b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x44db21` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 13 | `0x44db21` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x44db28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 15 | `0x44db29` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Bitwise AND |
| 16 | `0x44db29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x44db2b` | **CBRANCH** | `` | `(ram, 0x44db46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x44db2d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x44db34` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 20 | `0x44db38` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 21 | `0x44db38` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x44db3e` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 23 | `0x44db3e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x44db45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 25 | `0x44db46` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 26 | `0x44db46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x44db46` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x44db46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x44db4e` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 30 | `0x44db52` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c3da12f, 4)` | P-code operation |
| 31 | `0x44db52` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x44db58` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 33 | `0x44db58` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 34 | `0x44db5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |