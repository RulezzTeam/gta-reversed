# P-code Listing: `FUN_007316a0`

> **Function:** `FUN_007316a0` | **Entry:** `0x7316a0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3a90` | `0x7f3a90` | — | [method.md](../FUN_007f3a90_0x7f3a90/method.md) | No |
| `FUN_00401b78` | `0x401b78` | — | [method.md](../FUN_00401b78_0x401b78/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7316a0` | **CALL** | `` | `(ram, 0x7f3a90, 8)` | Direct function call |
| | | | | | |
| 1 | `0x7316a5` | **CALL** | `` | `(ram, 0x401b78, 8)` | Direct function call |
| 2 | `0x7316a5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |