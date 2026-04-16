# P-code Listing: `thunk_FUN_01565170`

> **Function:** `thunk_FUN_01565170` | **Entry:** `0x407800` | **Total ops:** 12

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
| 0 | `0x1565174` | **INT_MULT** | `(unique, 0x10000000, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x1565177` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 2 | `0x1565177` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000004, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x1565177` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000c, 4)` | Load value from memory address |
| 4 | `0x1565177` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x1565177` | **CAST** | `(unique, 0x1000000c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x156517e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x1565180` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x1565180` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 9 | `0x1565180` | **INT_RIGHT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000010, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x1565180` | **CAST** | `(unique, 0x10000010, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1565183` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |