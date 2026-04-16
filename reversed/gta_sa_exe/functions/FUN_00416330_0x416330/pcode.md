# P-code Listing: `FUN_00416330`

> **Function:** `FUN_00416330` | **Entry:** `0x416330` | **Total ops:** 145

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
| `thunk_FUN_01570010` | `0x4161f0` | — | [method.md](../thunk_FUN_01570010_0x4161f0/method.md) | No |
| `FUN_0040f6a0` | `0x40f6a0` | — | [method.md](../FUN_0040f6a0_0x40f6a0/method.md) | No |
| `FUN_0040f590` | `0x40f590` | — | [method.md](../FUN_0040f590_0x40f590/method.md) | No |
| `thunk_FUN_01568990` | `0x40f6c0` | — | [method.md](../thunk_FUN_01568990_0x40f6c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x416335` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x416335` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x416335` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x416335` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x41633a` | **CBRANCH** | `` | `(ram, 0x4163f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x416340` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 6 | `0x416340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x416340` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x416343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x416345` | **CBRANCH** | `` | `(ram, 0x416380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x416349` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40f6e0, 8)` | Direct function call |
| 11 | `0x416349` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x416349` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x416349` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x416349` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x41634e` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x41634e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x41634e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x416351` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x416351` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x416351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x416354` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x416354` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 23 | `0x416354` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x416354` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x416354` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x416354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x416357` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x416357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x416357` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x41635a` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x41635a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x41635a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x41635d` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x41635d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x41635d` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x41635d` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x41635d` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x41635d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x416366` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x416366` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x965934, 4)` | Store value to memory address |
| 41 | `0x416366` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x416366` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x416366` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x416366` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x41636f` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(ram, 0x965934, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x41636f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 47 | `0x41636f` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x41636f` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x41636f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x416372` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x416372` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 52 | `0x416372` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x416372` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x416372` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0x96592c, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x416372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x416379` | **COPY** | `(ram, 0x965934, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x41637f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x41637f` | **COPY** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4)` | Direct copy/assignment of a value |
| 59 | `0x41637f` | **COPY** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4)` | Direct copy/assignment of a value |
| 60 | `0x41637f` | **COPY** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x416381` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x41638b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4161f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 63 | `0x41638b` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x41638b` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x41638b` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x41638b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x41638b` | **COPY** | `(unique, 0x1000005f, 4)` | `(ram, 0x96593c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x416392` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x416394` | **CBRANCH** | `` | `(ram, 0x4163e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x41639e` | **CALL** | `` | `(ram, 0x40f6a0, 8)` | Direct function call |
| 71 | `0x41639e` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x41639e` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x41639e` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x41639e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4163a3` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000005f, 4), (const, 0x8, 4)` | Integer addition |
| 76 | `0x4163a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x4163a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4163a6` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000005f, 4), (const, 0x4, 4)` | Integer addition |
| 79 | `0x4163a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x4163a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4163a9` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x4163a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 83 | `0x4163a9` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4163a9` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4163a9` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4163a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4163ac` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x1000005f, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x4163ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4163ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4163af` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x1000005f, 4), (const, 0x8, 4)` | Integer addition |
| 91 | `0x4163af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4163af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4163b2` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 94 | `0x4163b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 95 | `0x4163b2` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4163b2` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4163b2` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4163b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4163bb` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000005f, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x4163bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x96594c, 4)` | Store value to memory address |
| 101 | `0x4163bb` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4163bb` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4163bb` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4163bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4163c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x4163c7` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(ram, 0x96594c, 4), (const, 0x4, 4)` | Integer addition |
| 107 | `0x4163c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 108 | `0x4163c7` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4163c7` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4163c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4163cb` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000005f, 4), (const, 0x4, 4)` | Integer addition |
| 112 | `0x4163cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 113 | `0x4163cb` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4163cb` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4163cb` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x965944, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x4163cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4163d7` | **COPY** | `(ram, 0x96594c, 4)` | `(unique, 0x1000005f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4163dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4161f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 119 | `0x4163dd` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4163dd` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4163dd` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4163dd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x4163e4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4163e4` | **MULTIEQUAL** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (ram, 0x965934, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x4163e4` | **MULTIEQUAL** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (ram, 0x96593c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4163e4` | **MULTIEQUAL** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (ram, 0x96594c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x4163e4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x4163e6` | **CALL** | `` | `(ram, 0x40f590, 8)` | Direct function call |
| 129 | `0x4163e6` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4163e6` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4163e6` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4163e6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x4163ee` | **CALL** | `` | `(ram, 0x40f6c0, 8), (register, 0x18, 4)` | Direct function call |
| 134 | `0x4163ee` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4163ee` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4163ee` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4163ee` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x4163f4` | **MULTIEQUAL** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (ram, 0x965934, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4163f4` | **MULTIEQUAL** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (ram, 0x96593c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4163f4` | **MULTIEQUAL** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (ram, 0x96594c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x4163f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 142 | `0x4163f5` | **COPY** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4)` | Direct copy/assignment of a value |
| 143 | `0x4163f5` | **COPY** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4)` | Direct copy/assignment of a value |
| 144 | `0x4163f5` | **COPY** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |