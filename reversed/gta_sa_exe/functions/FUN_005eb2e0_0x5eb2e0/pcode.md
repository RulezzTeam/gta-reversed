# P-code Listing: `FUN_005eb2e0`

> **Function:** `FUN_005eb2e0` | **Entry:** `0x5eb2e0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040a25b` | `0x40a25b` | — | [method.md](../FUN_0040a25b_0x40a25b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb2e4` | **INT_EQUAL** | `(unique, 0x10000017, 1)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5eb2e6` | **CBRANCH** | `` | `(ram, 0x5eb30d, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5eb2e6` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5eb2e6` | **MULTIEQUAL** | `(unique, 0x1000001c, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x5eb2f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5eb2f7` | **CBRANCH** | `` | `(ram, 0x5eb304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5eb2f9` | **CALL** | `` | `(ram, 0x40a25b, 8)` | Direct function call |
| 7 | `0x5eb2f9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 8 | `0x5eb304` | **COPY** | `(register, 0x0, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5eb307` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000018, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 10 | `0x5eb30d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |