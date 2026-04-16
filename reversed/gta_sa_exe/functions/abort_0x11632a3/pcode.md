# P-code Listing: `_abort`

> **Function:** `_abort` | **Entry:** `0x11632a3` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__NMSG_WRITE` | `0x115fd84` | — | [method.md](../NMSG_WRITE_0x115fd84/method.md) | No |
| `_raise` | `0x1165ad4` | — | [method.md](../raise_0x1165ad4/method.md) | No |
| `__exit` | `0x115afcc` | — | [method.md](../exit_0x115afcc/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11632a5` | **CALL** | `` | `(ram, 0x115fd84, 8), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 1 | `0x11632ac` | **CALL** | `` | `(ram, 0x1165ad4, 8), (const, 0x16, 4)` | Direct function call |
| | | | | | |
| 2 | `0x11632b5` | **CALL** | `` | `(ram, 0x115afcc, 8), (const, 0x3, 4)` | Direct function call |
| 3 | `0x11632b5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |