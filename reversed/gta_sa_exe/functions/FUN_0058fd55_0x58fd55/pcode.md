# P-code Listing: `FUN_0058fd55`

> **Function:** `FUN_0058fd55` | **Entry:** `0x58fd55` | **Total ops:** 20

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58fd55` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x58fd55` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x58fd55` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x58fd58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x58fd58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x58fd58` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x58fd5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x58fd5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x58fd5e` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x10000002, 4), (const, 0x8, 4)` | Left bit shift |
| 9 | `0x58fd5e` | **INT_ZEXT** | `(unique, 0x10000002, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x58fd61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x58fd61` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x58fd64` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 13 | `0x58fd67` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x58fd6c` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 15 | `0x58fd6f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise OR |
| | | | | | |
| 16 | `0x58fd75` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 17 | `0x58fd77` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x58fd7d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 19 | `0x58fd7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |