# P-code Listing: `FUN_0057c400`

> **Function:** `FUN_0057c400` | **Entry:** `0x57c400` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57c405` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x57c407` | **CBRANCH** | `` | `(ram, 0x57c415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x57c40e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7342f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x57c410` | **CBRANCH** | `` | `(ram, 0x57c415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x57c412` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x57c414` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 6 | `0x57c414` | **COPY** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1)` | Direct copy/assignment of a value |
| 7 | `0x57c414` | **COPY** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x57c415` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x57c417` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 10 | `0x57c417` | **COPY** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1)` | Direct copy/assignment of a value |
| 11 | `0x57c417` | **COPY** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |