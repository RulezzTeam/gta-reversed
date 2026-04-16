# P-code Listing: `FUN_0148dcce`

> **Function:** `FUN_0148dcce` | **Entry:** `0x148dcce` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148dc52` | `0x148dc52` | — | [method.md](../FUN_0148dc52_0x148dc52/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148dcce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x10011974...` | Store value to memory address |
| | | | | | |
| 1 | `0x148dcd4` | **CALL** | `` | `(ram, 0x148dc52, 8)` | Direct function call |
| 2 | `0x148dcd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |