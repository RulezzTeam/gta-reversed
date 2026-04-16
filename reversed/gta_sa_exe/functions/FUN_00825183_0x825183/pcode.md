# P-code Listing: `FUN_00825183`

> **Function:** `FUN_00825183` | **Entry:** `0x825183` | **Total ops:** 147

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
| `FUN_0082fbe7` | `0x82fbe7` | — | [method.md](../FUN_0082fbe7_0x82fbe7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825188` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (const, 0x3c, 4)` | Integer addition |
| 1 | `0x825188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x825188` | **CAST** | `(unique, 0x100000c0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x825188` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x82518e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9af00, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x825194` | **CBRANCH** | `` | `(ram, 0x8251f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x825196` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x825198` | **CBRANCH** | `` | `(ram, 0x8251f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x82519a` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (const, 0x2c, 4)` | Integer addition |
| 9 | `0x82519a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x82519a` | **CAST** | `(unique, 0x100000c8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x82519a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x82519d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 13 | `0x82519d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x82519f` | **CBRANCH** | `` | `(ram, 0x8251f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x8251a1` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x34, 4)` | Integer addition |
| 16 | `0x8251a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x8251a1` | **CAST** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x8251a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x8251a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x8251a6` | **CBRANCH** | `` | `(ram, 0x8251c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x8251a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 22 | `0x8251a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x8251aa` | **CBRANCH** | `` | `(ram, 0x8251c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x8251ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9c2c8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x8251b2` | **CBRANCH** | `` | `(ram, 0x8251c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x8251b5` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 27 | `0x8251b5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 28 | `0x8251b5` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x8251b5` | **COPY** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4)` | Direct copy/assignment of a value |
| 30 | `0x8251b5` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x8251b5` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 32 | `0x8251b5` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x8251b5` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |
| 34 | `0x8251b5` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8251b5` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 36 | `0x8251b5` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8251b5` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x8251c4` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x8251c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x8251c4` | **CAST** | `(unique, 0x100000f4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x8251c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x8251c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x8251c9` | **CBRANCH** | `` | `(ram, 0x8251e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x8251cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 45 | `0x8251cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x8251cd` | **CBRANCH** | `` | `(ram, 0x8251e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x8251cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9c2d0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x8251d5` | **CBRANCH** | `` | `(ram, 0x8251e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x8251d8` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 50 | `0x8251d8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 51 | `0x8251d8` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8251d8` | **COPY** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4)` | Direct copy/assignment of a value |
| 53 | `0x8251d8` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8251d8` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 55 | `0x8251d8` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x8251d8` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |
| 57 | `0x8251d8` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8251d8` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 59 | `0x8251d8` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x8251d8` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x8251e7` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x100000fc, 4), (const, 0x2c, 4)` | Integer addition |
| 62 | `0x8251e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x8251e7` | **CAST** | `(unique, 0x100000fc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 64 | `0x8251e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x8251ea` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 66 | `0x8251ea` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 67 | `0x8251ea` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x8251ea` | **COPY** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4)` | Direct copy/assignment of a value |
| 69 | `0x8251ea` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x8251ea` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 71 | `0x8251ea` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x8251ea` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |
| 73 | `0x8251ea` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x8251ea` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 75 | `0x8251ea` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x8251ea` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x8251f9` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (const, 0x40, 4)` | Integer addition |
| 78 | `0x8251f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x8251f9` | **CAST** | `(unique, 0x100000d0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 80 | `0x8251f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x8251fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9c2c4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x825202` | **CBRANCH** | `` | `(ram, 0x82521c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x825204` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x825206` | **CBRANCH** | `` | `(ram, 0x82521c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x825208` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 86 | `0x825208` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x82520a` | **CBRANCH** | `` | `(ram, 0x82521c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x82520d` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 89 | `0x82520d` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 90 | `0x82520d` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x82520d` | **COPY** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4)` | Direct copy/assignment of a value |
| 92 | `0x82520d` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x82520d` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 94 | `0x82520d` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x82520d` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |
| 96 | `0x82520d` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x82520d` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 98 | `0x82520d` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x82520d` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x82521c` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (const, 0x50, 4)` | Integer addition |
| 101 | `0x82521c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x82521c` | **CAST** | `(unique, 0x100000d8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 103 | `0x82521c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x82521f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9aefc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x825225` | **CBRANCH** | `` | `(ram, 0x825243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x825227` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x825229` | **CBRANCH** | `` | `(ram, 0x825243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x82522b` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer addition |
| 109 | `0x82522b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x82522b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x82522b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x825231` | **CBRANCH** | `` | `(ram, 0x825243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x825234` | **CALL** | `` | `(ram, 0x82fbe7, 8), (unique, 0x17200, 4)` | Direct function call |
| 114 | `0x825234` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x825234` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x825234` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x825234` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x825234` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x825239` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (const, 0x50, 4)` | Integer addition |
| 120 | `0x825239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x825239` | **CAST** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 122 | `0x825239` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x82523c` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 124 | `0x82523c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 125 | `0x82523c` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x82523c` | **COPY** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4)` | Direct copy/assignment of a value |
| 127 | `0x82523c` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x82523c` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 129 | `0x82523c` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x82523c` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |
| 131 | `0x82523c` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x82523c` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 133 | `0x82523c` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x82523c` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x825244` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0x4, 4)` | Direct function call |
| 136 | `0x825244` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 137 | `0x825244` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x825244` | **COPY** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4)` | Direct copy/assignment of a value |
| 139 | `0x825244` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x825244` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 141 | `0x825244` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x825244` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |
| 143 | `0x825244` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x825244` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 145 | `0x825244` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x825244` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |