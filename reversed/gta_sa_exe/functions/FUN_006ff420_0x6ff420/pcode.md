# P-code Listing: `FUN_006ff420`

> **Function:** `FUN_006ff420` | **Entry:** `0x6ff420` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ff425` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6793, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6ff42c` | **CBRANCH** | `` | `(ram, 0x6ff43b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6ff434` | **COPY** | `(ram, 0xc3efa4, 4)` | `(const, 0x3fe38e39, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6ff43a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x6ff43a` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 5 | `0x6ff43a` | **COPY** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1)` | Direct copy/assignment of a value |
| 6 | `0x6ff43a` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6ff43b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x6ff43d` | **CBRANCH** | `` | `(ram, 0x6ff44c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6ff445` | **COPY** | `(ram, 0xc3efa4, 4)` | `(const, 0x3fa00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6ff44b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x6ff44b` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 12 | `0x6ff44b` | **COPY** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1)` | Direct copy/assignment of a value |
| 13 | `0x6ff44b` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6ff452` | **COPY** | `(ram, 0xc3efa4, 4)` | `(const, 0x3faaaaab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6ff458` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x6ff458` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 17 | `0x6ff458` | **COPY** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1)` | Direct copy/assignment of a value |
| 18 | `0x6ff458` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |