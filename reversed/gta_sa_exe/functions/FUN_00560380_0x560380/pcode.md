# P-code Listing: `FUN_00560380`

> **Function:** `FUN_00560380` | **Entry:** `0x560380` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560380` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7c4b4, 4)` | P-code operation |
| | | | | | |
| 1 | `0x560386` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 2 | `0x560386` | **COPY** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |