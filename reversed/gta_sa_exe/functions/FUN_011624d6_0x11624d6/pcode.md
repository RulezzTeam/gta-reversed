# P-code Listing: `FUN_011624d6`

> **Function:** `FUN_011624d6` | **Entry:** `0x11624d6` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11624d8` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| 1 | `0x11624d8` | **COPY** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11624da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |