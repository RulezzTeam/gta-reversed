# P-code Listing: `thunk_FUN_0156b150`

> **Function:** `thunk_FUN_0156b150` | **Entry:** `0x443920` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156b152` | **COPY** | `(ram, 0x96ab90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156b157` | **COPY** | `(ram, 0x96ab64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156b15c` | **COPY** | `(ram, 0x96ab4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156b161` | **COPY** | `(ram, 0x96ab5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x156b166` | **COPY** | `(ram, 0x96ab94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156b16b` | **COPY** | `(ram, 0x96aba0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x156b170` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x156b170` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 8 | `0x156b170` | **COPY** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4)` | Direct copy/assignment of a value |
| 9 | `0x156b170` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |
| 10 | `0x156b170` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |
| 11 | `0x156b170` | **COPY** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4)` | Direct copy/assignment of a value |
| 12 | `0x156b170` | **COPY** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |