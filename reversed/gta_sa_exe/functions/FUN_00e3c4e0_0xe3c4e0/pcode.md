# P-code Listing: `FUN_00e3c4e0`

> **Function:** `FUN_00e3c4e0` | **Entry:** `0xe3c4e0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3cc60` | `0xe3cc60` | — | [method.md](../FUN_00e3cc60_0xe3cc60/method.md) | No |
| `FUN_00e3cc80` | `0xe3cc80` | — | [method.md](../FUN_00e3cc80_0xe3cc80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3c4ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3cc60, 8)` | Direct function call |
| | | | | | |
| 1 | `0xe3c4ef` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0xe3c4f6` | **CALL** | `` | `(ram, 0xe3cc80, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0xe3c4fe` | **CALL** | `` | `(ram, 0xe3cc60, 8)` | Direct function call |
| | | | | | |
| 4 | `0xe3c506` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |