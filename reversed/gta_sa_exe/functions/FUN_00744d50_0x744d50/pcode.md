# P-code Listing: `FUN_00744d50`

> **Function:** `FUN_00744d50` | **Entry:** `0x744d50` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733f6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x744d58` | **CBRANCH** | `` | `(ram, 0x744d64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x744d5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73186, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x744d62` | **CBRANCH** | `` | `(ram, 0x744d78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x744d64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733f8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x744d6c` | **CBRANCH** | `` | `(ram, 0x744d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x744d6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73188, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x744d76` | **CBRANCH** | `` | `(ram, 0x744d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x744d78` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x744d7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x744d7d` | **COPY** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2)` | Direct copy/assignment of a value |
| 11 | `0x744d7d` | **COPY** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2)` | Direct copy/assignment of a value |
| 12 | `0x744d7d` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 13 | `0x744d7d` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x744d7e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x744d80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x744d80` | **COPY** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2)` | Direct copy/assignment of a value |
| 17 | `0x744d80` | **COPY** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2)` | Direct copy/assignment of a value |
| 18 | `0x744d80` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 19 | `0x744d80` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |