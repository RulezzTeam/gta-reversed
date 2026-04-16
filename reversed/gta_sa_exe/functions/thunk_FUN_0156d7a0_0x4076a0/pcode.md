# P-code Listing: `thunk_FUN_0156d7a0`

> **Function:** `thunk_FUN_0156d7a0` | **Entry:** `0x4076a0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156d7a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb76850, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x156d7a7` | **CBRANCH** | `` | `(ram, 0x156d7b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156d7b0` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x8e4cb8, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 3 | `0x156d7b0` | **CBRANCH** | `` | `(ram, 0x156d7b5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x156d7b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156d7b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x156d7b4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 7 | `0x156d7b4` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x156d7b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x156d7ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x156d7ba` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 11 | `0x156d7ba` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |