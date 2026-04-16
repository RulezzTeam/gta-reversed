# P-code Listing: `__controlfp`

> **Function:** `__controlfp` | **Entry:** `0x825136` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__control87` | `0x825104` | — | [method.md](../control87_0x825104/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82513a` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x825144` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825104, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x82514b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |