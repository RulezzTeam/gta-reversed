# P-code Listing: `FUN_00e3d600`

> **Function:** `FUN_00e3d600` | **Entry:** `0xe3d600` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a9830` | `0x12a9830` | — | [method.md](../FUN_012a9830_0x12a9830/method.md) | No |
| `FUN_00e3d740` | `0xe3d740` | — | [method.md](../FUN_00e3d740_0xe3d740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3d604` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xe3d608` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0xe3d60c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12a9830, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 3 | `0xe3d60c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xe3d60c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xe3d60c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xe3d60c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0xe3d62b` | **CALL** | `` | `(ram, 0xe3d740, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 8 | `0xe3d62b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xe3d62b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xe3d62b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xe3d62b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0xe3d636` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |