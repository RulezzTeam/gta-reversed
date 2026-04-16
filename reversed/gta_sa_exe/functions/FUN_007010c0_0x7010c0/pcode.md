# P-code Listing: `FUN_007010c0`

> **Function:** `FUN_007010c0` | **Entry:** `0x7010c0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7010c6` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc402b0, 4)` | Direct function call |
| 1 | `0x7010c6` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7010c6` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x7010d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7010d5` | **CBRANCH** | `` | `(ram, 0x7010ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7010d8` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc402d8, 4)` | Direct function call |
| 6 | `0x7010d8` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7010d8` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7010e0` | **COPY** | `(ram, 0xc402d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7010ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x7010ea` | **COPY** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7010ea` | **MULTIEQUAL** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (ram, 0xc402b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7010ea` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 13 | `0x7010ea` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |