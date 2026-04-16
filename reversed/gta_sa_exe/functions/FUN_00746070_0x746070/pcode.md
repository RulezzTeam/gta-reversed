# P-code Listing: `FUN_00746070`

> **Function:** `FUN_00746070` | **Entry:** `0x746070` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746075` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x746077` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x746077` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 3 | `0x746077` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x10000004, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x746077` | **CAST** | `(unique, 0x10000004, 4)` | `(ram, 0xc920ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x74607a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x74607a` | **COPY** | `(ram, 0xc920ec, 4)` | `(ram, 0xc920ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |