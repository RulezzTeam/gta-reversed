# P-code Listing: `FUN_00553f00`

> **Function:** `FUN_00553f00` | **Entry:** `0x553f00` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00735c80` | `0x735c80` | — | [method.md](../FUN_00735c80_0x735c80/method.md) | No |
| `FUN_00553e40` | `0x553e40` | — | [method.md](../FUN_00553e40_0x553e40/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553f03` | **CALL** | `` | `(ram, 0x735c80, 8)` | Direct function call |
| | | | | | |
| 1 | `0x553f09` | **CALL** | `` | `(ram, 0x553e40, 8)` | Direct function call |
| | | | | | |
| 2 | `0x553f12` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |