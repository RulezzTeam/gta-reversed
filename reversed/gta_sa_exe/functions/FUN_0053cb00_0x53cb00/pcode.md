# P-code Listing: `FUN_0053cb00`

> **Function:** `FUN_0053cb00` | **Entry:** `0x53cb00` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53cb04` | **FLOAT_LESSEQUAL** | `(unique, 0x10000050, 1)` | `(const, 0x43340000, 4), (unique, 0x10000051, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x53cb0f` | **CBRANCH** | `` | `(ram, 0x53cb24, 1), (unique, 0x10000050, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53cb0f` | **MULTIEQUAL** | `(unique, 0x10000051, 4)` | `(stack, 0x4, 4), (unique, 0x10000020, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x53cb11` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0x10000051, 4), (const, 0x43b40000, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x53cb24` | **FLOAT_LESS** | `(unique, 0x10000055, 1)` | `(unique, 0x1000005a, 4), (const, 0xc3340000, 4)` | Floating-point less-than |
| | | | | | |
| 5 | `0x53cb2f` | **CBRANCH** | `` | `(ram, 0x53cb44, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53cb2f` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000051, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x53cb31` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x1000005a, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x53cb44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |