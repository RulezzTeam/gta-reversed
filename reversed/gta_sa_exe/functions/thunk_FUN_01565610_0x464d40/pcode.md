# P-code Listing: `thunk_FUN_01565610`

> **Function:** `thunk_FUN_01565610` | **Entry:** `0x464d40` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156a2a0` | `0x464c20` | — | [method.md](../thunk_FUN_0156a2a0_0x464c20/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565615` | **CALL** | `` | `(ram, 0x464c20, 8), (unique, 0x1000000d, 4)` | Direct function call |
| 1 | `0x1565615` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156561b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |