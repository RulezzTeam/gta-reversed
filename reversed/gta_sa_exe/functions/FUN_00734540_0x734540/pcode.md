# P-code Listing: `FUN_00734540`

> **Function:** `FUN_00734540` | **Entry:** `0x734540` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00733f40` | `0x733f40` | — | [method.md](../FUN_00733f40_0x733f40/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734545` | **CALL** | `` | `(ram, 0x733f40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x73454f` | **CALL** | `` | `(ram, 0x733f40, 8)` | Direct function call |
| | | | | | |
| 2 | `0x734559` | **CALL** | `` | `(ram, 0x733f40, 8)` | Direct function call |
| | | | | | |
| 3 | `0x734563` | **CALL** | `` | `(ram, 0x733f40, 8)` | Direct function call |
| 4 | `0x734563` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |