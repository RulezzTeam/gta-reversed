# P-code Listing: `FUN_014aa4ec`

> **Function:** `FUN_014aa4ec` | **Entry:** `0x14aa4ec` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014aa46c` | `0x14aa46c` | — | [method.md](../FUN_014aa46c_0x14aa46c/method.md) | No |
| `iterator::operator+` | `0x14aa88c` | iterator | [method.md](../iterator_operator+_0x14aa88c/method.md) | No |
| `FUN_014aa61c` | `0x14aa61c` | — | [method.md](../FUN_014aa61c_0x14aa61c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aa4f9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14aa4fd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14aa504` | **CALL** | `` | `(ram, 0x14aa46c, 8), (unique, 0x6600, 4)` | Direct function call |
| 3 | `0x14aa504` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x6600, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14aa504` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x14aa50b` | **CALL** | `` | `(ram, 0x14aa88c, 8), (stack, 0xffffffffffffffe8, 4), (sta...` | Direct function call |
| | | | | | |
| 6 | `0x14aa512` | **CALL** | `` | `(ram, 0x14aa61c, 8)` | Direct function call |
| | | | | | |
| 7 | `0x14aa51a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |