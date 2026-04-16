# P-code Listing: `_CPtoLCID`

> **Function:** `_CPtoLCID` | **Entry:** `0x1492921` | **Total ops:** 18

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
| 0 | `0x1492921` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3a4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1492926` | **CBRANCH** | `` | `(ram, 0x149294a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1492928` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3a8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x149292b` | **CBRANCH** | `` | `(ram, 0x1492944, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x149292d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3b5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1492930` | **CBRANCH** | `` | `(ram, 0x149293e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1492932` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3b6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x1492933` | **CBRANCH** | `` | `(ram, 0x1492938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1492935` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1492937` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x1492938` | **COPY** | `(register, 0x0, 4)` | `(const, 0x404, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x149293d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x149293e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x412, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1492943` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x1492944` | **COPY** | `(register, 0x0, 4)` | `(const, 0x804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1492949` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x149294a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x411, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x149294f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |