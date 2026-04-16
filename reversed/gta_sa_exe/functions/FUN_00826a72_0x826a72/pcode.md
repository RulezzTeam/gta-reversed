# P-code Listing: `FUN_00826a72`

> **Function:** `FUN_00826a72` | **Entry:** `0x826a72` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826a74` | **COPY** | `(ram, 0x8e37b4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x826a79` | **COPY** | `(ram, 0x8e37b5, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x826a7e` | **COPY** | `(ram, 0x8e37b6, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x826a83` | **COPY** | `(ram, 0x8e37b7, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x826a88` | **COPY** | `(ram, 0x8e37b8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x826a8d` | **COPY** | `(ram, 0x8e37b9, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x826a92` | **COPY** | `(ram, 0x8e37ba, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x826a97` | **COPY** | `(ram, 0x8e37bb, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x826a9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x826a9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x826a9e` | **COPY** | `(ram, 0x8e37b4, 1)` | `(ram, 0x8e37b4, 1)` | Direct copy/assignment of a value |
| 11 | `0x826a9e` | **COPY** | `(ram, 0x8e37b5, 1)` | `(ram, 0x8e37b5, 1)` | Direct copy/assignment of a value |
| 12 | `0x826a9e` | **COPY** | `(ram, 0x8e37b6, 1)` | `(ram, 0x8e37b6, 1)` | Direct copy/assignment of a value |
| 13 | `0x826a9e` | **COPY** | `(ram, 0x8e37b7, 1)` | `(ram, 0x8e37b7, 1)` | Direct copy/assignment of a value |
| 14 | `0x826a9e` | **COPY** | `(ram, 0x8e37b8, 1)` | `(ram, 0x8e37b8, 1)` | Direct copy/assignment of a value |
| 15 | `0x826a9e` | **COPY** | `(ram, 0x8e37b9, 1)` | `(ram, 0x8e37b9, 1)` | Direct copy/assignment of a value |
| 16 | `0x826a9e` | **COPY** | `(ram, 0x8e37ba, 1)` | `(ram, 0x8e37ba, 1)` | Direct copy/assignment of a value |
| 17 | `0x826a9e` | **COPY** | `(ram, 0x8e37bb, 1)` | `(ram, 0x8e37bb, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |