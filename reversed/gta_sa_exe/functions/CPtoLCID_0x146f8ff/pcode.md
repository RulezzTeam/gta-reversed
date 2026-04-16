# P-code Listing: `_CPtoLCID`

> **Function:** `_CPtoLCID` | **Entry:** `0x146f8ff` | **Total ops:** 18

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
| 0 | `0x146f8ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3a4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146f904` | **CBRANCH** | `` | `(ram, 0x146f928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146f906` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3a8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x146f909` | **CBRANCH** | `` | `(ram, 0x146f922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x146f90b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3b5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x146f90e` | **CBRANCH** | `` | `(ram, 0x146f91c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x146f910` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3b6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x146f911` | **CBRANCH** | `` | `(ram, 0x146f916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x146f913` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x146f915` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x146f916` | **COPY** | `(register, 0x0, 4)` | `(const, 0x404, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x146f91b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x146f91c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x412, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x146f921` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x146f922` | **COPY** | `(register, 0x0, 4)` | `(const, 0x804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x146f927` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x146f928` | **COPY** | `(register, 0x0, 4)` | `(const, 0x411, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x146f92d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |