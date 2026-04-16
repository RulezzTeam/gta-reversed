# P-code Listing: `FUN_0062f660`

> **Function:** `FUN_0062f660` | **Entry:** `0x62f660` | **Total ops:** 16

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
| 0 | `0x62f660` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x62f660` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x62f660` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x62f660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x62f668` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 5 | `0x62f668` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x62f668` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x62f66e` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Left bit shift |
| | | | | | |
| 8 | `0x62f671` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 9 | `0x62f673` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x400000, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x62f679` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 11 | `0x62f67b` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 12 | `0x62f67b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 13 | `0x62f67b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x62f681` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x62f683` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |