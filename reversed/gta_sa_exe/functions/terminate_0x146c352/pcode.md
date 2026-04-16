# P-code Listing: `terminate`

> **Function:** `terminate` | **Entry:** `0x146c352` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x5338ec83, 4)` | — | — | Yes |
| `_abort` | `0x146f04f` | — | [method.md](../abort_0x146f04f/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146c36b` | **CALLIND** | `` | `(const, 0x5338ec83, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 1 | `0x146c37a` | **CALL** | `` | `(ram, 0x146f04f, 8)` | Direct function call |
| 2 | `0x146c37a` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |