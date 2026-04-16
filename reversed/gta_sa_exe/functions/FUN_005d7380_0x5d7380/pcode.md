# P-code Listing: `FUN_005d7380`

> **Function:** `FUN_005d7380` | **Entry:** `0x5d7380` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7385` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc02c68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5d7387` | **CBRANCH** | `` | `(ram, 0x5d739c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5d738a` | **CALL** | `` | `(ram, 0x805820, 8), (ram, 0xc02c68, 4)` | Direct function call |
| 3 | `0x5d738a` | **INDIRECT** | `(ram, 0xc02c68, 4)` | `(ram, 0xc02c68, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x5d7392` | **COPY** | `(ram, 0xc02c68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d739c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x5d739c` | **COPY** | `(ram, 0xc02c68, 4)` | `(ram, 0xc02c68, 4)` | Direct copy/assignment of a value |
| 7 | `0x5d739c` | **MULTIEQUAL** | `(ram, 0xc02c68, 4)` | `(ram, 0xc02c68, 4), (ram, 0xc02c68, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |