# P-code Listing: `FUN_007046d0`

> **Function:** `FUN_007046d0` | **Entry:** `0x7046d0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00703cc0` | `0x703cc0` | — | [method.md](../FUN_00703cc0_0x703cc0/method.md) | No |
| `FUN_00701450` | `0x701450` | — | [method.md](../FUN_00701450_0x701450/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7046d0` | **CALL** | `` | `(ram, 0x703cc0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x7046d5` | **CALL** | `` | `(ram, 0x701450, 8)` | Direct function call |
| 2 | `0x7046d5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |