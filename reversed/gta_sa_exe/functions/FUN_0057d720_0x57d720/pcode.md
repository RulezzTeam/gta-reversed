# P-code Listing: `FUN_0057d720`

> **Function:** `FUN_0057d720` | **Entry:** `0x57d720` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `FUN_004080f5` | `0x4080f5` | — | [method.md](../FUN_004080f5_0x4080f5/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d725` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| | | | | | |
| 1 | `0x57d72c` | **CALL** | `` | `(ram, 0x4080f5, 8)` | Direct function call |
| 2 | `0x57d72c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |