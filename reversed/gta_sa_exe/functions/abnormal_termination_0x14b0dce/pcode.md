# P-code Listing: `__abnormal_termination`

> **Function:** `__abnormal_termination` | **Entry:** `0x14b0dce` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0dce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b0dd7` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(unique, 0x1000000e, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x14b0dd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x14b0dd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000000a, 4)` | Integer equality comparison (==) |
| 4 | `0x14b0dd7` | **PTRSUB** | `(unique, 0x1000000a, 4)` | `(const, 0x0, 4), (const, 0x410508, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x14b0dd7` | **CAST** | `(unique, 0x1000000e, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| 6 | `0x14b0dd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x14b0dde` | **CBRANCH** | `` | `(ram, 0x14b0df0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14b0de0` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000016, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x14b0de0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x14b0de0` | **CAST** | `(unique, 0x10000016, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| 11 | `0x14b0de0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14b0de3` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x14b0de3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x14b0de3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14b0de6` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x14b0de6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x14b0de6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 18 | `0x14b0de6` | **CAST** | `(unique, 0x10000022, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| 19 | `0x14b0de6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14b0de9` | **CBRANCH** | `` | `(ram, 0x14b0df0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14b0deb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14b0df0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x14b0df0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14b0df0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |