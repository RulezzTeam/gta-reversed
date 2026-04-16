# P-code Listing: `FUN_014c26cf`

> **Function:** `FUN_014c26cf` | **Entry:** `0x14c26cf` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c22f7` | `0x14c22f7` | — | [method.md](../FUN_014c22f7_0x14c22f7/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c26cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a148, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c26d6` | **CBRANCH** | `` | `(ram, 0x14c26ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c26da` | **CALL** | `` | `(ram, 0x14c22f7, 8), (const, 0xfffffffd, 4)` | Direct function call |
| 3 | `0x14c26da` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14c26e0` | **COPY** | `(ram, 0x1000a148, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14c26ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x14c26ea` | **COPY** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4)` | Direct copy/assignment of a value |
| 7 | `0x14c26ea` | **MULTIEQUAL** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (ram, 0x1000a148, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |