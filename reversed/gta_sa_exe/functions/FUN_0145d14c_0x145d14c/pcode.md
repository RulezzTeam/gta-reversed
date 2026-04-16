# P-code Listing: `FUN_0145d14c`

> **Function:** `FUN_0145d14c` | **Entry:** `0x145d14c` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `0x145d0ac` | — | [method.md](../FUN_0145d0ac_0x145d0ac/method.md) | No |
| `FUN_0145d27c` | `0x145d27c` | — | [method.md](../FUN_0145d27c_0x145d27c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145d14f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x145d156` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x145d156` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x145d156` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x145d164` | **CALL** | `` | `(ram, 0x145d27c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (r...` | Direct function call |
| 5 | `0x145d164` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x145d164` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x145d16d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |