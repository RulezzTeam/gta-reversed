# P-code Listing: `FUN_0053bc60`

> **Function:** `FUN_0053bc60` | **Entry:** `0x53bc60` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bc65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6831, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x53bc67` | **CBRANCH** | `` | `(ram, 0x53bc79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x53bc6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x53bc70` | **CBRANCH** | `` | `(ram, 0x53bc79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x53bc72` | **COPY** | `(ram, 0xba677b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x53bc79` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x53bc79` | **COPY** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1)` | Direct copy/assignment of a value |
| 7 | `0x53bc79` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x53bc79` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 9 | `0x53bc79` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |