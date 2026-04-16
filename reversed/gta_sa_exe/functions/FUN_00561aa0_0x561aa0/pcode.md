# P-code Listing: `FUN_00561aa0`

> **Function:** `FUN_00561aa0` | **Entry:** `0x561aa0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561aa5` | **COPY** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x561aaa` | **COPY** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x561aaf` | **COPY** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x561ab4` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x561abe` | **COPY** | `(ram, 0xb7cb40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x561ac5` | **COPY** | `(ram, 0xb7cb68, 4)` | `(ram, 0xb7cb80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x561aca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x561aca` | **COPY** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1)` | Direct copy/assignment of a value |
| 8 | `0x561aca` | **COPY** | `(ram, 0xb7cb68, 4)` | `(ram, 0xb7cb68, 4)` | Direct copy/assignment of a value |
| 9 | `0x561aca` | **COPY** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4)` | Direct copy/assignment of a value |
| 10 | `0x561aca` | **COPY** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4)` | Direct copy/assignment of a value |
| 11 | `0x561aca` | **COPY** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4)` | Direct copy/assignment of a value |
| 12 | `0x561aca` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 13 | `0x561aca` | **COPY** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4)` | Direct copy/assignment of a value |
| 14 | `0x561aca` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |