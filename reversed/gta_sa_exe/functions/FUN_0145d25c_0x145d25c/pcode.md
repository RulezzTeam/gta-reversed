# P-code Listing: `FUN_0145d25c`

> **Function:** `FUN_0145d25c` | **Entry:** `0x145d25c` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x1467b7c` | — | [method.md](../operator_new_0x1467b7c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145d262` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 1 | `0x145d266` | **CALL** | `` | `(ram, 0x1467b7c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x145d26f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |