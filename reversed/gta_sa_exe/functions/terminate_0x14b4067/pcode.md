# P-code Listing: `terminate`

> **Function:** `terminate` | **Entry:** `0x14b4067` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xc8e9fffe, 4)` | — | — | Yes |
| `_abort` | `0x14b55e1` | — | [method.md](../abort_0x14b55e1/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b4080` | **CALLIND** | `` | `(const, 0xc8e9fffe, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 1 | `0x14b408f` | **CALL** | `` | `(ram, 0x14b55e1, 8)` | Direct function call |
| 2 | `0x14b408f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |