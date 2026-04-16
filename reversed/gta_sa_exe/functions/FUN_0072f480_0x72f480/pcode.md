# P-code Listing: `FUN_0072f480`

> **Function:** `FUN_0072f480` | **Entry:** `0x72f480` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f180` | `0x72f180` | — | [method.md](../FUN_0072f180_0x72f180/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72f491` | **CALL** | `` | `(ram, 0x72f180, 8), (unique, 0x10000015, 4), (const, 0x40...` | Direct function call |
| 1 | `0x72f491` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xc8e0c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x72f496` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |