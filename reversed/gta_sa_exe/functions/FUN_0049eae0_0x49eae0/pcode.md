# P-code Listing: `FUN_0049eae0`

> **Function:** `FUN_0049eae0` | **Entry:** `0x49eae0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a98b0` | `0x4a98b0` | — | [method.md](../FUN_004a98b0_0x4a98b0/method.md) | No |
| `FUN_0049e660` | `0x49e660` | — | [method.md](../FUN_0049e660_0x49e660/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49eae8` | **CALL** | `` | `(ram, 0x4a98b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x49eaf0` | **CALL** | `` | `(ram, 0x49e660, 8)` | Direct function call |
| 2 | `0x49eaf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |