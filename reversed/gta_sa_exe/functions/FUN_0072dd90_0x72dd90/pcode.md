# P-code Listing: `FUN_0072dd90`

> **Function:** `FUN_0072dd90` | **Entry:** `0x72dd90` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72dd95` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xc87ab8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1 | `0x72dd98` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x72dd98` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000007, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x72dd98` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000003, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| 4 | `0x72dd98` | **PIECE** | `(unique, 0x10000003, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 5 | `0x72dd98` | **INT_RIGHT** | `(unique, 0x10000007, 4)` | `(ram, 0xc87ab8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 6 | `0x72dd9a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x72dd9a` | **COPY** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |