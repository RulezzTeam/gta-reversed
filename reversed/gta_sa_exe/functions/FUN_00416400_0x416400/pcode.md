# P-code Listing: `FUN_00416400`

> **Function:** `FUN_00416400` | **Entry:** `0x416400` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156d850` | `0x40f6e0` | — | [method.md](../thunk_FUN_0156d850_0x40f6e0/method.md) | No |
| `FUN_0040f6a0` | `0x40f6a0` | — | [method.md](../FUN_0040f6a0_0x40f6a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x416405` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x416405` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x416405` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x416408` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x41640a` | **CBRANCH** | `` | `(ram, 0x41644b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x41640e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40f6e0, 8)` | Direct function call |
| 6 | `0x41640e` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x416413` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x416413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x416413` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x416416` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x416416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x416416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x416419` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x416419` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x416419` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x416419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x41641c` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x41641c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x41641c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x41641f` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x41641f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x41641f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x416422` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 24 | `0x416422` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x416422` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x416422` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x41642b` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x41642b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x96594c, 4)` | Store value to memory address |
| 29 | `0x41642b` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x41642b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x416434` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(ram, 0x96594c, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x416434` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x416434` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x416437` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x416437` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 36 | `0x416437` | **PTRSUB** | `(unique, 0x10000013, 4)` | `(const, 0x0, 4), (const, 0x965944, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x416437` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x416446` | **CALL** | `` | `(ram, 0x40f6a0, 8)` | Direct function call |
| 39 | `0x416446` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x416446` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(unique, 0x10000017, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x416446` | **COPY** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4)` | Direct copy/assignment of a value |
| 42 | `0x416446` | **COPY** | `(unique, 0x10000017, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x41644c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x41644c` | **COPY** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |