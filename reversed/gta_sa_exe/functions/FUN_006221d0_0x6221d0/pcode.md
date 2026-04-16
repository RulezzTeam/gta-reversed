# P-code Listing: `FUN_006221d0`

> **Function:** `FUN_006221d0` | **Entry:** `0x6221d0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00607a90` | `0x607a90` | — | [method.md](../FUN_00607a90_0x607a90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6221d0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6221d5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6221d9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6221dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6221e1` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6221e5` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6221e9` | **COPY** | `(stack, 0xfffffffffffffffd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6221ed` | **COPY** | `(stack, 0xfffffffffffffffe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6221f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x6221fa` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 10 | `0x6221fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x6221fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x622207` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| | | | | | |
| 13 | `0x622215` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x62221a` | **CALL** | `` | `(ram, 0x607a90, 8), (stack, 0x4, 4), (const, 0x4, 4), (re...` | Direct function call |
| 15 | `0x62221a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x62221a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x62221a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x62221a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x62221a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x62221a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x62221a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x62221a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x62221a` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x62221f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x622226` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |