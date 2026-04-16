# P-code Listing: `thunk_FUN_015642c0`

> **Function:** `thunk_FUN_015642c0` | **Entry:** `0x407f00` | **Total ops:** 11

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
| 0 | `0x15642c4` | **INT_MULT** | `(unique, 0x10000001, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x15642c7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 2 | `0x15642c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000005, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x15642c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x15642c7` | **PTRSUB** | `(unique, 0x10000005, 4)` | `(const, 0x0, 4), (const, 0x8e6378, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x15642d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x15642d6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000009, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x15642d6` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 8 | `0x15642d6` | **INT_RIGHT** | `(unique, 0x10000009, 4)` | `(unique, 0x1000000d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x15642d6` | **CAST** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x15642d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |