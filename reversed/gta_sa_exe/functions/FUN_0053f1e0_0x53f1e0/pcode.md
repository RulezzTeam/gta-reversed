# P-code Listing: `FUN_0053f1e0`

> **Function:** `FUN_0053f1e0` | **Entry:** `0x53f1e0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053f090` | `0x53f090` | — | [method.md](../FUN_0053f090_0x53f090/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f1e5` | **CALL** | `` | `(ram, 0x53f090, 8)` | Direct function call |
| | | | | | |
| 1 | `0x53f1ef` | **CALL** | `` | `(ram, 0x53f090, 8)` | Direct function call |
| | | | | | |
| 2 | `0x53f1f9` | **CALL** | `` | `(ram, 0x53f090, 8)` | Direct function call |
| 3 | `0x53f1f9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |