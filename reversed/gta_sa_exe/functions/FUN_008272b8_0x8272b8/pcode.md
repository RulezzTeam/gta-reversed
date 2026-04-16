# P-code Listing: `FUN_008272b8`

> **Function:** `FUN_008272b8` | **Entry:** `0x8272b8` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008216ff` | `0x8216ff` | — | [method.md](../FUN_008216ff_0x8216ff/method.md) | No |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `FUN_00821794` | `0x821794` | — | [method.md](../FUN_00821794_0x821794/method.md) | No |
| `FUN_008273fb` | `0x8273fb` | — | [method.md](../FUN_008273fb_0x8273fb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8272ba` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x888328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x8272bf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x8272c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x8272cf` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x8272d3` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 4 | `0x8272d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x8272d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x8272d9` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x8272d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x8272d9` | **CAST** | `(unique, 0x100000cf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x8272d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x8272dc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x8272e0` | **CALL** | `` | `(ram, 0x8216ff, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 12 | `0x8272e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x8272e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x8272e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x8272e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x8272ea` | **CALL** | `` | `(ram, 0x827b3d, 8)` | Direct function call |
| 17 | `0x8272ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x8272ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x8272ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x8272ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x8272f5` | **CALL** | `` | `(ram, 0x827b3d, 8)` | Direct function call |
| 22 | `0x8272f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x8272f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x8272f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x8272f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x827300` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 27 | `0x827300` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x827300` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x827300` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x827300` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x827305` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 32 | `0x827305` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x827308` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 34 | `0x827308` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x827308` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x827308` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x827308` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x827310` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 39 | `0x827310` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x827317` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x827329` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821794, 8), (stack, 0x8, 4), (stack, 0x10, 4)` | Direct function call |
| 42 | `0x827329` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x827329` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x827329` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x827329` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x8273e0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x8273e4` | **CALL** | `` | `(ram, 0x8273fb, 8)` | Direct function call |
| 48 | `0x8273e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x8273e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x8273e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8273e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8273e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x8273e9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x8273f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |