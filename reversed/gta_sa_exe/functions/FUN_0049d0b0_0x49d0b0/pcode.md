# P-code Listing: `FUN_0049d0b0`

> **Function:** `FUN_0049d0b0` | **Entry:** `0x49d0b0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d0bf` | **INT_NOTEQUAL** | `(unique, 0x1000007b, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x49d0c9` | **CBRANCH** | `` | `(ram, 0x49d13d, 1), (unique, 0x1000007b, 1)` | Conditional branch based on boolean condition |
| 2 | `0x49d0c9` | **MULTIEQUAL** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000081, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x49d0c9` | **COPY** | `(unique, 0x10000081, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x49d0da` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000007c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 5 | `0x49d150` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 6 | `0x49d150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x49d150` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x49d150` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |