# P-code Listing: `FUN_00cc3df0`

> **Function:** `FUN_00cc3df0` | **Entry:** `0xcc3df0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_00cc3e30` | `0xcc3e30` | — | [method.md](../FUN_00cc3e30_0xcc3e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3e00` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff05c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc3e07` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 2 | `0xcc3e0f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff05c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0xcc3e1a` | **CALL** | `` | `(ram, 0xcc3e30, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 4 | `0xcc3e25` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |