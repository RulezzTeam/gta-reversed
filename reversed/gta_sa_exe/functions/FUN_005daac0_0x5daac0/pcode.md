# P-code Listing: `FUN_005daac0`

> **Function:** `FUN_005daac0` | **Entry:** `0x5daac0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fc4d0` | `0x7fc4d0` | — | [method.md](../FUN_007fc4d0_0x7fc4d0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5daacc` | **CALL** | `` | `(ram, 0x7fc4d0, 8), (unique, 0x10000015, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x5daacc` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0x8d131c, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5daacc` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x8d1328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5daad4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |