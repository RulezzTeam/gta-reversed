# P-code Listing: `FUN_004e0ee0`

> **Function:** `FUN_004e0ee0` | **Entry:** `0x4e0ee0` | **Total ops:** 521

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0ee0` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x4e0ee0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e0ee0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e0ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4e0ee8` | **CBRANCH** | `` | `(ram, 0x4e1112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e0eee` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 6 | `0x4e0eee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4e0eee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4e0ef4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4e0ef6` | **CBRANCH** | `` | `(ram, 0x4e1112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e0efc` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 11 | `0x4e0efc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4e0efc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4e0f02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4e0f04` | **CBRANCH** | `` | `(ram, 0x4e1112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4e0f0a` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 16 | `0x4e0f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x4e0f0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e0f10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x4e0f12` | **CBRANCH** | `` | `(ram, 0x4e1112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4e0f24` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 21 | `0x4e0f27` | **CBRANCH** | `` | `(ram, 0x4e0fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4e0f33` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 23 | `0x4e0f33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4e0f33` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(ram, 0x8ae640, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 25 | `0x4e0f33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4e0f39` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ae604, 4), (unique, 0x1000007d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 27 | `0x4e0f44` | **CBRANCH** | `` | `(ram, 0x4e0f4e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4e0f44` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x1000007d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4e0f48` | **COPY** | `(unique, 0x1000018f, 4)` | `(ram, 0x8ae604, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4e0f4e` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 31 | `0x4e0f4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e0f4e` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e0f4e` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e0f4e` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e0f4e` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018f, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4e0f4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4e0f54` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 56 | `0x4e0f54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x4e0f54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4e0f5a` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (ram, 0x8ae634, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x4e0f68` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000096, 4), (ram, 0x8ae5f0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 60 | `0x4e0f6b` | **CBRANCH** | `` | `(ram, 0x4e0f75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4e0f6b` | **COPY** | `(unique, 0x10000193, 4)` | `(unique, 0x10000096, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4e0f6f` | **COPY** | `(unique, 0x10000197, 4)` | `(ram, 0x8ae5f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x4e0f75` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 64 | `0x4e0f75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 65 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4e0f75` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4e0f75` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4e0f75` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e0f75` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000197, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4e0f75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4e0f81` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 89 | `0x4e0f81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x4e0f81` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(ram, 0x8ae628, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 91 | `0x4e0f81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4e0f87` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ae614, 4), (unique, 0x100000af, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 93 | `0x4e0f92` | **CBRANCH** | `` | `(ram, 0x4e0f9c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4e0f92` | **COPY** | `(unique, 0x1000019b, 4)` | `(unique, 0x100000af, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4e0f96` | **COPY** | `(unique, 0x1000019f, 4)` | `(ram, 0x8ae614, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4e0f9c` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 97 | `0x4e0f9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 98 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4e0f9c` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4e0f9c` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4e0f9c` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4e0f9c` | **MULTIEQUAL** | `(unique, 0x100000b3, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000019f, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4e0f9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4e0fa8` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 122 | `0x4e0fa8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x4e0fa8` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(ram, 0x8ae62c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 124 | `0x4e0fa8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4e0fae` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ae61c, 4), (unique, 0x100000c8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 126 | `0x4e0fb9` | **CBRANCH** | `` | `(ram, 0x4e1062, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4e0fb9` | **COPY** | `(unique, 0x100001a7, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x4e0fc7` | **BRANCH** | `` | `(ram, 0x4e1062, 1)` | Unconditional jump to target address |
| 129 | `0x4e0fc7` | **COPY** | `(unique, 0x100001ab, 4)` | `(ram, 0x8ae61c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x4e0fcc` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 131 | `0x4e0fcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x4e0fcc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4e0fd2` | **FLOAT_SUB** | `(unique, 0x100000f5, 4)` | `(unique, 0xa900, 4), (ram, 0x8ae63c, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x4e0fe0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f5, 4), (ram, 0x8ae600, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 135 | `0x4e0fe3` | **CBRANCH** | `` | `(ram, 0x4e0fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4e0fe3` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x100000f5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x4e0fe7` | **COPY** | `(unique, 0x100001b3, 4)` | `(ram, 0x8ae600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4e0fed` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 139 | `0x4e0fed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 140 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4e0fed` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4e0fed` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4e0fed` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4e0fed` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4e0fed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4e0ff9` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 164 | `0x4e0ff9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x4e0ff9` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(ram, 0x8ae638, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 166 | `0x4e0ff9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4e0fff` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ae5f4, 4), (unique, 0x1000010e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 168 | `0x4e100a` | **CBRANCH** | `` | `(ram, 0x4e1014, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4e100a` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x1000010e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x4e100e` | **COPY** | `(unique, 0x100001bb, 4)` | `(ram, 0x8ae5f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x4e1014` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 172 | `0x4e1014` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 173 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4e1014` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4e1014` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4e1014` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4e1014` | **MULTIEQUAL** | `(unique, 0x10000112, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4e1014` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x4e101a` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 197 | `0x4e101a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x4e101a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4e1020` | **FLOAT_SUB** | `(unique, 0x10000127, 4)` | `(unique, 0xa900, 4), (ram, 0x8ae624, 4)` | Floating-point subtraction |
| | | | | | |
| 200 | `0x4e102e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000127, 4), (ram, 0x8ae610, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 201 | `0x4e1031` | **CBRANCH** | `` | `(ram, 0x4e103b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 202 | `0x4e1031` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x10000127, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x4e1035` | **COPY** | `(unique, 0x100001c3, 4)` | `(ram, 0x8ae610, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x4e103b` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 205 | `0x4e103b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 206 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4e103b` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4e103b` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4e103b` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4e103b` | **MULTIEQUAL** | `(unique, 0x1000012b, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4e103b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4e1041` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 230 | `0x4e1041` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x4e1041` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x4e1047` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (ram, 0x8ae630, 4)` | Floating-point subtraction |
| | | | | | |
| 233 | `0x4e1055` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d4, 4), (ram, 0x8ae618, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 234 | `0x4e1058` | **CBRANCH** | `` | `(ram, 0x4e1062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x4e105c` | **COPY** | `(unique, 0x100001a3, 4)` | `(ram, 0x8ae618, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x4e1062` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 237 | `0x4e1062` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 238 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (ram, 0x8ae5f0, 4), (ram, 0x8ae5f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (ram, 0x8ae5f4, 4), (ram, 0x8ae5f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (ram, 0x8ae5f8, 4), (ram, 0x8ae5f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (ram, 0x8ae600, 4), (ram, 0x8ae600, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (ram, 0x8ae604, 4), (ram, 0x8ae604, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (ram, 0x8ae608, 4), (ram, 0x8ae608, 4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (ram, 0x8ae610, 4), (ram, 0x8ae610, 4...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (ram, 0x8ae614, 4), (ram, 0x8ae614, 4...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (ram, 0x8ae618, 4), (ram, 0x8ae618, 4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (ram, 0x8ae61c, 4), (ram, 0x8ae61c, 4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (ram, 0x8ae620, 4), (ram, 0x8ae620, 4...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (ram, 0x8ae624, 4), (ram, 0x8ae624, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (ram, 0x8ae628, 4), (ram, 0x8ae628, 4...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (ram, 0x8ae62c, 4), (ram, 0x8ae62c, 4...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (ram, 0x8ae630, 4), (ram, 0x8ae630, 4...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (ram, 0x8ae634, 4), (ram, 0x8ae634, 4...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (ram, 0x8ae638, 4), (ram, 0x8ae638, 4...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (ram, 0x8ae63c, 4), (ram, 0x8ae63c, 4...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4e1062` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (ram, 0x8ae640, 4), (ram, 0x8ae640, 4...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4e1062` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (ram, 0xb61384, 4), (ram, 0xb61384, 4...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4e1062` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4e1062` | **MULTIEQUAL** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (ram, 0xb613b0, 4), (ram, 0xb613b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4e1062` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(unique, 0x100001a7, 4), (unique, 0x100001ab, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4e1062` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x4e1068` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 283 | `0x4e106c` | **CALLOTHER** | `(unique, 0x10000213, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 284 | `0x4e106c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000213, 10)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x4e106e` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 286 | `0x4e106e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 287 | `0x4e1074` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 288 | `0x4e107d` | **CBRANCH** | `` | `(ram, 0x4e1081, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x4e107f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 290 | `0x4e1081` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb613b0, 4)` | P-code operation |
| 291 | `0x4e1081` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 292 | `0x4e1081` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x4e1087` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8ae608, 4)` | P-code operation |
| 294 | `0x4e1087` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 295 | `0x4e1091` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 296 | `0x4e10a0` | **CBRANCH** | `` | `(ram, 0x4e10a4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x4e10a2` | **FLOAT_NEG** | `(unique, 0x10000146, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 298 | `0x4e10a4` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(unique, 0xa900, 4), (unique, 0x10000146, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x4e10aa` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 300 | `0x4e10aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 301 | `0x4e10aa` | **FLOAT_ADD** | `(unique, 0x10000167, 4)` | `(ram, 0xb61384, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 302 | `0x4e10aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x4e10b0` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 304 | `0x4e10b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 305 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4e10b0` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4e10b0` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4e10b0` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4e10b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x4e10b3` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 328 | `0x4e10b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x4e10b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4e10bb` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 331 | `0x4e10bb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 332 | `0x4e10bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 333 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4e10bb` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4e10bb` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4e10bb` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4e10bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x4e10be` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 356 | `0x4e10be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x4e10be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x4e10ca` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 359 | `0x4e10ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 360 | `0x4e10ca` | **FLOAT_ADD** | `(unique, 0x10000173, 4)` | `(ram, 0xb61384, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 361 | `0x4e10ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4e10d0` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 363 | `0x4e10d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 364 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4e10d0` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4e10d0` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4e10d0` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4e10d0` | **COPY** | `(unique, 0x10000187, 4)` | `(ram, 0xb61384, 4)` | Direct copy/assignment of a value |
| 386 | `0x4e10d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x4e10d3` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 388 | `0x4e10d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 389 | `0x4e10d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x4e10e5` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 391 | `0x4e10e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8ae5f8, 4)` | Store value to memory address |
| 392 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4e10e5` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4e10e5` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4e10e5` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4e10e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x4e10e8` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 415 | `0x4e10e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 416 | `0x4e10e8` | **FLOAT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x10000187, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 417 | `0x4e10e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x4e10ee` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 419 | `0x4e10ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x4e10ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x4e10f4` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 422 | `0x4e10f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 423 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4e10f4` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4e10f4` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4e10f4` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4e10f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x4e10f7` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000142, 4), (ram, 0x8ae620, 4)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x4e10fd` | **FLOAT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014a, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 447 | `0x4e1103` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 448 | `0x4e1103` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 449 | `0x4e1103` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 450 | `0x4e1103` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x4e1109` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 452 | `0x4e1109` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 453 | `0x4e1109` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x4e110f` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 455 | `0x4e110f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 456 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4e110f` | **INDIRECT** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4e110f` | **INDIRECT** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4e110f` | **INDIRECT** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4e110f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x4e1112` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 479 | `0x4e1112` | **COPY** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4)` | Direct copy/assignment of a value |
| 480 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (ram, 0x8ae5f0, 4), (ram, 0x8ae5f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4e1112` | **COPY** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4)` | Direct copy/assignment of a value |
| 482 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae5f4, 4)` | `(ram, 0x8ae5f4, 4), (ram, 0x8ae5f4, 4), (ram, 0x8ae5f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4e1112` | **COPY** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4)` | Direct copy/assignment of a value |
| 484 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae5f8, 4)` | `(ram, 0x8ae5f8, 4), (ram, 0x8ae5f8, 4), (ram, 0x8ae5f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4e1112` | **COPY** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4)` | Direct copy/assignment of a value |
| 486 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (ram, 0x8ae600, 4), (ram, 0x8ae600, 4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4e1112` | **COPY** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4)` | Direct copy/assignment of a value |
| 488 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae604, 4)` | `(ram, 0x8ae604, 4), (ram, 0x8ae604, 4), (ram, 0x8ae604, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4e1112` | **COPY** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4)` | Direct copy/assignment of a value |
| 490 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae608, 4)` | `(ram, 0x8ae608, 4), (ram, 0x8ae608, 4), (ram, 0x8ae608, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4e1112` | **COPY** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4)` | Direct copy/assignment of a value |
| 492 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (ram, 0x8ae610, 4), (ram, 0x8ae610, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x4e1112` | **COPY** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4)` | Direct copy/assignment of a value |
| 494 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae614, 4)` | `(ram, 0x8ae614, 4), (ram, 0x8ae614, 4), (ram, 0x8ae614, 4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4e1112` | **COPY** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4)` | Direct copy/assignment of a value |
| 496 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (ram, 0x8ae618, 4), (ram, 0x8ae618, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x4e1112` | **COPY** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4)` | Direct copy/assignment of a value |
| 498 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae61c, 4)` | `(ram, 0x8ae61c, 4), (ram, 0x8ae61c, 4), (ram, 0x8ae61c, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x4e1112` | **COPY** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4)` | Direct copy/assignment of a value |
| 500 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae620, 4)` | `(ram, 0x8ae620, 4), (ram, 0x8ae620, 4), (ram, 0x8ae620, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4e1112` | **COPY** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4)` | Direct copy/assignment of a value |
| 502 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae624, 4)` | `(ram, 0x8ae624, 4), (ram, 0x8ae624, 4), (ram, 0x8ae624, 4...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x4e1112` | **COPY** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4)` | Direct copy/assignment of a value |
| 504 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae628, 4)` | `(ram, 0x8ae628, 4), (ram, 0x8ae628, 4), (ram, 0x8ae628, 4...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x4e1112` | **COPY** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4)` | Direct copy/assignment of a value |
| 506 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae62c, 4)` | `(ram, 0x8ae62c, 4), (ram, 0x8ae62c, 4), (ram, 0x8ae62c, 4...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x4e1112` | **COPY** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4)` | Direct copy/assignment of a value |
| 508 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae630, 4)` | `(ram, 0x8ae630, 4), (ram, 0x8ae630, 4), (ram, 0x8ae630, 4...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x4e1112` | **COPY** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4)` | Direct copy/assignment of a value |
| 510 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae634, 4)` | `(ram, 0x8ae634, 4), (ram, 0x8ae634, 4), (ram, 0x8ae634, 4...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x4e1112` | **COPY** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4)` | Direct copy/assignment of a value |
| 512 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae638, 4)` | `(ram, 0x8ae638, 4), (ram, 0x8ae638, 4), (ram, 0x8ae638, 4...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x4e1112` | **COPY** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4)` | Direct copy/assignment of a value |
| 514 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae63c, 4)` | `(ram, 0x8ae63c, 4), (ram, 0x8ae63c, 4), (ram, 0x8ae63c, 4...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x4e1112` | **COPY** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4)` | Direct copy/assignment of a value |
| 516 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0x8ae640, 4)` | `(ram, 0x8ae640, 4), (ram, 0x8ae640, 4), (ram, 0x8ae640, 4...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x4e1112` | **COPY** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4)` | Direct copy/assignment of a value |
| 518 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0xb61384, 4)` | `(ram, 0xb61384, 4), (ram, 0xb61384, 4), (ram, 0xb61384, 4...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x4e1112` | **COPY** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4)` | Direct copy/assignment of a value |
| 520 | `0x4e1112` | **MULTIEQUAL** | `(ram, 0xb613b0, 4)` | `(ram, 0xb613b0, 4), (ram, 0xb613b0, 4), (ram, 0xb613b0, 4...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |