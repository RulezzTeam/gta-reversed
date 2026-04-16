# P-code Listing: `FUN_0071dca0`

> **Function:** `FUN_0071dca0` | **Entry:** `0x71dca0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71dca2` | **COPY** | `(ram, 0xc73f98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x71dca7` | **COPY** | `(ram, 0xc73cc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x71dcaf` | **COPY** | `(ram, 0x8d5d68, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x71dcb5` | **COPY** | `(ram, 0x8d5d6c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x71dcbb` | **COPY** | `(ram, 0x8d5d70, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x71dcc1` | **COPY** | `(ram, 0x8d5d74, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x71dcc7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x71dcc7` | **COPY** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2)` | Direct copy/assignment of a value |
| 8 | `0x71dcc7` | **COPY** | `(ram, 0x8d5d6c, 2)` | `(ram, 0x8d5d6c, 2)` | Direct copy/assignment of a value |
| 9 | `0x71dcc7` | **COPY** | `(ram, 0x8d5d70, 2)` | `(ram, 0x8d5d70, 2)` | Direct copy/assignment of a value |
| 10 | `0x71dcc7` | **COPY** | `(ram, 0x8d5d74, 2)` | `(ram, 0x8d5d74, 2)` | Direct copy/assignment of a value |
| 11 | `0x71dcc7` | **COPY** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4)` | Direct copy/assignment of a value |
| 12 | `0x71dcc7` | **COPY** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |