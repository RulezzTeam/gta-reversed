# P-code Listing: `FUN_00553220`

> **Function:** `FUN_00553220` | **Entry:** `0x553220` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00405bcf` | `0x735c70` | — | [method.md](../thunk_FUN_00405bcf_0x735c70/method.md) | No |
| `FUN_00735d30` | `0x735d30` | — | [method.md](../FUN_00735d30_0x735d30/method.md) | No |
| `FUN_007337d0` | `0x7337d0` | — | [method.md](../FUN_007337d0_0x7337d0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553220` | **CALL** | `` | `(ram, 0x735c70, 8)` | Direct function call |
| | | | | | |
| 1 | `0x553225` | **CALL** | `` | `(ram, 0x735d30, 8)` | Direct function call |
| | | | | | |
| 2 | `0x55322a` | **CALL** | `` | `(ram, 0x7337d0, 8)` | Direct function call |
| 3 | `0x55322a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |