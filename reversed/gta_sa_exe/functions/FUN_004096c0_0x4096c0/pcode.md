# P-code Listing: `FUN_004096c0`

> **Function:** `FUN_004096c0` | **Entry:** `0x4096c0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4096c0` | **PTRSUB** | `(ram, 0x8e48a0, 4)` | `(const, 0x0, 4), (const, 0x9654f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4096ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2 | `0x4096ca` | **COPY** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |