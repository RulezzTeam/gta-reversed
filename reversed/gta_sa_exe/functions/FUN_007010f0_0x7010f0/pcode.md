# P-code Listing: `FUN_007010f0`

> **Function:** `FUN_007010f0` | **Entry:** `0x7010f0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7010f2` | **COPY** | `(ram, 0xc402b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7010f7` | **COPY** | `(ram, 0xc402b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7010fc` | **COPY** | `(ram, 0xc402ba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x701101` | **COPY** | `(ram, 0xc402c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x701106` | **COPY** | `(ram, 0xc402c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x70110b` | **COPY** | `(ram, 0x8d37d5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x701112` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x701112` | **COPY** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1)` | Direct copy/assignment of a value |
| 8 | `0x701112` | **COPY** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1)` | Direct copy/assignment of a value |
| 9 | `0x701112` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |
| 10 | `0x701112` | **COPY** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1)` | Direct copy/assignment of a value |
| 11 | `0x701112` | **COPY** | `(ram, 0xc402c4, 1)` | `(ram, 0xc402c4, 1)` | Direct copy/assignment of a value |
| 12 | `0x701112` | **COPY** | `(ram, 0xc402c5, 1)` | `(ram, 0xc402c5, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |