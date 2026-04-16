# P-code Listing: `FUN_005debb0`

> **Function:** `FUN_005debb0` | **Entry:** `0x5debb0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00608e40` | `0x608e40` | — | [method.md](../FUN_00608e40_0x608e40/method.md) | No |
| `FUN_0064f860` | `0x64f860` | — | [method.md](../FUN_0064f860_0x64f860/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5debb0` | **CALL** | `` | `(ram, 0x608e40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5debb5` | **CALL** | `` | `(ram, 0x64f860, 8)` | Direct function call |
| 2 | `0x5debb5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |