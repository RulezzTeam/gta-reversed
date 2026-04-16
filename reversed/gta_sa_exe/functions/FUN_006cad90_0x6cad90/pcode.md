# P-code Listing: `FUN_006cad90`

> **Function:** `FUN_006cad90` | **Entry:** `0x6cad90` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cad92` | **COPY** | `(ram, 0xc1cadc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6cad97` | **COPY** | `(ram, 0xc1cae0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6cad9c` | **COPY** | `(ram, 0x8d33bc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6cada3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x6cada3` | **COPY** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1)` | Direct copy/assignment of a value |
| 5 | `0x6cada3` | **COPY** | `(ram, 0xc1cadc, 4)` | `(ram, 0xc1cadc, 4)` | Direct copy/assignment of a value |
| 6 | `0x6cada3` | **COPY** | `(ram, 0xc1cae0, 4)` | `(ram, 0xc1cae0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |