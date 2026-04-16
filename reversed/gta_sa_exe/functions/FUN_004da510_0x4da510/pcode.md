# P-code Listing: `FUN_004da510`

> **Function:** `FUN_004da510` | **Entry:** `0x4da510` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da510` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4da515` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x4da518` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000000, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4da518` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000004, 4)` | Load value from memory address |
| 4 | `0x4da518` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 5 | `0x4da518` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0x8ad914, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4da518` | **CAST** | `(unique, 0x10000004, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4da51e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 8 | `0x4da51e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x4da524` | **FLOAT2FLOAT** | `(unique, 0xb9300, 10)` | `(const, 0x3fd34413509f79ff, 8)` | P-code operation |
| | | | | | |
| 10 | `0x4da528` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9300, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x4da52a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 12 | `0x4da52a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x4da530` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |