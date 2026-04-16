# P-code Listing: `FUN_0114d290`

> **Function:** `FUN_0114d290` | **Entry:** `0x114d290` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc36e0` | `0xcc36e0` | — | [method.md](../FUN_00cc36e0_0xcc36e0/method.md) | No |
| `FUN_01134db0` | `0x1134db0` | — | [method.md](../FUN_01134db0_0x1134db0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114d29d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc36e0, 8), (unique, 0x10000026, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x114d29d` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0x14be840, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x114d2ac` | **CALL** | `` | `(ram, 0x1134db0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x114d2b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |