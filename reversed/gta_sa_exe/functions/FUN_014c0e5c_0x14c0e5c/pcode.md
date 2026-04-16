# P-code Listing: `FUN_014c0e5c`

> **Function:** `FUN_014c0e5c` | **Entry:** `0x14c0e5c` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060e4, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c0e5c` | **CALLIND** | `` | `(ram, 0x100060e4, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x14c0e5c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2 | `0x14c0e5c` | **INDIRECT** | `(ram, 0x100060e4, 4)` | `(ram, 0x100060e4, 4), (const, 0x0, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c0e5c` | **COPY** | `(ram, 0x100060e4, 4)` | `(ram, 0x100060e4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |