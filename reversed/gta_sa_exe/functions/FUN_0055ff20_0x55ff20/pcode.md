# P-code Listing: `FUN_0055ff20`

> **Function:** `FUN_0055ff20` | **Entry:** `0x55ff20` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ff24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x55ff26` | **COPY** | `(ram, 0xb7c484, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x55ff30` | **CBRANCH** | `` | `(ram, 0x55ff3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x55ff32` | **COPY** | `(ram, 0xb79e3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x55ff3c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x55ff3c` | **COPY** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4)` | Direct copy/assignment of a value |
| 6 | `0x55ff3c` | **MULTIEQUAL** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (ram, 0xb79e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x55ff3c` | **COPY** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |