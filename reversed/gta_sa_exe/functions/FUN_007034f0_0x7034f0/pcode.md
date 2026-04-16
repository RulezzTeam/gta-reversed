# P-code Listing: `FUN_007034f0`

> **Function:** `FUN_007034f0` | **Entry:** `0x7034f0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7034f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7034f7` | **CBRANCH** | `` | `(ram, 0x70350b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7034fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x703500` | **CBRANCH** | `` | `(ram, 0x70350e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x703507` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x703509` | **CBRANCH** | `` | `(ram, 0x70350e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x70350b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x70350d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 8 | `0x70350d` | **COPY** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1)` | Direct copy/assignment of a value |
| 9 | `0x70350d` | **COPY** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1)` | Direct copy/assignment of a value |
| 10 | `0x70350d` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x70350e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x703510` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 13 | `0x703510` | **COPY** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1)` | Direct copy/assignment of a value |
| 14 | `0x703510` | **COPY** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1)` | Direct copy/assignment of a value |
| 15 | `0x703510` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |