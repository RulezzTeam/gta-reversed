# P-code Listing: `FUN_004c75aa`

> **Function:** `FUN_004c75aa` | **Entry:** `0x4c75aa` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f34d0` | `0x7f34d0` | — | [method.md](../FUN_007f34d0_0x7f34d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c75af` | **CALL** | `` | `(ram, 0x7f34d0, 8)` | Direct function call |
| 1 | `0x4c75af` | **INDIRECT** | `(ram, 0xb4e6a0, 4)` | `(unique, 0x10000009, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4c75af` | **COPY** | `(unique, 0x10000009, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4c75b5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x4c75b5` | **COPY** | `(ram, 0xb4e6a0, 4)` | `(ram, 0xb4e6a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |