# P-code Listing: `FUN_004f2ca0`

> **Function:** `FUN_004f2ca0` | **Entry:** `0x4f2ca0` | **Total ops:** 9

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
| 0 | `0x4f2ca5` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 1 | `0x4f2ca5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4f2ca5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f2cab` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb7c, 4)` | Unsigned integer less-than (<) |
| 4 | `0x4f2cab` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000004, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x4f2cab` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17f00, 1)` | Concatenate two values into a larger one |
| 6 | `0x4f2cab` | **INT_RIGHT** | `(unique, 0x10000004, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x4f2cae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x4f2cae` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |