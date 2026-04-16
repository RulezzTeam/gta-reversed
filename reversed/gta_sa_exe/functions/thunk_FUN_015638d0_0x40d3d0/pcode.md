# P-code Listing: `thunk_FUN_015638d0`

> **Function:** `thunk_FUN_015638d0` | **Entry:** `0x40d3d0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0156c100` | `0x40a150` | — | [method.md](../thunk_FUN_0156c100_0x40a150/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15638d4` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x7, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 1 | `0x15638db` | **CALL** | `` | `(ram, 0x40a150, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 2 | `0x15638e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |