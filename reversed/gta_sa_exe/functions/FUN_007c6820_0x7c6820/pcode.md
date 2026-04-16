# P-code Listing: `FUN_007c6820`

> **Function:** `FUN_007c6820` | **Entry:** `0x7c6820` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `0x7f2bb0` | — | [method.md](../FUN_007f2bb0_0x7f2bb0/method.md) | No |
| `FUN_0074bda0` | `0x74bda0` | — | [method.md](../FUN_0074bda0_0x74bda0/method.md) | No |
| `FUN_0074be00` | `0x74be00` | — | [method.md](../FUN_0074be00_0x74be00/method.md) | No |
| `FUN_0074be30` | `0x74be30` | — | [method.md](../FUN_0074be30_0x74be30/method.md) | No |
| `FUN_0074be50` | `0x74be50` | — | [method.md](../FUN_0074be50_0x74be50/method.md) | No |
| `FUN_0074cd70` | `0x74cd70` | — | [method.md](../FUN_0074cd70_0x74cd70/method.md) | No |
| `FUN_0074cda0` | `0x74cda0` | — | [method.md](../FUN_0074cda0_0x74cda0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c6831` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x0, 4), (const, 0x116, 4), (...` | Direct function call |
| 1 | `0x7c6831` | **INDIRECT** | `(ram, 0xc978a0, 4)` | `(ram, 0xc978a0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7c6831` | **INDIRECT** | `(ram, 0xc978a4, 4)` | `(ram, 0xc978a4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7c6831` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7c6831` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x7c68e0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c6831` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x7c69a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x7c6851` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bda0, 8), (const, 0x4, 4), (const, 0x116, 4), (...` | Direct function call |
| 7 | `0x7c6851` | **INDIRECT** | `(ram, 0xc978a0, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7c6851` | **INDIRECT** | `(ram, 0xc978a4, 4)` | `(ram, 0xc978a4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7c6851` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7c6851` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x7c6a80, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c6851` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0x7c6aa0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7c6851` | **PTRSUB** | `(unique, 0x100000c3, 4)` | `(const, 0x0, 4), (const, 0x7c6ac0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7c686f` | **CALL** | `` | `(ram, 0x74be00, 8), (const, 0x116, 4), (unique, 0x100000d...` | Direct function call |
| 14 | `0x7c686f` | **INDIRECT** | `(ram, 0xc978a0, 4)` | `(ram, 0xc978a0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7c686f` | **INDIRECT** | `(ram, 0xc978a4, 4)` | `(register, 0x0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7c686f` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7c686f` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0x7c72a0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c686f` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0x7c7500, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x7c686f` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0x7c7510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x7c687e` | **CALL** | `` | `(ram, 0x74be30, 8), (const, 0x116, 4), (unique, 0x100000c...` | Direct function call |
| 21 | `0x7c687e` | **INDIRECT** | `(ram, 0xc978a0, 4)` | `(ram, 0xc978a0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7c687e` | **INDIRECT** | `(ram, 0xc978a4, 4)` | `(ram, 0xc978a4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7c687e` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7c687e` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(const, 0x0, 4), (const, 0x7c6ae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x7c688d` | **CALL** | `` | `(ram, 0x74be50, 8), (const, 0x116, 4), (unique, 0x100000c...` | Direct function call |
| 26 | `0x7c688d` | **INDIRECT** | `(ram, 0xc978a0, 4)` | `(ram, 0xc978a0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7c688d` | **INDIRECT** | `(ram, 0xc978a4, 4)` | `(ram, 0xc978a4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7c688d` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7c688d` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0x7c6b70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x7c68ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cd70, 8), (const, 0x4, 4), (const, 0x116, 4), (...` | Direct function call |
| 31 | `0x7c68ab` | **INDIRECT** | `(ram, 0xc978a0, 4)` | `(ram, 0xc978a0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7c68ab` | **INDIRECT** | `(ram, 0xc978a4, 4)` | `(ram, 0xc978a4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7c68ab` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7c68ab` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x7c69f0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x7c68ab` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x7c6a10, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x7c68ab` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0x7c6a70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x7c68c9` | **CALL** | `` | `(ram, 0x74cda0, 8), (const, 0x116, 4), (unique, 0x100000d...` | Direct function call |
| 38 | `0x7c68c9` | **INDIRECT** | `(ram, 0xc978a0, 4)` | `(ram, 0xc978a0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7c68c9` | **INDIRECT** | `(ram, 0xc978a4, 4)` | `(ram, 0xc978a4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7c68c9` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(register, 0x0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7c68c9` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0x7c6be0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x7c68c9` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0x7c6c30, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x7c68c9` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0x7c6d20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x7c68d1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7c68d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x7c68d6` | **COPY** | `(ram, 0xc978a0, 4)` | `(ram, 0xc978a0, 4)` | Direct copy/assignment of a value |
| 47 | `0x7c68d6` | **COPY** | `(ram, 0xc978a4, 4)` | `(ram, 0xc978a4, 4)` | Direct copy/assignment of a value |
| 48 | `0x7c68d6` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |