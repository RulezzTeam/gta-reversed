# P-code Listing: `FUN_00611b60`

> **Function:** `FUN_00611b60` | **Entry:** `0x611b60` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611b65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x611b67` | **CBRANCH** | `` | `(ram, 0x611b70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x611b69` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3fd9999a, 4)` | P-code operation |
| | | | | | |
| 3 | `0x611b6f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 4 | `0x611b6f` | **COPY** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x611b70` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 6 | `0x611b76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 7 | `0x611b76` | **COPY** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |