# P-code Listing: `FUN_014c0e62`

> **Function:** `FUN_014c0e62` | **Entry:** `0x14c0e62` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10006014, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c0e62` | **CALLIND** | `` | `(ram, 0x10006014, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x14c0e62` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2 | `0x14c0e62` | **INDIRECT** | `(ram, 0x10006014, 4)` | `(ram, 0x10006014, 4), (const, 0x0, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c0e62` | **COPY** | `(ram, 0x10006014, 4)` | `(ram, 0x10006014, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |