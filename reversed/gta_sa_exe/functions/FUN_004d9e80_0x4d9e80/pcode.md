# P-code Listing: `FUN_004d9e80`

> **Function:** `FUN_004d9e80` | **Entry:** `0x4d9e80` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580c8` | — | — | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9e80` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4d9e88` | **CALL** | `` | `(ram, 0x8580c8, 8), (register, 0x10, 4)` | Direct function call |
| 2 | `0x4d9e88` | **INDIRECT** | `(ram, 0xb610f8, 4)` | `(ram, 0xb610f8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4d9e88` | **INDIRECT** | `(ram, 0xb610fc, 4)` | `(ram, 0xb610fc, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4d9eb4` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb610fc, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x4d9ec8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4d9edd` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 7 | `0x4d9edd` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4d9edd` | **INDIRECT** | `(ram, 0xb610f8, 4)` | `(ram, 0xb610f8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4d9edd` | **COPY** | `(ram, 0xb610f8, 4)` | `(ram, 0xb610f8, 4)` | Direct copy/assignment of a value |
| 10 | `0x4d9edd` | **INDIRECT** | `(ram, 0xb610fc, 4)` | `(ram, 0xb610fc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4d9edd` | **COPY** | `(ram, 0xb610fc, 4)` | `(ram, 0xb610fc, 4)` | Direct copy/assignment of a value |
| 12 | `0x4d9edd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4d9edd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |