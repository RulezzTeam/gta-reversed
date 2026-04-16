# P-code Listing: `FUN_01134db0`

> **Function:** `FUN_01134db0` | **Entry:** `0x1134db0` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01134cb0` | `0x1134cb0` | — | [method.md](../FUN_01134cb0_0x1134cb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1134dc1` | **CALL** | `` | `(ram, 0x1134cb0, 8), (stack, 0x4, 4), (unique, 0x10000019...` | Direct function call |
| 1 | `0x1134dc1` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x141a808, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1134dca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |