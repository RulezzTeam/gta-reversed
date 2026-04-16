# P-code Listing: `FUN_0059c630`

> **Function:** `FUN_0059c630` | **Entry:** `0x59c630` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d00e0` | `0x4d00e0` | — | [method.md](../FUN_004d00e0_0x4d00e0/method.md) | No |
| `FUN_0059c300` | `0x59c300` | — | [method.md](../FUN_0059c300_0x59c300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59c630` | **COPY** | `(unique, 0x1000004a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x59c630` | **COPY** | `(unique, 0x1000004e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x59c63b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x59c642` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x59c649` | **CALL** | `` | `(ram, 0x4d00e0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 5 | `0x59c649` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x59c649` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x59c649` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x59c664` | **CALL** | `` | `(ram, 0x59c300, 8), (unique, 0x1000004a, 4), (unique, 0x1...` | Direct function call |
| 9 | `0x59c664` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x59c664` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x59c664` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x59c66c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |