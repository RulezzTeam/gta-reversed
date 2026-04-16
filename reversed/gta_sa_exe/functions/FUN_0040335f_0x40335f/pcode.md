# P-code Listing: `FUN_0040335f`

> **Function:** `FUN_0040335f` | **Entry:** `0x40335f` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9e6c4, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403372` | **CALLIND** | `` | `(ram, 0xc9e6c4, 4), (const, 0x0, 4), (const, 0x0, 4), (co...` | Indirect (virtual/computed) function call |
| 1 | `0x403372` | **INDIRECT** | `(ram, 0xc9e6c4, 4)` | `(ram, 0xc9e6c4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x403378` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x403378` | **COPY** | `(ram, 0xc9e6c4, 4)` | `(ram, 0xc9e6c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |