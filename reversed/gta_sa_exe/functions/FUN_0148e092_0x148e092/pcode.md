# P-code Listing: `FUN_0148e092`

> **Function:** `FUN_0148e092` | **Entry:** `0x148e092` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148e099` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x148e099` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x148e099` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148e09c` | **COPY** | `(ram, 0x10014178, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x148e09f` | **COPY** | `(ram, 0x10014174, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x148e0a2` | **COPY** | `(ram, 0x1001417c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x148e0a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x148e0a7` | **COPY** | `(ram, 0x10014174, 4)` | `(ram, 0x10014174, 4)` | Direct copy/assignment of a value |
| 8 | `0x148e0a7` | **COPY** | `(ram, 0x10014178, 4)` | `(ram, 0x10014178, 4)` | Direct copy/assignment of a value |
| 9 | `0x148e0a7` | **COPY** | `(ram, 0x1001417c, 4)` | `(ram, 0x1001417c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |