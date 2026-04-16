# P-code Listing: `FUN_01021900`

> **Function:** `FUN_01021900` | **Entry:** `0x1021900` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010216f0` | `0x10216f0` | — | [method.md](../FUN_010216f0_0x10216f0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1021907` | **CALL** | `` | `(ram, 0x10216f0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1021910` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |