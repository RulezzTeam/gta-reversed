# P-code Listing: `FUN_007316b0`

> **Function:** `FUN_007316b0` | **Entry:** `0x7316b0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3a70` | `0x7f3a70` | — | [method.md](../FUN_007f3a70_0x7f3a70/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7316b6` | **CALL** | `` | `(ram, 0x7f3a70, 8), (ram, 0xc88010, 4)` | Direct function call |
| 1 | `0x7316b6` | **INDIRECT** | `(ram, 0xc88010, 4)` | `(ram, 0xc88010, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x7316be` | **COPY** | `(ram, 0xc88010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7316c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x7316c8` | **COPY** | `(ram, 0xc88010, 4)` | `(ram, 0xc88010, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |