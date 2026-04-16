# P-code Listing: `FUN_005d7ee0`

> **Function:** `FUN_005d7ee0` | **Entry:** `0x5d7ee0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d7380` | `0x5d7380` | — | [method.md](../FUN_005d7380_0x5d7380/method.md) | No |
| `FUN_005d5fa0` | `0x5d5fa0` | — | [method.md](../FUN_005d5fa0_0x5d5fa0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7ee0` | **CALL** | `` | `(ram, 0x5d7380, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5d7ee5` | **CALL** | `` | `(ram, 0x5d5fa0, 8)` | Direct function call |
| 2 | `0x5d7ee5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |