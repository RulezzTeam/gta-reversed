# P-code Listing: `FUN_0145bafc`

> **Function:** `FUN_0145bafc` | **Entry:** `0x145bafc` | **Total ops:** 3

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
| 0 | `0x145bb02` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1fe, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x145bb09` | **CALL** | `` | `(ram, 0x1467b7c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x145bb12` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |