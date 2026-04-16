# P-code Listing: `FUN_005a41c0`

> **Function:** `FUN_005a41c0` | **Entry:** `0x5a41c0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf70` | `0x53cf70` | — | [method.md](../FUN_0053cf70_0x53cf70/method.md) | No |
| `FUN_005324d0` | `0x5324d0` | — | [method.md](../FUN_005324d0_0x5324d0/method.md) | No |
| `thunk_FUN_015663b0` | `0x40a080` | — | [method.md](../thunk_FUN_015663b0_0x40a080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a41c0` | **COPY** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a41c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x5a41c6` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5a41c6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004f, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5a41cd` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer addition |
| 5 | `0x5a41cd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5a41cd` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 7 | `0x5a41cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 8 | `0x5a41cd` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5a41cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5a41db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf70, 8), (stack, 0x8, 4), (unique, 0x1000004b, 4)` | Direct function call |
| 11 | `0x5a41db` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5a41db` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5a41db` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5a41db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5a41db` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x867150, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5a41e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5a41e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x5a41f3` | **CALL** | `` | `(ram, 0x5324d0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 19 | `0x5a41f3` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5a41f3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a41f3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a41f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5a420b` | **CALL** | `` | `(ram, 0x40a080, 8), (unique, 0x1000005f, 4), (stack, 0xff...` | Direct function call |
| 24 | `0x5a420b` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5a420b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a420b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5a4215` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x5a4215` | **COPY** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |