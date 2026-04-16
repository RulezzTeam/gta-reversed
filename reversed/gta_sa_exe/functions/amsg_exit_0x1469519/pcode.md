# P-code Listing: `__amsg_exit`

> **Function:** `__amsg_exit` | **Entry:** `0x1469519` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__NMSG_WRITE` | `0x146c5b3` | — | [method.md](../NMSG_WRITE_0x146c5b3/method.md) | No |
| `?` | `(const, 0xde444ed8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146952b` | **CALL** | `` | `(ram, 0x146c5b3, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1469535` | **CALLIND** | `` | `(const, 0xde444ed8, 4), (const, 0xff, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 2 | `0x146953d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |