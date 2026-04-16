# P-code Listing: `caseD_1`

> **Function:** `caseD_1` | **Entry:** `0x4e1edb` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `switchD_004e1e97` |
| **Qualified namespace** | `switchD_004e1e97` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004067b5` | `0x4067b5` | — | [method.md](../FUN_004067b5_0x4067b5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e1eaa` | **CALL** | `` | `(ram, 0x4d9c10, 8), (const, 0x24, 4), (const, 0x27, 4)` | Direct function call |
| 1 | `0x4e1eaa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4e1eb5` | **CALL** | `` | `(ram, 0x4067b5, 8)` | Direct function call |
| 3 | `0x4e1eb5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x4e1eb5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4e1edb` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |