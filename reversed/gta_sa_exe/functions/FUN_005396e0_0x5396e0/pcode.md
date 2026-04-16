# P-code Listing: `FUN_005396e0`

> **Function:** `FUN_005396e0` | **Entry:** `0x5396e0` | **Total ops:** 13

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
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5396e0` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x5396e5` | **INT_MULT** | `(unique, 0x10000000, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x5396e8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 3 | `0x5396e8` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4 | `0x5396e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x5396e8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x5396e8` | **INT_RIGHT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000010, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x5396e8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| 8 | `0x5396e8` | **CAST** | `(unique, 0x10000010, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5396eb` | **INT_NEGATE** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Bitwise NOT (one's complement) |
| | | | | | |
| 10 | `0x5396ed` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000004, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| 11 | `0x5396ed` | **PIECE** | `(unique, 0x10000004, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 12 | `0x5396ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |