# P-code Listing: `FUN_004d5980`

> **Function:** `FUN_004d5980` | **Entry:** `0x4d5980` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d5980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733cc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4d5988` | **CBRANCH** | `` | `(ram, 0x4d5994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4d598a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7315c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4d5992` | **CBRANCH** | `` | `(ram, 0x4d59a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4d5994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ea, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4d599c` | **CBRANCH** | `` | `(ram, 0x4d59ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4d599e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7317a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4d59a6` | **CBRANCH** | `` | `(ram, 0x4d59ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4d59a8` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d59aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 10 | `0x4d59aa` | **COPY** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2)` | Direct copy/assignment of a value |
| 11 | `0x4d59aa` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 12 | `0x4d59aa` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 13 | `0x4d59aa` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4d59ab` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4d59ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 16 | `0x4d59ad` | **COPY** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2)` | Direct copy/assignment of a value |
| 17 | `0x4d59ad` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 18 | `0x4d59ad` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 19 | `0x4d59ad` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |