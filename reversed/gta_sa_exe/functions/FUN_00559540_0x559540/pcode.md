# P-code Listing: `FUN_00559540`

> **Function:** `FUN_00559540` | **Entry:** `0x559540` | **Total ops:** 8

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
| 0 | `0x559544` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x559549` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3b, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 2 | `0x559549` | **CBRANCH** | `` | `(ram, 0x55955b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x55954b` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer subtraction |
| | | | | | |
| 4 | `0x559557` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Unsigned integer division |
| | | | | | |
| 5 | `0x55955a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6 | `0x55955b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x55955b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |