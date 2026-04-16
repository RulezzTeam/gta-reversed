# P-code Listing: `FUN_012a6890`

> **Function:** `FUN_012a6890` | **Entry:** `0x12a6890` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a3680` | `0x12a3680` | — | [method.md](../FUN_012a3680_0x12a3680/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a689a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3680, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a68a2` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0x12a68a4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12a68a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |