# P-code Listing: `FUN_004b99f0`

> **Function:** `FUN_004b99f0` | **Entry:** `0x4b99f0` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0065fed0` | `0x65fed0` | — | [method.md](../FUN_0065fed0_0x65fed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b99f6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b99f8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83a9fb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4b99fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4b99fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4b9a0a` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x4b9a0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4b9a0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4b9a0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4b9a12` | **CBRANCH** | `` | `(ram, 0x4b9a89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4b9a14` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 10 | `0x4b9a14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4b9a14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4b9a18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4b9a1d` | **CBRANCH** | `` | `(ram, 0x4b9a82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4b9a1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4bc, 2)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4b9a24` | **CBRANCH** | `` | `(ram, 0x4b9a89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4b9a28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 17 | `0x4b9a28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000049, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4b9a28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4b9a28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4b9a28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4b9a28` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4b9a34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4b9a36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4b9a3e` | **CBRANCH** | `` | `(ram, 0x4b9a6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4b9a4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65fed0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 26 | `0x4b9a4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4b9a4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4b9a4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4b9a4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4b9a54` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 31 | `0x4b9a54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 32 | `0x4b9a54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4b9a5b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4b9a67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x4b9a67` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4b9a6c` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 37 | `0x4b9a6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x4b9a6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4b9a73` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4b9a7f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x4b9a7f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4b9a82` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 43 | `0x4b9a82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x4b9a82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4b9a8e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4b9a99` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x4b9a99` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |