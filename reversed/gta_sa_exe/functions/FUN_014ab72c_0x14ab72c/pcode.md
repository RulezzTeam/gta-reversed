# P-code Listing: `FUN_014ab72c`

> **Function:** `FUN_014ab72c` | **Entry:** `0x14ab72c` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014ab8cc` | `0x14ab8cc` | — | [method.md](../FUN_014ab8cc_0x14ab8cc/method.md) | No |
| `FUN_014ab8dc` | `0x14ab8dc` | — | [method.md](../FUN_014ab8dc_0x14ab8dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14ab738` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x14ab8cc, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 1 | `0x14ab753` | **CALL** | `` | `(ram, 0x14ab8dc, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 2 | `0x14ab75e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |