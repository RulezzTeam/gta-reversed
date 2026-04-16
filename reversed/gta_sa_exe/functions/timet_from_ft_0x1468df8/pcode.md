# P-code Listing: `___timet_from_ft`

> **Function:** `___timet_from_ft` | **Entry:** `0x1468df8` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x89000003, 4)` | — | — | Yes |
| `?` | `(const, 0xec818d3e, 4)` | — | — | Yes |
| `___loctotime_t` | `0x146c3f8` | — | [method.md](../loctotime_t_0x146c3f8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1468e01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x1468e01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x1468e04` | **CBRANCH** | `` | `(ram, 0x1468e0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1468e06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x1468e06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x1468e06` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x1468e0a` | **CBRANCH** | `` | `(ram, 0x1468e57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1468e0c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1468e11` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x89000003, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x1468e11` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1468e11` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1468e11` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1468e11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1468e11` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1468e11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x1468e17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x1468e19` | **CBRANCH** | `` | `(ram, 0x1468e57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1468e1b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x1468e1f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1468e23` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xec818d3e, 4), (unique, 0x6600, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 20 | `0x1468e23` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1468e23` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1468e23` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1468e23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1468e23` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1468e23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1468e29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x1468e2b` | **CBRANCH** | `` | `(ram, 0x1468e57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1468e4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146c3f8, 8), (stack, 0xffffffffffffffe4, 2), (sta...` | Direct function call |
| | | | | | |
| 29 | `0x1468e56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x1468e57` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1468e5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |