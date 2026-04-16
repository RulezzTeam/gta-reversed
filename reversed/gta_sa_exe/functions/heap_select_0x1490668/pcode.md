# P-code Listing: `___heap_select`

> **Function:** `___heap_select` | **Entry:** `0x1490668` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1490668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014998, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x149066f` | **CBRANCH** | `` | `(ram, 0x149067e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1490671` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4, 4), (ram, 0x100149a4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x1490678` | **CBRANCH** | `` | `(ram, 0x149067e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x149067c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x149067d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x149067d` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 7 | `0x149067d` | **COPY** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1490680` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1490681` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x1490681` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 11 | `0x1490681` | **COPY** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |