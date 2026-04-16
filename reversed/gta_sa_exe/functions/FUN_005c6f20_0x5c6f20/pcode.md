# P-code Listing: `FUN_005c6f20`

> **Function:** `FUN_005c6f20` | **Entry:** `0x5c6f20` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005c6bf0` | `0x5c6bf0` | — | [method.md](../FUN_005c6bf0_0x5c6bf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6f39` | **CALL** | `` | `(ram, 0x5c6bf0, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 1 | `0x5c6f39` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0x86b450, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5c6f48` | **CALL** | `` | `(ram, 0x5c6bf0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 3 | `0x5c6f48` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x86b350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5c6f53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |