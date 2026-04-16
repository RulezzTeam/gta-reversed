# P-code Listing: `FUN_01489bec`

> **Function:** `FUN_01489bec` | **Entry:** `0x1489bec` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014887cc` | `0x14887cc` | — | [method.md](../FUN_014887cc_0x14887cc/method.md) | No |
| `__CxxThrowException@8` | `0x148ed50` | — | [method.md](../CxxThrowException@8_0x148ed50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1489bf9` | **CALL** | `(unique, 0x1000002a, 4)` | `(ram, 0x14887cc, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x1489bf9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1489bfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x1489c08` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1489c0c` | **CALL** | `` | `(ram, 0x148ed50, 8), (unique, 0x6600, 4), (const, 0x10012...` | Direct function call |
| 5 | `0x1489c0c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6 | `0x1489c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |