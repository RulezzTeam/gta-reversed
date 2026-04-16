# P-code Listing: `FUN_0148aa7c`

> **Function:** `FUN_0148aa7c` | **Entry:** `0x148aa7c` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148541c` | `0x148541c` | — | [method.md](../FUN_0148541c_0x148541c/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148aa89` | **CALL** | `` | `(ram, 0x148541c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x148aa94` | **CALL** | `` | `(ram, 0x148541c, 8)` | Direct function call |
| | | | | | |
| 2 | `0x148aa9c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |