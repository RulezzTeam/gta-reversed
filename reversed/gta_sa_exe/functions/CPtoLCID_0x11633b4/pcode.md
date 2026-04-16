# P-code Listing: `_CPtoLCID`

> **Function:** `_CPtoLCID` | **Entry:** `0x11633b4` | **Total ops:** 18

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
| 0 | `0x11633b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3a4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11633b9` | **CBRANCH** | `` | `(ram, 0x11633dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11633bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3a8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x11633be` | **CBRANCH** | `` | `(ram, 0x11633d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x11633c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3b5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x11633c3` | **CBRANCH** | `` | `(ram, 0x11633d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x11633c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3b6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x11633c6` | **CBRANCH** | `` | `(ram, 0x11633cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x11633c8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x11633ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x11633cb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x404, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x11633d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x11633d1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x412, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x11633d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x11633d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x11633dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x11633dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x411, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x11633e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |