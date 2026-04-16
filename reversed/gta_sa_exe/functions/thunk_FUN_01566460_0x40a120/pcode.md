# P-code Listing: `thunk_FUN_01566460`

> **Function:** `thunk_FUN_01566460` | **Entry:** `0x40a120` | **Total ops:** 4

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1566467` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x15a, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1566473` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x14e, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 2 | `0x156647f` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x159, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 3 | `0x1566487` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |