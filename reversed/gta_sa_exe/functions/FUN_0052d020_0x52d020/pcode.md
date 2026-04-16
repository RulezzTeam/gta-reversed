# P-code Listing: `FUN_0052d020`

> **Function:** `FUN_0052d020` | **Entry:** `0x52d020` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52d031` | **COPY** | `(ram, 0xb7014d, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x52d03b` | **COPY** | `(ram, 0xb7014c, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x52d048` | **COPY** | `(ram, 0xb7014b, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x52d04e` | **COPY** | `(ram, 0xb7014a, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x52d053` | **COPY** | `(ram, 0xb70148, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x52d05a` | **COPY** | `(ram, 0xb70144, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x52d061` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x52d061` | **COPY** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1)` | Direct copy/assignment of a value |
| 8 | `0x52d061` | **COPY** | `(ram, 0xb70148, 2)` | `(ram, 0xb70148, 2)` | Direct copy/assignment of a value |
| 9 | `0x52d061` | **COPY** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1)` | Direct copy/assignment of a value |
| 10 | `0x52d061` | **COPY** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1)` | Direct copy/assignment of a value |
| 11 | `0x52d061` | **COPY** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1)` | Direct copy/assignment of a value |
| 12 | `0x52d061` | **COPY** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1)` | Direct copy/assignment of a value |
| 13 | `0x52d061` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 14 | `0x52d061` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 15 | `0x52d061` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 16 | `0x52d061` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 17 | `0x52d061` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |