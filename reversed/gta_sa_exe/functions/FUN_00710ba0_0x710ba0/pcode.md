# P-code Listing: `FUN_00710ba0`

> **Function:** `FUN_00710ba0` | **Entry:** `0x710ba0` | **Total ops:** 16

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
| 0 | `0x710ba5` | **INT_EQUAL** | `(unique, 0x10000009, 1)` | `(unique, 0x1000000a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x710ba7` | **CBRANCH** | `` | `(ram, 0x710bbb, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 2 | `0x710ba7` | **MULTIEQUAL** | `(unique, 0x1000000a, 4)` | `(unique, 0x1000000f, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x710ba7` | **COPY** | `(unique, 0x1000000f, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x710bb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000a, 4)` | Load value from memory address |
| 5 | `0x710bb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x710bb2` | **CBRANCH** | `` | `(ram, 0x710bbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x710bb4` | **LOAD** | `(unique, 0x10000013, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x710bb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x710bb4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x710bbd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x710bbd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x710bbd` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 13 | `0x710bbd` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000000a, 4)` | Direct copy/assignment of a value |
| 14 | `0x710bbd` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 15 | `0x710bbd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |