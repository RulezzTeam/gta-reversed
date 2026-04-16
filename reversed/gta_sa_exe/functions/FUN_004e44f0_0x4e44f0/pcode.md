# P-code Listing: `FUN_004e44f0`

> **Function:** `FUN_004e44f0` | **Entry:** `0x4e44f0` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e44f9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x153, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| 1 | `0x4e44f9` | **CBRANCH** | `` | `(ram, 0x4e4506, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e44ff` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 2), (const, 0x167, 2)` | Signed integer less-than (<) |
| 3 | `0x4e44ff` | **CBRANCH** | `` | `(ram, 0x4e4506, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e4501` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e4503` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 6 | `0x4e4506` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4e4508` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |