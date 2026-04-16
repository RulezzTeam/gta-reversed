# P-code Listing: `_inconsistency`

> **Function:** `_inconsistency` | **Entry:** `0x146c37f` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xe75e1d9, 4)` | — | — | Yes |
| `terminate` | `0x146c352` | — | [method.md](../terminate_0x146c352/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146c398` | **CALLIND** | `` | `(const, 0xe75e1d9, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 1 | `0x146c3a7` | **CALL** | `` | `(ram, 0x146c352, 8)` | Direct function call |
| 2 | `0x146c3a7` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |