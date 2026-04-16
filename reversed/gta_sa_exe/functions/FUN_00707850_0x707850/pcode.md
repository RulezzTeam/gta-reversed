# P-code Listing: `FUN_00707850`

> **Function:** `FUN_00707850` | **Entry:** `0x707850` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7078e4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x7078e4` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x7078ed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| 3 | `0x7078ed` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x7078fe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x7078fe` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x707910` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 1)` | Store value to memory address |
| 7 | `0x707910` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x707918` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 9 | `0x707918` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x707923` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (register, 0x0, 1)` | Store value to memory address |
| 11 | `0x707923` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x707925` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x707925` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |