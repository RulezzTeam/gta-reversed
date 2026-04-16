# P-code Listing: `_abort`

> **Function:** `_abort` | **Entry:** `0x146f04f` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__NMSG_WRITE` | `0x146c5b3` | — | [method.md](../NMSG_WRITE_0x146c5b3/method.md) | No |
| `_raise` | `0x1470530` | — | [method.md](../raise_0x1470530/method.md) | No |
| `__exit` | `0x146a080` | — | [method.md](../exit_0x146a080/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146f051` | **CALL** | `` | `(ram, 0x146c5b3, 8), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 1 | `0x146f058` | **CALL** | `` | `(ram, 0x1470530, 8), (const, 0x16, 4)` | Direct function call |
| | | | | | |
| 2 | `0x146f061` | **CALL** | `` | `(ram, 0x146a080, 8), (const, 0x3, 4)` | Direct function call |
| 3 | `0x146f061` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |