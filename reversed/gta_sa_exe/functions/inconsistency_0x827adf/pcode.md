# P-code Listing: `_inconsistency`

> **Function:** `_inconsistency` | **Entry:** `0x827adf` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x10000033, 4)` | — | — | Yes |
| `terminate` | `0x827a92` | — | [method.md](../terminate_0x827a92/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x827af0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e310c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x827af2` | **CBRANCH** | `` | `(ram, 0x827b07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x827af8` | **CALLIND** | `` | `(unique, 0x10000033, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x827af8` | **INDIRECT** | `(ram, 0x8e310c, 4)` | `(ram, 0x8e310c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x827af8` | **CAST** | `(unique, 0x10000033, 4)` | `(ram, 0x8e310c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x827b07` | **CALL** | `` | `(ram, 0x827a92, 8)` | Direct function call |
| 6 | `0x827b07` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x827b07` | **INDIRECT** | `(ram, 0x8e310c, 4)` | `(ram, 0x8e310c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x827b07` | **COPY** | `(ram, 0x8e310c, 4)` | `(ram, 0x8e310c, 4)` | Direct copy/assignment of a value |
| 9 | `0x827b07` | **MULTIEQUAL** | `(ram, 0x8e310c, 4)` | `(ram, 0x8e310c, 4), (ram, 0x8e310c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |