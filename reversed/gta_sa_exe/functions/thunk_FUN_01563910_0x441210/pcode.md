# P-code Listing: `thunk_FUN_01563910`

> **Function:** `thunk_FUN_01563910` | **Entry:** `0x441210` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563912` | **COPY** | `(ram, 0x96a8b1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1563919` | **COPY** | `(ram, 0x96a8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156391e` | **COPY** | `(ram, 0x96a890, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1563923` | **COPY** | `(ram, 0x96a8b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1563928` | **COPY** | `(ram, 0x96a8ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156392d` | **COPY** | `(ram, 0x96a8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1563932` | **COPY** | `(ram, 0x96a8b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1563937` | **COPY** | `(ram, 0x96a8a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x156393c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x156393c` | **COPY** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4)` | Direct copy/assignment of a value |
| 10 | `0x156393c` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 11 | `0x156393c` | **COPY** | `(ram, 0x96a8a8, 1)` | `(ram, 0x96a8a8, 1)` | Direct copy/assignment of a value |
| 12 | `0x156393c` | **COPY** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4)` | Direct copy/assignment of a value |
| 13 | `0x156393c` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 14 | `0x156393c` | **COPY** | `(ram, 0x96a8b1, 1)` | `(ram, 0x96a8b1, 1)` | Direct copy/assignment of a value |
| 15 | `0x156393c` | **COPY** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4)` | Direct copy/assignment of a value |
| 16 | `0x156393c` | **COPY** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |