# P-code Listing: `FUN_012fa660`

> **Function:** `FUN_012fa660` | **Entry:** `0x12fa660` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12fa66d` | **COPY** | `(ram, 0x1534ec8, 4)` | `(const, 0x350, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12fa672` | **COPY** | `(ram, 0x1534ecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12fa67c` | **PTRSUB** | `(ram, 0x1534ed0, 4)` | `(const, 0x0, 4), (const, 0x12a51f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12fa691` | **COPY** | `(ram, 0x1534ed4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x12fa697` | **COPY** | `(ram, 0x1534ed8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x12fa6a1` | **PTRSUB** | `(ram, 0x1534edc, 4)` | `(const, 0x0, 4), (const, 0x12a5220, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x12fa6b6` | **COPY** | `(ram, 0x1534ee0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x12fa6bc` | **COPY** | `(ram, 0x1534ee4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x12fa6c6` | **PTRSUB** | `(ram, 0x1534ee8, 4)` | `(const, 0x0, 4), (const, 0x12a5250, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x12fa6da` | **COPY** | `(ram, 0x1534eec, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12fa6df` | **COPY** | `(ram, 0x1534ef0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12fa6ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x12fa6ea` | **COPY** | `(ram, 0x1534ec8, 4)` | `(ram, 0x1534ec8, 4)` | Direct copy/assignment of a value |
| 13 | `0x12fa6ea` | **COPY** | `(ram, 0x1534ecc, 4)` | `(ram, 0x1534ecc, 4)` | Direct copy/assignment of a value |
| 14 | `0x12fa6ea` | **COPY** | `(ram, 0x1534ed0, 4)` | `(ram, 0x1534ed0, 4)` | Direct copy/assignment of a value |
| 15 | `0x12fa6ea` | **COPY** | `(ram, 0x1534ed4, 4)` | `(ram, 0x1534ed4, 4)` | Direct copy/assignment of a value |
| 16 | `0x12fa6ea` | **COPY** | `(ram, 0x1534ed8, 4)` | `(ram, 0x1534ed8, 4)` | Direct copy/assignment of a value |
| 17 | `0x12fa6ea` | **COPY** | `(ram, 0x1534edc, 4)` | `(ram, 0x1534edc, 4)` | Direct copy/assignment of a value |
| 18 | `0x12fa6ea` | **COPY** | `(ram, 0x1534ee0, 4)` | `(ram, 0x1534ee0, 4)` | Direct copy/assignment of a value |
| 19 | `0x12fa6ea` | **COPY** | `(ram, 0x1534ee4, 4)` | `(ram, 0x1534ee4, 4)` | Direct copy/assignment of a value |
| 20 | `0x12fa6ea` | **COPY** | `(ram, 0x1534ee8, 4)` | `(ram, 0x1534ee8, 4)` | Direct copy/assignment of a value |
| 21 | `0x12fa6ea` | **COPY** | `(ram, 0x1534eec, 4)` | `(ram, 0x1534eec, 4)` | Direct copy/assignment of a value |
| 22 | `0x12fa6ea` | **COPY** | `(ram, 0x1534ef0, 4)` | `(ram, 0x1534ef0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |