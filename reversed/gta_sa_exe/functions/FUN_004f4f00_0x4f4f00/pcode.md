# P-code Listing: `FUN_004f4f00`

> **Function:** `FUN_004f4f00` | **Entry:** `0x4f4f00` | **Total ops:** 26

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
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4f00` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 1 | `0x4f4f00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4f4f00` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000000f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x4f4f00` | **INT_RIGHT** | `(unique, 0x1000000f, 4)` | `(unique, 0x10000017, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x4f4f00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| 5 | `0x4f4f00` | **CAST** | `(unique, 0x10000017, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f4f06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4f4f08` | **CBRANCH** | `` | `(ram, 0x4f4f34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4f4f0a` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x4f4f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4f4f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4f4f0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4f4f0f` | **CBRANCH** | `` | `(ram, 0x4f4f34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4f4f0f` | **COPY** | `(unique, 0x1000000d, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4f4f11` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 15 | `0x4f4f11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x4f4f11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4f4f1d` | **COPY** | `(register, 0x2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4f4f24` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 19 | `0x4f4f2b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4f4f2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x4f4f2f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4f4f33` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x4f4f34` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0x2, 2)` | Concatenate two values into a larger one |
| 24 | `0x4f4f34` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x1000000d, 2), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x4f4f38` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |