# P-code Listing: `FUN_00744d90`

> **Function:** `FUN_00744d90` | **Entry:** `0x744d90` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744d90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733e6, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x744d98` | **CBRANCH** | `` | `(ram, 0x744daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x744d9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73176, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x744da2` | **CBRANCH** | `` | `(ram, 0x744daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x744da4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x744da9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x744da9` | **COPY** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2)` | Direct copy/assignment of a value |
| 7 | `0x744da9` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x744daa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x744dac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x744dac` | **COPY** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2)` | Direct copy/assignment of a value |
| 11 | `0x744dac` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |