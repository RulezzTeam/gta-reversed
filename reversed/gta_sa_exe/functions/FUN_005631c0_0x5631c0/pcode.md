# P-code Listing: `FUN_005631c0`

> **Function:** `FUN_005631c0` | **Entry:** `0x5631c0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5631c2` | **COPY** | `(ram, 0xb7cd71, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5631c7` | **COPY** | `(ram, 0xb7cd70, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5631cc` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5631d1` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5631d6` | **COPY** | `(ram, 0xb7cd64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5631db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x5631db` | **COPY** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4)` | Direct copy/assignment of a value |
| 7 | `0x5631db` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 8 | `0x5631db` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1)` | Direct copy/assignment of a value |
| 9 | `0x5631db` | **COPY** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1)` | Direct copy/assignment of a value |
| 10 | `0x5631db` | **COPY** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |