# P-code Listing: `thunk_FUN_00818650`

> **Function:** `thunk_FUN_00818650` | **Entry:** `0x8194b0` | **Total ops:** 15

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
| 0 | `0x818655` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2a08, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x818657` | **CBRANCH** | `` | `(ram, 0x81865f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x818659` | **CALLIND** | `` | `(unique, 0x1000000f, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x818659` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x818659` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x818659` | **CAST** | `(unique, 0x1000000f, 4)` | `(ram, 0x8e2a08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x81865f` | **MULTIEQUAL** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (ram, 0x8e2a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x81865f` | **MULTIEQUAL** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (ram, 0x8e2a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x818664` | **CALLIND** | `` | `(unique, 0x10000013, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x818664` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 10 | `0x818664` | **INDIRECT** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x818664` | **COPY** | `(ram, 0x8e2a08, 4)` | `(ram, 0x8e2a08, 4)` | Direct copy/assignment of a value |
| 12 | `0x818664` | **INDIRECT** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x818664` | **COPY** | `(ram, 0x8e2a0c, 4)` | `(ram, 0x8e2a0c, 4)` | Direct copy/assignment of a value |
| 14 | `0x818664` | **CAST** | `(unique, 0x10000013, 4)` | `(ram, 0x8e2a0c, 4)` | Type cast without changing bit representation |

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