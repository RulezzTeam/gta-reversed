# P-code Listing: `report_failure`

> **Function:** `report_failure` | **Entry:** `0x82aaa3` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00833a20` | `0x833a20` | — | [method.md](../FUN_00833a20_0x833a20/method.md) | No |
| `?` | `0x85820c` | — | — | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82aab7` | **CALL** | `` | `(ram, 0x833a20, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x82aacd` | **CALL** | `` | `(ram, 0x85820c, 8), (const, 0x3, 4)` | Direct function call |
| 2 | `0x82aacd` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |