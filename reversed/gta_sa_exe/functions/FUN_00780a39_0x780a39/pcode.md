# P-code Listing: `FUN_00780a39`

> **Function:** `FUN_00780a39` | **Entry:** `0x780a39` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0077fa8f` | `0x77fa8f` | — | [method.md](../FUN_0077fa8f_0x77fa8f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x780a48` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x780a4b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x780a51` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x780a54` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x780a5b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x780a65` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x780a6c` | **CALL** | `` | `(ram, 0x77fa8f, 8), (stack, 0x8, 4), (stack, 0xc, 4), (un...` | Direct function call |
| 7 | `0x780a6c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x780a6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x780a6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x780a6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x780a6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x780a72` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |