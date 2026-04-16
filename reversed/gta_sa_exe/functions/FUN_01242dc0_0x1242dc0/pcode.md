# P-code Listing: `FUN_01242dc0`

> **Function:** `FUN_01242dc0` | **Entry:** `0x1242dc0` | **Total ops:** 7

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
| `FUN_012435a0` | `0x12435a0` | — | [method.md](../FUN_012435a0_0x12435a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1242dcd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1242dd4` | **CALL** | `(unique, 0x1000002a, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x1242dd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1242dd4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1242dd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x1242ddf` | **CALL** | `` | `(ram, 0x12435a0, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| | | | | | |
| 6 | `0x1242de7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |