# P-code Listing: `thunk_FUN_00541336`

> **Function:** `thunk_FUN_00541336` | **Entry:** `0x409b56` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00541336` | `0x541336` | — | [method.md](../FUN_00541336_0x541336/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x409b56` | **INT_ADD** | `(ram, 0xb73708, 4)` | `(ram, 0xb73708, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x409b5c` | **CALL** | `` | `(ram, 0x541336, 8)` | Direct function call |
| 2 | `0x409b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x409b5c` | **INDIRECT** | `(ram, 0xb73708, 4)` | `(ram, 0xb73708, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x409b5c` | **COPY** | `(ram, 0xb73708, 4)` | `(ram, 0xb73708, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |