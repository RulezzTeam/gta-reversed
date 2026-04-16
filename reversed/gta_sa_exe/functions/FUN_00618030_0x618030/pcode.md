# P-code Listing: `FUN_00618030`

> **Function:** `FUN_00618030` | **Entry:** `0x618030` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8de0` | `0x4a8de0` | — | [method.md](../FUN_004a8de0_0x4a8de0/method.md) | No |
| ``eh_vector_destructor_iterator'` | `0x821e02` | — | [method.md](../`eh_vector_destructor_iterator_0x821e02/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x618032` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83f091, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x61803d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x61803d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x618053` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x61805b` | **CALL** | `` | `(ram, 0x4a8de0, 8)` | Direct function call |
| 5 | `0x61805b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000006a, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x61805b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x61805b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x61805b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x61805b` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x618066` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x61806b` | **CALL** | `` | `(ram, 0x4a8de0, 8)` | Direct function call |
| 12 | `0x61806b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x61806b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x61806b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x61806b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x61807a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x618082` | **CALL** | `` | `(ram, 0x821e02, 8), (register, 0x4, 4), (const, 0x58, 4),...` | Direct function call |
| 18 | `0x618082` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x618082` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x618082` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x618082` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x618082` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x617860, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x618082` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x61808c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x618096` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x618096` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |