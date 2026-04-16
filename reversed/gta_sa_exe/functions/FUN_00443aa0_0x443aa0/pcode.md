# P-code Listing: `FUN_00443aa0`

> **Function:** `FUN_00443aa0` | **Entry:** `0x443aa0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x443aa5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab64, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x443aa7` | **CBRANCH** | `` | `(ram, 0x443ab5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x443aae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x443ab0` | **CBRANCH** | `` | `(ram, 0x443ab5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x443ab2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x443ab4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x443ab4` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 7 | `0x443ab4` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x443ab5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x443aba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x443aba` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 11 | `0x443aba` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |