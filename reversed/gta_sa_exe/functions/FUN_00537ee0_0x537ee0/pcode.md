# P-code Listing: `FUN_00537ee0`

> **Function:** `FUN_00537ee0` | **Entry:** `0x537ee0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01566620` | `0x40faf0` | — | [method.md](../thunk_FUN_01566620_0x40faf0/method.md) | No |
| `FUN_004038d6` | `0x4038d6` | — | [method.md](../FUN_004038d6_0x4038d6/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x537eea` | **CALL** | `` | `(ram, 0x40faf0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x537efb` | **CALL** | `` | `(ram, 0x4038d6, 8)` | Direct function call |
| 2 | `0x537efb` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |