# P-code Listing: `FUN_00675e38`

> **Function:** `FUN_00675e38` | **Entry:** `0x675e38` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675e38` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x675e38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 2 | `0x675e38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x675e3b` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 4 | `0x675e3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x675e3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x675e3e` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 7 | `0x675e3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 8 | `0x675e3e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x675e3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x675e41` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer addition |
| 11 | `0x675e41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 12 | `0x675e41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x675e44` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x675e44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 15 | `0x675e44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x675e4b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x675e4d` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x675e4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 19 | `0x675e4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x675e54` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x675e54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 22 | `0x675e54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x675e57` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x18, 4), (const, 0x29, 4)` | Integer addition |
| 24 | `0x675e57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 25 | `0x675e57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x675e5a` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 27 | `0x675e5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 28 | `0x675e5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x675e5d` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x18, 4), (const, 0x2a, 4)` | Integer addition |
| 30 | `0x675e5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 31 | `0x675e5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x675e60` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x675e60` | **INT_2COMP** | `(unique, 0x10000004, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 34 | `0x675e62` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000004, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x675e65` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x151, 4)` | Integer addition |
| | | | | | |
| 36 | `0x675e6b` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer addition |
| 37 | `0x675e6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 38 | `0x675e6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x675e6e` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 40 | `0x675e6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 41 | `0x675e6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x675e75` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 43 | `0x675e75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 44 | `0x675e75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x675e7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |