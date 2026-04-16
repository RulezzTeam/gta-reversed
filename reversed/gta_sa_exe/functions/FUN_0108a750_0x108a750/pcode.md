# P-code Listing: `FUN_0108a750`

> **Function:** `FUN_0108a750` | **Entry:** `0x108a750` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `iterator::operator+` | `0x12a8fa0` | iterator | [method.md](../iterator_operator+_0x12a8fa0/method.md) | No |
| `FUN_012a75d0` | `0x12a75d0` | — | [method.md](../FUN_012a75d0_0x12a75d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108a75d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x108a761` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x108a768` | **CALL** | `` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 3 | `0x108a768` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x6600, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x108a768` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x108a76f` | **CALL** | `` | `(ram, 0x12a8fa0, 8), (stack, 0xffffffffffffffe8, 4), (sta...` | Direct function call |
| | | | | | |
| 6 | `0x108a776` | **CALL** | `` | `(ram, 0x12a75d0, 8)` | Direct function call |
| | | | | | |
| 7 | `0x108a77e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |