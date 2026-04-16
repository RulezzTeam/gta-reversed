# P-code Listing: `_atexit`

> **Function:** `_atexit` | **Entry:** `0x115c1dd` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__onexit` | `0x115c15b` | — | [method.md](../onexit_0x115c15b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _func_4879 * | _func_4879 | — |
| typedef _onexit_t _onexit_t * | typedef _onexit_t _onexit_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115c1e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c15b, 8), (unique, 0x10000024, 4)` | Direct function call |
| 1 | `0x115c1e1` | **CAST** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x115c1e6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x115c1e8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x115c1ed` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x115c1ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |