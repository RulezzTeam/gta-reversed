# P-code Listing: `thunk_FUN_015635c0`

> **Function:** `thunk_FUN_015635c0` | **Entry:** `0x43d1f0` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15635c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x15635ca` | **CBRANCH** | `` | `(ram, 0x15635d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x15635cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x15635d0` | **CBRANCH** | `` | `(ram, 0x15635d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x15635d2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x15635d4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x15635d4` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x15635d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x15635da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x15635da` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |