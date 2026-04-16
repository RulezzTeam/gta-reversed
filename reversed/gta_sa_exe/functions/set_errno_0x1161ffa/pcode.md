# P-code Listing: `__set_errno`

> **Function:** `__set_errno` | **Entry:** `0x1161ffa` | **Total ops:** 14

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
| 0 | `0x1161ffa` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1161ffe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1162001` | **CBRANCH** | `` | `(ram, 0x1162015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1162003` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 4 | `0x1162003` | **CBRANCH** | `` | `(ram, 0x116201f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1162008` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 6 | `0x1162008` | **CBRANCH** | `` | `(ram, 0x116201f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x116200a` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1162014` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x1162014` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1162015` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x116201f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x116201f` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 13 | `0x116201f` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |