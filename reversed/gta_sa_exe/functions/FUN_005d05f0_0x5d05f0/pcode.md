# P-code Listing: `FUN_005d05f0`

> **Function:** `FUN_005d05f0` | **Entry:** `0x5d05f0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005cd810` | `0x5cd810` | — | [method.md](../FUN_005cd810_0x5cd810/method.md) | No |
| `FUN_005cfd20` | `0x5cfd20` | — | [method.md](../FUN_005cfd20_0x5cfd20/method.md) | No |
| `FUN_005d01d0` | `0x5d01d0` | — | [method.md](../FUN_005d01d0_0x5d01d0/method.md) | No |
| `thunk_FUN_005c6b90` | `0x5cfe00` | — | [method.md](../thunk_FUN_005c6b90_0x5cfe00/method.md) | No |
| `FUN_005c87e0` | `0x5c87e0` | — | [method.md](../FUN_005c87e0_0x5c87e0/method.md) | No |
| `FUN_005d0684` | `0x5d0684` | — | [method.md](../FUN_005d0684_0x5d0684/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined4[6] | undefined4[6 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d05f9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d0600` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cd810, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 2 | `0x5d060a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d0619` | **CALL** | `` | `(ram, 0x5cfd20, 8), (unique, 0x6800, 4), (const, 0x3e, 4)...` | Direct function call |
| 4 | `0x5d0619` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5d0621` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5d062a` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5d0630` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d01d0, 8), (unique, 0x6800, 4), (const, 0x1, 4)` | Direct function call |
| 8 | `0x5d0630` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d0630` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5d0638` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5d063b` | **CBRANCH** | `` | `(ram, 0x5d0652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5d063d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5d0644` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cfe00, 8), (unique, 0x6800, 4)` | Direct function call |
| 14 | `0x5d0644` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d0644` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5d064c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x5d0651` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x5d0652` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x5d0659` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5d0663` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5c87e0, 8), (unique, 0x6800, 4)` | Direct function call |
| 21 | `0x5d0663` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d0663` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d0663` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5d066b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5d066d` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5d066d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d0684, 8)` | Direct function call |
| 27 | `0x5d066d` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 28 | `0x5d066d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d066d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d066d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5d066f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5d0676` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cfe00, 8), (unique, 0x6800, 4)` | Direct function call |
| 33 | `0x5d0676` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d0676` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d0676` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5d067e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x5d0683` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |