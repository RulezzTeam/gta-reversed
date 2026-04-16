# P-code Listing: `FUN_00cc04f0`

> **Function:** `FUN_00cc04f0` | **Entry:** `0xcc04f0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301828, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc04f7` | **CALLIND** | `` | `(ram, 0x1301828, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xcc04f7` | **INDIRECT** | `(ram, 0x1301828, 4)` | `(ram, 0x1301828, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0xcc04fe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0xcc04fe` | **COPY** | `(ram, 0x1301828, 4)` | `(ram, 0x1301828, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |