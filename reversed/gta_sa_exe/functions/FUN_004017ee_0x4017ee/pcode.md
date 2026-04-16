# P-code Listing: `FUN_004017ee`

> **Function:** `FUN_004017ee` | **Entry:** `0x4017ee` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0063e959` | `0x63e959` | — | [method.md](../FUN_0063e959_0x63e959/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4017f5` | **CALL** | `` | `(ram, 0x63e959, 8)` | Direct function call |
| 1 | `0x4017f5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x4017f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000005, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4017f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x4017f5` | **COPY** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |