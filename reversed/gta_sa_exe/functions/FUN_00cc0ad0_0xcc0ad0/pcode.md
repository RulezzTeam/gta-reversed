# P-code Listing: `FUN_00cc0ad0`

> **Function:** `FUN_00cc0ad0` | **Entry:** `0xcc0ad0` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc1ec0` | `0xcc1ec0` | — | [method.md](../FUN_00cc1ec0_0xcc1ec0/method.md) | No |
| `FUN_00cc0aa0` | `0xcc0aa0` | — | [method.md](../FUN_00cc0aa0_0xcc0aa0/method.md) | No |
| `FUN_00cc2310` | `0xcc2310` | — | [method.md](../FUN_00cc2310_0xcc2310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc0add` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc0ae4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc1ec0, 8), (unique, 0x6600, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 2 | `0xcc0aee` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0xcc0af5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc0aa0, 8), (unique, 0x6600, 4), (stack, 0x8, 4)` | Direct function call |
| 4 | `0xcc0af5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0xcc0afe` | **CALL** | `` | `(ram, 0xcc2310, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| | | | | | |
| 6 | `0xcc0b03` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xcc0b09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |