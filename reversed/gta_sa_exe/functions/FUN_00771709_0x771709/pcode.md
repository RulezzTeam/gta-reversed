# P-code Listing: `FUN_00771709`

> **Function:** `FUN_00771709` | **Entry:** `0x771709` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007715d4` | `0x7715d4` | — | [method.md](../FUN_007715d4_0x7715d4/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77170f` | **CALL** | `` | `(ram, 0x7715d4, 8)` | Direct function call |
| | | | | | |
| 1 | `0x771717` | **CALL** | `` | `(ram, 0x7715d4, 8)` | Direct function call |
| | | | | | |
| 2 | `0x77171f` | **CALL** | `` | `(ram, 0x7715d4, 8)` | Direct function call |
| 3 | `0x77171f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |