# P-code Listing: `thunk_FUN_015674c0`

> **Function:** `thunk_FUN_015674c0` | **Entry:** `0x407480` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15674c9` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000064, 4), (ram, 0x9654b4, 4)` | Integer subtraction |
| 1 | `0x15674c9` | **CAST** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x15674d0` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x15674d0` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 4 | `0x15674d2` | **INT_ADD** | `(unique, 0x10000022, 2)` | `(unique, 0x10000042, 2), (unique, 0x10000044, 2)` | Integer addition |
| 5 | `0x15674d2` | **INT_SDIV** | `(unique, 0x1000002c, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 6 | `0x15674da` | **INT_SUB** | `(register, 0x18, 2)` | `(unique, 0x10000022, 2), (unique, 0x10000028, 2)` | Integer subtraction |
| | | | | | |
| 7 | `0x15674e6` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000068, 4), (ram, 0x9654b4, 4)` | Integer subtraction |
| 8 | `0x15674e6` | **CAST** | `(unique, 0x10000068, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x15674ed` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x15674ed` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 11 | `0x15674ef` | **INT_ADD** | `(unique, 0x10000014, 2)` | `(unique, 0x1000003c, 2), (unique, 0x1000003e, 2)` | Integer addition |
| 12 | `0x15674ef` | **INT_SDIV** | `(unique, 0x10000034, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 13 | `0x15674f7` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x10000014, 2), (unique, 0x1000001e, 2)` | Integer subtraction |
| | | | | | |
| 14 | `0x15674f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x15674fc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 16 | `0x15674fc` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x15674ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 18 | `0x15674ff` | **SUBPIECE** | `(unique, 0x1000001e, 2)` | `(unique, 0x1000004c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x15674ff` | **SUBPIECE** | `(unique, 0x1000003c, 2)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x15674ff` | **SUBPIECE** | `(unique, 0x1000003e, 2)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x15674ff` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x15674ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x15674ff` | **INT_SRIGHT** | `(unique, 0x1000004c, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 24 | `0x15674ff` | **INT_SRIGHT** | `(unique, 0x10000054, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 25 | `0x1567503` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x18, 2)` | Store value to memory address |
| 26 | `0x1567503` | **SUBPIECE** | `(unique, 0x10000028, 2)` | `(unique, 0x10000058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x1567503` | **SUBPIECE** | `(unique, 0x10000042, 2)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x1567503` | **SUBPIECE** | `(unique, 0x10000044, 2)` | `(unique, 0x10000060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x1567503` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1567503` | **INT_SRIGHT** | `(unique, 0x10000058, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 31 | `0x1567503` | **INT_SRIGHT** | `(unique, 0x10000060, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 32 | `0x1567506` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 33 | `0x1567506` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x1567513` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x9654b4, 4), (const, 0x2, 4)` | Integer addition |
| 35 | `0x1567513` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 36 | `0x1567513` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 37 | `0x1567513` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 2)` | Store value to memory address |
| 38 | `0x1567513` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1567513` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x156751a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x156751a` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |