# P-code Listing: `FUN_005081a0`

> **Function:** `FUN_005081a0` | **Entry:** `0x5081a0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5081a2` | **COPY** | `(ram, 0xb6dcc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5081a7` | **COPY** | `(ram, 0xb6dcc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5081ac` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5081b1` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5081b6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x5081b6` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| 6 | `0x5081b6` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4)` | Direct copy/assignment of a value |
| 7 | `0x5081b6` | **COPY** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4)` | Direct copy/assignment of a value |
| 8 | `0x5081b6` | **COPY** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |