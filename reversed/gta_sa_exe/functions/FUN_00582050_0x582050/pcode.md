# P-code Listing: `FUN_00582050`

> **Function:** `FUN_00582050` | **Entry:** `0x582050` | **Total ops:** 13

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582050` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x582055` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x58205a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x582063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x582063` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x582063` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000008, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x58206a` | **INT2FLOAT** | `(unique, 0x10000000, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 7 | `0x58206e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 8 | `0x58206e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x58206e` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 10 | `0x58206e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x58206e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x582075` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |