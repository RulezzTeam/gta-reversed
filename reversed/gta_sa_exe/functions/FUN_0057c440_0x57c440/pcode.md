# P-code Listing: `FUN_0057c440`

> **Function:** `FUN_0057c440` | **Entry:** `0x57c440` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57c445` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x57c447` | **CBRANCH** | `` | `(ram, 0x57c455, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x57c44e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73431, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x57c450` | **CBRANCH** | `` | `(ram, 0x57c455, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x57c452` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x57c454` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 6 | `0x57c454` | **COPY** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1)` | Direct copy/assignment of a value |
| 7 | `0x57c454` | **COPY** | `(ram, 0xb73431, 1)` | `(ram, 0xb73431, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x57c455` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x57c457` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 10 | `0x57c457` | **COPY** | `(ram, 0xb7341d, 1)` | `(ram, 0xb7341d, 1)` | Direct copy/assignment of a value |
| 11 | `0x57c457` | **COPY** | `(ram, 0xb73431, 1)` | `(ram, 0xb73431, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |