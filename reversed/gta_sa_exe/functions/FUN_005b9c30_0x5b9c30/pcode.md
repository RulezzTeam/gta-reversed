# P-code Listing: `FUN_005b9c30`

> **Function:** `FUN_005b9c30` | **Entry:** `0x5b9c30` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9c32` | **COPY** | `(ram, 0xb61d50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b9c37` | **COPY** | `(ram, 0xb61d4e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b9c3c` | **COPY** | `(ram, 0xb61d4c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5b9c42` | **COPY** | `(ram, 0xb61d48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5b9c47` | **COPY** | `(ram, 0xb61d10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5b9c4c` | **COPY** | `(ram, 0xb61cf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5b9c51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x5b9c51` | **COPY** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4)` | Direct copy/assignment of a value |
| 8 | `0x5b9c51` | **COPY** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| 9 | `0x5b9c51` | **COPY** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4)` | Direct copy/assignment of a value |
| 10 | `0x5b9c51` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 11 | `0x5b9c51` | **COPY** | `(ram, 0xb61d4e, 1)` | `(ram, 0xb61d4e, 1)` | Direct copy/assignment of a value |
| 12 | `0x5b9c51` | **COPY** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |