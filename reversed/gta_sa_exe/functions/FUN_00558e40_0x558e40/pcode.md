# P-code Listing: `FUN_00558e40`

> **Function:** `FUN_00558e40` | **Entry:** `0x558e40` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558e45` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x558e49` | **CBRANCH** | `` | `(ram, 0x558e56, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x558e4b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x558e4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x558e4e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000011, 4)` | P-code operation |
| 5 | `0x558e4e` | **PTRSUB** | `(unique, 0x10000005, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x558e4e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000005, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x558e4e` | **CAST** | `(unique, 0x10000011, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x558e55` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 9 | `0x558e56` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x558e59` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x558e59` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000001, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x558e59` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000d, 4)` | Load value from memory address |
| 13 | `0x558e59` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 14 | `0x558e59` | **PTRSUB** | `(unique, 0x10000001, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x558e59` | **CAST** | `(unique, 0x1000000d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x558e60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |