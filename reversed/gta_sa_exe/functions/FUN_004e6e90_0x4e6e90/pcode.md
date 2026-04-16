# P-code Listing: `FUN_004e6e90`

> **Function:** `FUN_004e6e90` | **Entry:** `0x4e6e90` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef850` | `0x4ef850` | — | [method.md](../FUN_004ef850_0x4ef850/method.md) | No |
| `FUN_004e6c30` | `0x4e6c30` | — | [method.md](../FUN_004e6c30_0x4e6c30/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6e90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d4c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e6e98` | **CBRANCH** | `` | `(ram, 0x4e6ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e6ea0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4e6ea2` | **COPY** | `(ram, 0xb61cfc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4e6ea9` | **CBRANCH** | `` | `(ram, 0x4e6eba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e6eab` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 6 | `0x4e6eab` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4e6eab` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e6eab` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4e6eb0` | **COPY** | `(ram, 0xb61d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4e6eba` | **CALL** | `` | `(ram, 0x4e6c30, 8)` | Direct function call |
| 11 | `0x4e6eba` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e6eba` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4e6eba` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e6eba` | **MULTIEQUAL** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (ram, 0xb61d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4e6eba` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e6eba` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x4e6ebf` | **CALL** | `` | `(ram, 0x4e6c30, 8)` | Direct function call |
| 18 | `0x4e6ebf` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x4e6ebf` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4e6ebf` | **COPY** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1)` | Direct copy/assignment of a value |
| 21 | `0x4e6ebf` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4e6ebf` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4e6ebf` | **COPY** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4)` | Direct copy/assignment of a value |
| 24 | `0x4e6ebf` | **MULTIEQUAL** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (ram, 0xb61d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4e6ebf` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4e6ebf` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 27 | `0x4e6ebf` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |