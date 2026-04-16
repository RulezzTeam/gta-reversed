# P-code Listing: `FUN_0145e60c`

> **Function:** `FUN_0145e60c` | **Entry:** `0x145e60c` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145e62c` | `0x145e62c` | — | [method.md](../FUN_0145e62c_0x145e62c/method.md) | No |
| `FUN_0145e45c` | `0x145e45c` | — | [method.md](../FUN_0145e45c_0x145e45c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145e613` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145e62c, 8), (stack, 0x4, 1)` | Direct function call |
| | | | | | |
| 1 | `0x145e61c` | **CALL** | `` | `(ram, 0x145e45c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x145e625` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |