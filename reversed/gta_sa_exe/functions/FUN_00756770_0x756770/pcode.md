# P-code Listing: `FUN_00756770`

> **Function:** `FUN_00756770` | **Entry:** `0x756770` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008247e0` | `0x8247e0` | — | [method.md](../FUN_008247e0_0x8247e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x756784` | **INT_DIV** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 1 | `0x756788` | **CALL** | `` | `(ram, 0x8247e0, 8), (stack, 0x4, 4), (register, 0x8, 4), ...` | Direct function call |
| 2 | `0x756788` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x7567a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x756790` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_DIV** | Unsigned integer division |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |