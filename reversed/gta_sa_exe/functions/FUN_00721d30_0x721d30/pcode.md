# P-code Listing: `FUN_00721d30`

> **Function:** `FUN_00721d30` | **Entry:** `0x721d30` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721d35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c714, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x721d37` | **CBRANCH** | `` | `(ram, 0x721d4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x721d39` | **COPY** | `(ram, 0xc7c714, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x721d40` | **COPY** | `(ram, 0xb7cb64, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x721d4a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x721d4a` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 6 | `0x721d4a` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x721d4a` | **COPY** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1)` | Direct copy/assignment of a value |
| 8 | `0x721d4a` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |