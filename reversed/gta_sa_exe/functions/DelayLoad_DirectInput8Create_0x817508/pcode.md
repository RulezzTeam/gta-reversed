# P-code Listing: `DelayLoad_DirectInput8Create`

> **Function:** `DelayLoad_DirectInput8Create` | **Entry:** `0x817508` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00820dbd` | `0x820dbd` | — | [method.md](../FUN_00820dbd_0x820dbd/method.md) | No |
| `?` | `(register, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x81751a` | **CALL** | `(unique, 0x10000026, 4)` | `(ram, 0x820dbd, 8), (unique, 0x1000001e, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x81751a` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0x8a1f04, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x81751a` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0x8e3ec4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x81751a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x817521` | **CALLIND** | `` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x817521` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |