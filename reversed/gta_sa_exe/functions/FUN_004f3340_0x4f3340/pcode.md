# P-code Listing: `FUN_004f3340`

> **Function:** `FUN_004f3340` | **Entry:** `0x4f3340` | **Total ops:** 6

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
| 0 | `0x4f3344` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4f3347` | **CBRANCH** | `` | `(ram, 0x4f334e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4f3349` | **COPY** | `(ram, 0xba67f4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4f334e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x4f334e` | **COPY** | `(ram, 0xba67f4, 4)` | `(ram, 0xba67f4, 4)` | Direct copy/assignment of a value |
| 5 | `0x4f334e` | **MULTIEQUAL** | `(ram, 0xba67f4, 4)` | `(ram, 0xba67f4, 4), (ram, 0xba67f4, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |