# P-code Listing: `thunk_FUN_01563620`

> **Function:** `thunk_FUN_01563620` | **Entry:** `0x443ac0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab64, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1563627` | **CBRANCH** | `` | `(ram, 0x1563635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1563629` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab4c, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1563630` | **CBRANCH** | `` | `(ram, 0x1563635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1563632` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1563634` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x1563634` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 7 | `0x1563634` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1563635` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x156363a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x156363a` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 11 | `0x156363a` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |