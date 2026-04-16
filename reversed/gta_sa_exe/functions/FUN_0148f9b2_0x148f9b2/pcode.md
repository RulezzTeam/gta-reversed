# P-code Listing: `FUN_0148f9b2`

> **Function:** `FUN_0148f9b2` | **Entry:** `0x148f9b2` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10014988, 4)` | — | — | Yes |
| `_abort` | `0x14928b9` | — | [method.md](../abort_0x14928b9/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f9c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014988, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x148f9c5` | **CBRANCH** | `` | `(ram, 0x148f9da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148f9cb` | **CALLIND** | `` | `(ram, 0x10014988, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x148f9cb` | **INDIRECT** | `(ram, 0x10014988, 4)` | `(ram, 0x10014988, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x148f9da` | **CALL** | `` | `(ram, 0x14928b9, 8)` | Direct function call |
| 5 | `0x148f9da` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6 | `0x148f9da` | **INDIRECT** | `(ram, 0x10014988, 4)` | `(ram, 0x10014988, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148f9da` | **COPY** | `(ram, 0x10014988, 4)` | `(ram, 0x10014988, 4)` | Direct copy/assignment of a value |
| 8 | `0x148f9da` | **MULTIEQUAL** | `(ram, 0x10014988, 4)` | `(ram, 0x10014988, 4), (ram, 0x10014988, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |