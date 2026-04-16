# P-code Listing: `FUN_00832f45`

> **Function:** `FUN_00832f45` | **Entry:** `0x832f45` | **Total ops:** 18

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
| 0 | `0x832f45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3a4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x832f4a` | **CBRANCH** | `` | `(ram, 0x832f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x832f4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3a8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x832f4f` | **CBRANCH** | `` | `(ram, 0x832f68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x832f51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3b5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x832f54` | **CBRANCH** | `` | `(ram, 0x832f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x832f56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3b6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x832f57` | **CBRANCH** | `` | `(ram, 0x832f5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x832f59` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x832f5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x832f5c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x404, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x832f61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x832f62` | **COPY** | `(register, 0x0, 4)` | `(const, 0x412, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x832f67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x832f68` | **COPY** | `(register, 0x0, 4)` | `(const, 0x804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x832f6d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x832f6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x411, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x832f73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |