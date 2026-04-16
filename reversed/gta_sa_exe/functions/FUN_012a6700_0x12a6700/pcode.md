# P-code Listing: `FUN_012a6700`

> **Function:** `FUN_012a6700` | **Entry:** `0x12a6700` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115b864` | `0x115b864` | — | [method.md](../FUN_0115b864_0x115b864/method.md) | No |
| `FUN_012a6760` | `0x12a6760` | — | [method.md](../FUN_012a6760_0x12a6760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a6703` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a6705` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12f9b28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x12a6710` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x12a6710` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x12a671f` | **CALL** | `` | `(ram, 0x115b864, 8)` | Direct function call |
| 5 | `0x12a671f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000003a, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x12a671f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x12a671f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x12a671f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x12a671f` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12a6724` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12a672e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000003...` | Store value to memory address |
| 12 | `0x12a672e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12a672e` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x154f144, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x12a673f` | **CALL** | `` | `(ram, 0x12a6760, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 15 | `0x12a673f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x12a673f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x12a673f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x12a673f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x12a674b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x12a6751` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x12a675b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x12a675b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |