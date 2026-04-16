# P-code Listing: `FUN_005913b0`

> **Function:** `FUN_005913b0` | **Entry:** `0x5913b0` | **Total ops:** 18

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
| 0 | `0x5913b0` | **INT_ADD** | `(unique, 0x1000000b, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 1 | `0x5913b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5913b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5913b3` | **INT_EQUAL** | `(unique, 0x10000009, 1)` | `(unique, 0x10000005, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5913b5` | **CBRANCH** | `` | `(ram, 0x5913cc, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5913b5` | **MULTIEQUAL** | `(unique, 0x10000005, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x5913c0` | **INT_ADD** | `(unique, 0x1000000f, 4)` | `(unique, 0x10000005, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x5913c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5913c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x5913c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5913c3` | **CBRANCH** | `` | `(ram, 0x5913ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5913c5` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(unique, 0x10000005, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x5913c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5913c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5913ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x5913ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5913ce` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000005, 4)` | Direct copy/assignment of a value |
| 17 | `0x5913ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |