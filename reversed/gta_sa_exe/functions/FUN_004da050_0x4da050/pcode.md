# P-code Listing: `FUN_004da050`

> **Function:** `FUN_004da050` | **Entry:** `0x4da050` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da059` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4da067` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x1b, 4), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 2 | `0x4da06c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |