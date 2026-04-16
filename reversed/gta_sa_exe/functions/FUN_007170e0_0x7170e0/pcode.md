# P-code Listing: `FUN_007170e0`

> **Function:** `FUN_007170e0` | **Entry:** `0x7170e0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7170e5` | **COPY** | `(ram, 0xc6e97c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7170ec` | **COPY** | `(ram, 0xc6e978, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7170f1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x7170f1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4 | `0x7170f1` | **COPY** | `(ram, 0xc6e978, 4)` | `(ram, 0xc6e978, 4)` | Direct copy/assignment of a value |
| 5 | `0x7170f1` | **COPY** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |