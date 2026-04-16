# P-code Listing: `FUN_012fa600`

> **Function:** `FUN_012fa600` | **Entry:** `0x12fa600` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01135580` | `0x1135580` | — | [method.md](../FUN_01135580_0x1135580/method.md) | No |
| `_atexit` | `0x115c1dd` | — | [method.md](../atexit_0x115c1dd/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12fa608` | **CALL** | `` | `(ram, 0x1135580, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12fa612` | **CALL** | `` | `(ram, 0x115c1dd, 8), (unique, 0x1000001d, 4)` | Direct function call |
| 2 | `0x12fa612` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0x12fab00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12fa61b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |