# P-code Listing: `thunk_FUN_0156e5f0`

> **Function:** `thunk_FUN_0156e5f0` | **Entry:** `0x470370` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156e5f2` | **COPY** | `(ram, 0xa43f60, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156e5f8` | **COPY** | `(ram, 0xa43f5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156e5fd` | **COPY** | `(ram, 0xa43f58, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156e602` | **COPY** | `(ram, 0xa43f54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x156e607` | **COPY** | `(ram, 0xa43f50, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156e60d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x156e60d` | **COPY** | `(ram, 0xa43f50, 2)` | `(ram, 0xa43f50, 2)` | Direct copy/assignment of a value |
| 7 | `0x156e60d` | **COPY** | `(ram, 0xa43f54, 4)` | `(ram, 0xa43f54, 4)` | Direct copy/assignment of a value |
| 8 | `0x156e60d` | **COPY** | `(ram, 0xa43f58, 1)` | `(ram, 0xa43f58, 1)` | Direct copy/assignment of a value |
| 9 | `0x156e60d` | **COPY** | `(ram, 0xa43f5c, 4)` | `(ram, 0xa43f5c, 4)` | Direct copy/assignment of a value |
| 10 | `0x156e60d` | **COPY** | `(ram, 0xa43f60, 2)` | `(ram, 0xa43f60, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |