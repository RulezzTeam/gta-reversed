# P-code Listing: `FUN_0113f740`

> **Function:** `FUN_0113f740` | **Entry:** `0x113f740` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0113e5b0` | `0x113e5b0` | — | [method.md](../FUN_0113e5b0_0x113e5b0/method.md) | No |
| `FUN_00e3bed0` | `0xe3bed0` | — | [method.md](../FUN_00e3bed0_0xe3bed0/method.md) | No |
| `FUN_00e3bf80` | `0xe3bf80` | — | [method.md](../FUN_00e3bf80_0xe3bf80/method.md) | No |
| `FUN_00e3ab50` | `0xe3ab50` | — | [method.md](../FUN_00e3ab50_0xe3ab50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113f74f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x113f751` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 2 | `0x113f759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x113f759` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x113f75c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5 | `0x113f75c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x113f762` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x113f769` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x113f770` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x113f775, 4)` | Direct copy/assignment of a value |
| 9 | `0x113f770` | **CALL** | `` | `(ram, 0x113e5b0, 8)` | Direct function call |
| 10 | `0x113f770` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x113f770` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x113f770` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x113f770` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000075, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x113f770` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x113f778` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x42, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x113f782` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x113f78b` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x113f790, 4)` | Direct copy/assignment of a value |
| 18 | `0x113f78b` | **CALL** | `` | `(ram, 0x113e5b0, 8)` | Direct function call |
| 19 | `0x113f78b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x113f78b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x113f78b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x113f793` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x82, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x113f799` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x113f7a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3bed0, 8), (register, 0x4, 4)` | Direct function call |
| 25 | `0x113f7a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x113f7a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x113f7a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x113f7a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x113f7ac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x113f7b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3bf80, 8), (unique, 0x6600, 4)` | Direct function call |
| 31 | `0x113f7b9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x113f7b9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x113f7b9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x113f7b9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x113f7b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x113f7c4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x113f7c9, 4)` | Direct copy/assignment of a value |
| 37 | `0x113f7c4` | **CALL** | `` | `(ram, 0xe3ab50, 8)` | Direct function call |
| 38 | `0x113f7c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x113f7c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x113f7c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x113f7c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x113f7c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x113f7c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x113f7cc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |