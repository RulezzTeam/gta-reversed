# P-code Listing: `FUN_005d5730`

> **Function:** `FUN_005d5730` | **Entry:** `0x5d5730` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `FUN_005d43d0` | `0x5d43d0` | — | [method.md](../FUN_005d43d0_0x5d43d0/method.md) | No |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |
| ``eh_vector_destructor_iterator'` | `0x821e02` | — | [method.md](../`eh_vector_destructor_iterator_0x821e02/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5730` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d5732` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d71b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5d573d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5d573d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5d575a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5d5761` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x18c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5d5769` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x7600, 4), (const, 0x1c, 4)...` | Direct function call |
| 7 | `0x5d5769` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000d7, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d5769` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d5769` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5d5769` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5d5769` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5d5769` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x4411a0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d5769` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0x441e00, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d5769` | **COPY** | `(unique, 0x100000d7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0x5d5769` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| 16 | `0x5d5769` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5d5773` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5d577e` | **CALL** | `` | `(ram, 0x5d43d0, 8), (register, 0x4, 4)` | Direct function call |
| 19 | `0x5d577e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d577e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d577e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d577e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d577e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5d5783` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x5d578a` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 26 | `0x5d578a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d578a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d578a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d578a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d578a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5d578f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5d5799` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x18c, 4)` | Direct function call |
| 33 | `0x5d5799` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d5799` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d5799` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5d5799` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d5799` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x5d57aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x5d57af` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5d57ba` | **CALL** | `` | `(ram, 0x821e02, 8), (unique, 0x7600, 4), (const, 0x1c, 4)...` | Direct function call |
| 41 | `0x5d57ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5d57ba` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5d57ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5d57ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5d57ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5d57ba` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0x4411a0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d57ba` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5d57c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5d57c9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5d57d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x5d57d6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |