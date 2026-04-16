# P-code Listing: `FUN_00830068`

> **Function:** `FUN_00830068` | **Entry:** `0x830068` | **Total ops:** 207

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83006d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x83006f` | **CBRANCH** | `` | `(ram, 0x83013f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x830075` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x830075` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x830075` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x83007e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x83007e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| 7 | `0x83007e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 8 | `0x83007e` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x830081` | **CBRANCH** | `` | `(ram, 0x830092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x830083` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e3798, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x830089` | **CBRANCH** | `` | `(ram, 0x830092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x83008c` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x83008c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 14 | `0x83008c` | **INDIRECT** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x83008c` | **COPY** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4)` | Direct copy/assignment of a value |
| 16 | `0x83008c` | **INDIRECT** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x83008c` | **COPY** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4)` | Direct copy/assignment of a value |
| 18 | `0x83008c` | **INDIRECT** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x83008c` | **COPY** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4)` | Direct copy/assignment of a value |
| 20 | `0x83008c` | **INDIRECT** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x83008c` | **COPY** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4)` | Direct copy/assignment of a value |
| 22 | `0x83008c` | **INDIRECT** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x83008c` | **COPY** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4)` | Direct copy/assignment of a value |
| 24 | `0x83008c` | **INDIRECT** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x83008c` | **COPY** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4)` | Direct copy/assignment of a value |
| 26 | `0x83008c` | **INDIRECT** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x83008c` | **COPY** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4)` | Direct copy/assignment of a value |
| 28 | `0x83008c` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x83008c` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x830092` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 31 | `0x830092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x830092` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x83009b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x83009b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4)` | Load value from memory address |
| 35 | `0x83009b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 36 | `0x83009b` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x83009e` | **CBRANCH** | `` | `(ram, 0x8300af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x8300a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e379c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x8300a6` | **CBRANCH** | `` | `(ram, 0x8300af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x8300a9` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 41 | `0x8300a9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 42 | `0x8300a9` | **INDIRECT** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x8300a9` | **COPY** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4)` | Direct copy/assignment of a value |
| 44 | `0x8300a9` | **INDIRECT** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x8300a9` | **COPY** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4)` | Direct copy/assignment of a value |
| 46 | `0x8300a9` | **INDIRECT** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x8300a9` | **COPY** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4)` | Direct copy/assignment of a value |
| 48 | `0x8300a9` | **INDIRECT** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x8300a9` | **COPY** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4)` | Direct copy/assignment of a value |
| 50 | `0x8300a9` | **INDIRECT** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8300a9` | **COPY** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4)` | Direct copy/assignment of a value |
| 52 | `0x8300a9` | **INDIRECT** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8300a9` | **COPY** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4)` | Direct copy/assignment of a value |
| 54 | `0x8300a9` | **INDIRECT** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8300a9` | **COPY** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4)` | Direct copy/assignment of a value |
| 56 | `0x8300a9` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8300a9` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x8300af` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x8300af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x8300af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x8300b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x8300b8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4)` | Load value from memory address |
| 63 | `0x8300b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 64 | `0x8300b8` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x8300bb` | **CBRANCH** | `` | `(ram, 0x8300cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x8300bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e37a0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x8300c3` | **CBRANCH** | `` | `(ram, 0x8300cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x8300c6` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 69 | `0x8300c6` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 70 | `0x8300c6` | **INDIRECT** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x8300c6` | **COPY** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4)` | Direct copy/assignment of a value |
| 72 | `0x8300c6` | **INDIRECT** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x8300c6` | **COPY** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4)` | Direct copy/assignment of a value |
| 74 | `0x8300c6` | **INDIRECT** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x8300c6` | **COPY** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4)` | Direct copy/assignment of a value |
| 76 | `0x8300c6` | **INDIRECT** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x8300c6` | **COPY** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4)` | Direct copy/assignment of a value |
| 78 | `0x8300c6` | **INDIRECT** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x8300c6` | **COPY** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4)` | Direct copy/assignment of a value |
| 80 | `0x8300c6` | **INDIRECT** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x8300c6` | **COPY** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4)` | Direct copy/assignment of a value |
| 82 | `0x8300c6` | **INDIRECT** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x8300c6` | **COPY** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4)` | Direct copy/assignment of a value |
| 84 | `0x8300c6` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x8300c6` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x8300cc` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 87 | `0x8300cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x8300cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x8300d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x8300d5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d7, 4)` | Load value from memory address |
| 91 | `0x8300d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 92 | `0x8300d5` | **CAST** | `(unique, 0x100000d7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x8300d8` | **CBRANCH** | `` | `(ram, 0x8300e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x8300da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e37a4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x8300e0` | **CBRANCH** | `` | `(ram, 0x8300e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x8300e3` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 97 | `0x8300e3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 98 | `0x8300e3` | **INDIRECT** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x8300e3` | **COPY** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4)` | Direct copy/assignment of a value |
| 100 | `0x8300e3` | **INDIRECT** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x8300e3` | **COPY** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4)` | Direct copy/assignment of a value |
| 102 | `0x8300e3` | **INDIRECT** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x8300e3` | **COPY** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4)` | Direct copy/assignment of a value |
| 104 | `0x8300e3` | **INDIRECT** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x8300e3` | **COPY** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4)` | Direct copy/assignment of a value |
| 106 | `0x8300e3` | **INDIRECT** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x8300e3` | **COPY** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4)` | Direct copy/assignment of a value |
| 108 | `0x8300e3` | **INDIRECT** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x8300e3` | **COPY** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4)` | Direct copy/assignment of a value |
| 110 | `0x8300e3` | **INDIRECT** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x8300e3` | **COPY** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4)` | Direct copy/assignment of a value |
| 112 | `0x8300e3` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x8300e3` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x8300e9` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 115 | `0x8300e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x8300e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x8300f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x8300f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000df, 4)` | Load value from memory address |
| 119 | `0x8300f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 120 | `0x8300f2` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x8300f5` | **CBRANCH** | `` | `(ram, 0x830106, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x8300f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e37a8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x8300fd` | **CBRANCH** | `` | `(ram, 0x830106, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x830100` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 125 | `0x830100` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 126 | `0x830100` | **INDIRECT** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x830100` | **COPY** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4)` | Direct copy/assignment of a value |
| 128 | `0x830100` | **INDIRECT** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x830100` | **COPY** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4)` | Direct copy/assignment of a value |
| 130 | `0x830100` | **INDIRECT** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x830100` | **COPY** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4)` | Direct copy/assignment of a value |
| 132 | `0x830100` | **INDIRECT** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x830100` | **COPY** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4)` | Direct copy/assignment of a value |
| 134 | `0x830100` | **INDIRECT** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x830100` | **COPY** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4)` | Direct copy/assignment of a value |
| 136 | `0x830100` | **INDIRECT** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x830100` | **COPY** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4)` | Direct copy/assignment of a value |
| 138 | `0x830100` | **INDIRECT** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x830100` | **COPY** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4)` | Direct copy/assignment of a value |
| 140 | `0x830100` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x830100` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x830106` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 143 | `0x830106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x830106` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x83010f` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x83010f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4)` | Load value from memory address |
| 147 | `0x83010f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 148 | `0x83010f` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x830112` | **CBRANCH** | `` | `(ram, 0x830123, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x830114` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e37ac, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x83011a` | **CBRANCH** | `` | `(ram, 0x830123, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x83011d` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 153 | `0x83011d` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 154 | `0x83011d` | **INDIRECT** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x83011d` | **COPY** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4)` | Direct copy/assignment of a value |
| 156 | `0x83011d` | **INDIRECT** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x83011d` | **COPY** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4)` | Direct copy/assignment of a value |
| 158 | `0x83011d` | **INDIRECT** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x83011d` | **COPY** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4)` | Direct copy/assignment of a value |
| 160 | `0x83011d` | **INDIRECT** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x83011d` | **COPY** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4)` | Direct copy/assignment of a value |
| 162 | `0x83011d` | **INDIRECT** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x83011d` | **COPY** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4)` | Direct copy/assignment of a value |
| 164 | `0x83011d` | **INDIRECT** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x83011d` | **COPY** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4)` | Direct copy/assignment of a value |
| 166 | `0x83011d` | **INDIRECT** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x83011d` | **COPY** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4)` | Direct copy/assignment of a value |
| 168 | `0x83011d` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x83011d` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x830123` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 171 | `0x830123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x830123` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x83012b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e37bc, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x83012b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ef, 4)` | Load value from memory address |
| 175 | `0x83012b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 176 | `0x83012b` | **CAST** | `(unique, 0x100000ef, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x83012e` | **CBRANCH** | `` | `(ram, 0x83013f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x830130` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e37b0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x830136` | **CBRANCH** | `` | `(ram, 0x83013f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x830139` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 181 | `0x830139` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 182 | `0x830139` | **INDIRECT** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x830139` | **COPY** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4)` | Direct copy/assignment of a value |
| 184 | `0x830139` | **INDIRECT** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x830139` | **COPY** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4)` | Direct copy/assignment of a value |
| 186 | `0x830139` | **INDIRECT** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x830139` | **COPY** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4)` | Direct copy/assignment of a value |
| 188 | `0x830139` | **INDIRECT** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x830139` | **COPY** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4)` | Direct copy/assignment of a value |
| 190 | `0x830139` | **INDIRECT** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x830139` | **COPY** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4)` | Direct copy/assignment of a value |
| 192 | `0x830139` | **INDIRECT** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x830139` | **COPY** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4)` | Direct copy/assignment of a value |
| 194 | `0x830139` | **INDIRECT** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x830139` | **COPY** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4)` | Direct copy/assignment of a value |
| 196 | `0x830139` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x830139` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x830140` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 199 | `0x830140` | **COPY** | `(ram, 0x8e3798, 4)` | `(ram, 0x8e3798, 4)` | Direct copy/assignment of a value |
| 200 | `0x830140` | **COPY** | `(ram, 0x8e379c, 4)` | `(ram, 0x8e379c, 4)` | Direct copy/assignment of a value |
| 201 | `0x830140` | **COPY** | `(ram, 0x8e37a0, 4)` | `(ram, 0x8e37a0, 4)` | Direct copy/assignment of a value |
| 202 | `0x830140` | **COPY** | `(ram, 0x8e37a4, 4)` | `(ram, 0x8e37a4, 4)` | Direct copy/assignment of a value |
| 203 | `0x830140` | **COPY** | `(ram, 0x8e37a8, 4)` | `(ram, 0x8e37a8, 4)` | Direct copy/assignment of a value |
| 204 | `0x830140` | **COPY** | `(ram, 0x8e37ac, 4)` | `(ram, 0x8e37ac, 4)` | Direct copy/assignment of a value |
| 205 | `0x830140` | **COPY** | `(ram, 0x8e37b0, 4)` | `(ram, 0x8e37b0, 4)` | Direct copy/assignment of a value |
| 206 | `0x830140` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |