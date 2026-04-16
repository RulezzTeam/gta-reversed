# P-code Listing: `FUN_0149452c`

> **Function:** `FUN_0149452c` | **Entry:** `0x149452c` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148af7c` | `0x148af7c` | — | [method.md](../FUN_0148af7c_0x148af7c/method.md) | No |
| `_atexit` | `0x148ee20` | — | [method.md](../atexit_0x148ee20/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1494534` | **CALL** | `` | `(ram, 0x148af7c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x149453e` | **CALL** | `` | `(ram, 0x148ee20, 8), (const, 0x10010c50, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1494547` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |