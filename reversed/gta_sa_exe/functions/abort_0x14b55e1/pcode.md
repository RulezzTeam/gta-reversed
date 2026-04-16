# P-code Listing: `_abort`

> **Function:** `_abort` | **Entry:** `0x14b55e1` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__NMSG_WRITE` | `0x14b2de9` | — | [method.md](../NMSG_WRITE_0x14b2de9/method.md) | No |
| `_raise` | `0x14b5ef3` | — | [method.md](../raise_0x14b5ef3/method.md) | No |
| `__exit` | `0x14b0145` | — | [method.md](../exit_0x14b0145/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b55e3` | **CALL** | `` | `(ram, 0x14b2de9, 8), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 1 | `0x14b55ea` | **CALL** | `` | `(ram, 0x14b5ef3, 8), (const, 0x16, 4)` | Direct function call |
| | | | | | |
| 2 | `0x14b55f3` | **CALL** | `` | `(ram, 0x14b0145, 8), (const, 0x3, 4)` | Direct function call |
| 3 | `0x14b55f3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |