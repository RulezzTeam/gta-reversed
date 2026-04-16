# P-code Listing: `FUN_0053fe10`

> **Function:** `FUN_0053fe10` | **Entry:** `0x53fe10` | **Total ops:** 39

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
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53fe10` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x4, 4), (const, 0x10e, 4)` | Integer addition |
| 1 | `0x53fe10` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x53fe10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x53fe10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x53fe18` | **CBRANCH** | `` | `(ram, 0x53fe39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x53fe1a` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 6 | `0x53fe1a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x53fe1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x53fe1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x53fe21` | **CBRANCH** | `` | `(ram, 0x53fe2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x53fe23` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x4, 4), (const, 0x3e, 4)` | Integer addition |
| 11 | `0x53fe23` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x53fe23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 13 | `0x53fe23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x53fe28` | **CBRANCH** | `` | `(ram, 0x53fe39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x53fe2a` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 16 | `0x53fe2a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x53fe2a` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000012, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x53fe2a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 19 | `0x53fe2a` | **INT_RIGHT** | `(unique, 0x10000012, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x53fe2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x53fe2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x53fe31` | **CBRANCH** | `` | `(ram, 0x53fe3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x53fe33` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 24 | `0x53fe33` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x53fe33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 26 | `0x53fe33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x53fe37` | **CBRANCH** | `` | `(ram, 0x53fe3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x53fe39` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 29 | `0x53fe39` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x53fe3b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x53fe3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x53fe3f` | **CBRANCH** | `` | `(ram, 0x53fe4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x53fe41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x53fe44` | **CBRANCH** | `` | `(ram, 0x53fe4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x53fe46` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x53fe4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x53fe4c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x53fe4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |