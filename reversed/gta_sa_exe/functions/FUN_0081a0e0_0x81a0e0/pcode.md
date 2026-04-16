# P-code Listing: `FUN_0081a0e0`

> **Function:** `FUN_0081a0e0` | **Entry:** `0x81a0e0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x1000000f, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000013, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x81a0e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2a08, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x81a0e7` | **CBRANCH** | `` | `(ram, 0x81a0ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x81a0e9` | **CALLIND** | `` | `(unique, 0x1000000f, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x81a0e9` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x81a0e9` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x81a0e9` | **CAST** | `(unique, 0x1000000f, 4)` | `(ram, 0x8e2a08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x81a0ef` | **MULTIEQUAL** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x81a0ef` | **MULTIEQUAL** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x81a0f4` | **CALLIND** | `` | `(unique, 0x10000013, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x81a0f4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 10 | `0x81a0f4` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x81a0f4` | **COPY** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4)` | Direct copy/assignment of a value |
| 12 | `0x81a0f4` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x81a0f4` | **COPY** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4)` | Direct copy/assignment of a value |
| 14 | `0x81a0f4` | **CAST** | `(unique, 0x10000013, 4)` | `(ram, 0x8e2a0c, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |