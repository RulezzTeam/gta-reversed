# P-code Listing: `FUN_012a9b10`

> **Function:** `FUN_012a9b10` | **Entry:** `0x12a9b10` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a9830` | `0x12a9830` | — | [method.md](../FUN_012a9830_0x12a9830/method.md) | No |
| `FUN_012a9e20` | `0x12a9e20` | — | [method.md](../FUN_012a9e20_0x12a9e20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a9b1c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12a9830, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 1 | `0x12a9b3b` | **CALL** | `` | `(ram, 0x12a9e20, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 2 | `0x12a9b46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |