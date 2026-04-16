# P-code Listing: `FUN_007185b0`

> **Function:** `FUN_007185b0` | **Entry:** `0x7185b0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007174f0` | `0x7174f0` | — | [method.md](../FUN_007174f0_0x7174f0/method.md) | No |
| `FUN_00718580` | `0x718580` | — | [method.md](../FUN_00718580_0x718580/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7185b0` | **CALL** | `` | `(ram, 0x7174f0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x7185b5` | **CALL** | `` | `(ram, 0x718580, 8)` | Direct function call |
| 2 | `0x7185b5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |