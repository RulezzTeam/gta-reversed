# P-code Listing: `FUN_01458a8c`

> **Function:** `FUN_01458a8c` | **Entry:** `0x1458a8c` | **Total ops:** 2

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145a5dc` | `0x145a5dc` | — | [method.md](../FUN_0145a5dc_0x145a5dc/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1458a96` | **CALL** | `` | `(ram, 0x145a5dc, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1458a9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |