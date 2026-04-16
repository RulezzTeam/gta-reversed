# P-code Listing: `_abort`

> **Function:** `_abort` | **Entry:** `0x832ee7` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082d520` | `0x82d520` | — | [method.md](../FUN_0082d520_0x82d520/method.md) | No |
| `_raise` | `0x82eb9c` | — | [method.md](../raise_0x82eb9c/method.md) | No |
| `__exit` | `0x823cbf` | — | [method.md](../exit_0x823cbf/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x832ee9` | **CALL** | `` | `(ram, 0x82d520, 8), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 1 | `0x832ef0` | **CALL** | `` | `(ram, 0x82eb9c, 8), (const, 0x16, 4)` | Direct function call |
| | | | | | |
| 2 | `0x832ef9` | **CALL** | `` | `(ram, 0x823cbf, 8), (const, 0x3, 4)` | Direct function call |
| 3 | `0x832ef9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |