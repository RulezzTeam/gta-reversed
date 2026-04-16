# P-code Listing: `FUN_0049d400`

> **Function:** `FUN_0049d400` | **Entry:** `0x49d400` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined3 | undefined3 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d405` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1 | `0x49d407` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x49d40c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x2ee0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x49d411` | **CBRANCH** | `` | `(ram, 0x49d416, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49d411` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000003, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x49d411` | **INT_RIGHT** | `(unique, 0x10000003, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 6 | `0x49d413` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 7 | `0x49d415` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x49d415` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x49d416` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3c18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 10 | `0x49d41d` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| 11 | `0x49d41d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 12 | `0x49d41f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x49d41f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |