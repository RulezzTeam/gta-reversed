# P-code Listing: `FUN_007dc4f0`

> **Function:** `FUN_007dc4f0` | **Entry:** `0x7dc4f0` | **Total ops:** 328

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007da8c0` | `0x7da8c0` | — | [method.md](../FUN_007da8c0_0x7da8c0/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 * | undefined2 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc4f0` | **COPY** | `(unique, 0x100002a7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7dc4f0` | **COPY** | `(unique, 0x100002b3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7dc4f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7dc4fc` | **CBRANCH** | `` | `(ram, 0x7dc5ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7dc50c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 5 | `0x7dc50c` | **CBRANCH** | `` | `(ram, 0x7dc5a6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7dc514` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 7 | `0x7dc514` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x7dc514` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7dc514` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7dc51d` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(stack, 0x10, 4), (unique, 0x100002e7, 4)` | Signed integer less-than-or-equal (<=) |
| 11 | `0x7dc51d` | **CBRANCH** | `` | `(ram, 0x7dc5a6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7dc51d` | **CAST** | `(unique, 0x100002e7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7dc524` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x7dc52a` | **CALL** | `` | `(ram, 0x7da8c0, 8), (unique, 0x7600, 4), (stack, 0x10, 4)` | Direct function call |
| 15 | `0x7dc52a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7dc52a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7dc52a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7dc52a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7dc52a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x7dc52f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x7dc537` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002a7, 4), (unique, 0x7...` | Direct function call |
| 22 | `0x7dc537` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7dc537` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7dc537` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7dc537` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7dc537` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x7dc544` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002a7, 4), (unique, 0x1...` | Direct function call |
| 28 | `0x7dc544` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7dc544` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7dc544` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7dc544` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7dc544` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7dc544` | **PTRSUB** | `(unique, 0x1000023b, 4)` | `(const, 0x0, 4), (const, 0x88317c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x7dc54a` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100002a7, 4)` | Direct function call |
| 35 | `0x7dc54a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7dc54a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7dc54a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7dc54a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7dc54a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x7dc557` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002a7, 4), (unique, 0x1...` | Direct function call |
| 41 | `0x7dc557` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7dc557` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7dc557` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7dc557` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7dc557` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7dc557` | **PTRSUB** | `(unique, 0x1000023f, 4)` | `(const, 0x0, 4), (const, 0x88317c, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x7dc557` | **COPY** | `(unique, 0x100002af, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7dc563` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x7dc565` | **CBRANCH** | `` | `(ram, 0x7dc57e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7dc567` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x7dc569` | **CBRANCH** | `` | `(ram, 0x7dc57e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7dc56e` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002a7, 4), (stack, 0x8,...` | Direct function call |
| 53 | `0x7dc56e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7dc56e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7dc56e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7dc56e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7dc56e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x7dc576` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002a7, 4), (unique, 0x1...` | Direct function call |
| 59 | `0x7dc576` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7dc576` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7dc576` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7dc576` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7dc576` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x7dc57e` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002a7, 4), (const, 0x110, 4)` | Integer addition |
| 65 | `0x7dc57e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7dc57e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7dc57e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7dc57e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7dc57e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7dc57e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7dc57e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7dc584` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x7dc58a` | **CALL** | `` | `(ram, 0x7da8c0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 74 | `0x7dc58a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7dc58a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7dc58a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7dc58a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7dc58a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x7dc58f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x7dc597` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002a7, 4), (unique, 0x7...` | Direct function call |
| 81 | `0x7dc597` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7dc597` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7dc597` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7dc597` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7dc597` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x7dc5a5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x7dc5ac` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000257, 4)` | Direct function call |
| 88 | `0x7dc5ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7dc5ac` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7dc5ac` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7dc5ac` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7dc5ac` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7dc5ac` | **PTRSUB** | `(unique, 0x10000257, 4)` | `(const, 0x0, 4), (const, 0x8e0010, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x7dc5b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 95 | `0x7dc5ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x7dc5bc` | **CBRANCH** | `` | `(ram, 0x7dc658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7dc5c8` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x7dc5c8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7dc5c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7dc5ce` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0x7dc5d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x7dc5da` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000293, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 103 | `0x7dc5da` | **INT_RIGHT** | `(unique, 0x10000293, 2)` | `(unique, 0x100002dd, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x7dc5da` | **CAST** | `(unique, 0x100002dd, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7dc5de` | **CALL** | `` | `(ram, 0x7da8c0, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 106 | `0x7dc5de` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7dc5de` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7dc5de` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7dc5de` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7dc5de` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7dc5de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x8, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7dc5de` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7dc5de` | **COPY** | `(unique, 0x100002ab, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7dc5e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x7dc5ef` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 116 | `0x7dc5ef` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7dc5ef` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7dc5ef` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7dc5ef` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7dc5ef` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7dc5ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7dc5ef` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x7dc5fc` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002ab, 4), (unique, 0x1...` | Direct function call |
| 124 | `0x7dc5fc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7dc5fc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7dc5fc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7dc5fc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7dc5fc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7dc5fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7dc5fc` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7dc5fc` | **PTRSUB** | `(unique, 0x10000243, 4)` | `(const, 0x0, 4), (const, 0x88317c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x7dc602` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100002ab, 4)` | Direct function call |
| 133 | `0x7dc602` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7dc602` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7dc602` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7dc602` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7dc602` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7dc602` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7dc602` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x7dc60f` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002ab, 4), (unique, 0x1...` | Direct function call |
| 141 | `0x7dc60f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7dc60f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7dc60f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7dc60f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7dc60f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7dc60f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7dc60f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7dc60f` | **PTRSUB** | `(unique, 0x10000247, 4)` | `(const, 0x0, 4), (const, 0x88317c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x7dc614` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x7dc61c` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002ab, 4), (unique, 0x7...` | Direct function call |
| 151 | `0x7dc61c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7dc61c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7dc61c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7dc61c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7dc61c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7dc61c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7dc61c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x7dc621` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x7dc629` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002ab, 4), (unique, 0x7...` | Direct function call |
| 160 | `0x7dc629` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7dc629` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7dc629` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7dc629` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7dc629` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7dc629` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7dc629` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x7dc62e` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x100002ab, 4), (const, 0x110, 4)` | Integer addition |
| 168 | `0x7dc62e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x7dc62e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7dc637` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x7dc63d` | **CALL** | `` | `(ram, 0x7da8c0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 172 | `0x7dc63d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7dc63d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7dc63d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7dc63d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7dc63d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7dc63d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7dc63d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x7dc642` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x7dc64a` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002ab, 4), (unique, 0x7...` | Direct function call |
| 181 | `0x7dc64a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7dc64a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7dc64a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7dc64a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7dc64a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7dc64a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7dc64a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x7dc657` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 189 | `0x7dc658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x7dc65b` | **CBRANCH** | `` | `(ram, 0x7dc73b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x7dc66d` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 192 | `0x7dc66d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x7dc66d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7dc678` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 195 | `0x7dc683` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 196 | `0x7dc683` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x7dc683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7dc68f` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000295, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 199 | `0x7dc68f` | **INT_RIGHT** | `(unique, 0x10000295, 2)` | `(unique, 0x100002bf, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x7dc68f` | **CAST** | `(unique, 0x100002bf, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x7dc695` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 202 | `0x7dc69b` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 203 | `0x7dc69b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x7dc69b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7dc69f` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x6000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7dc6a7` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000297, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 207 | `0x7dc6a7` | **INT_RIGHT** | `(unique, 0x10000297, 2)` | `(unique, 0x100002c5, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x7dc6a7` | **CAST** | `(unique, 0x100002c5, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7dc6ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x7dc6b1` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 211 | `0x7dc6ba` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000299, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 212 | `0x7dc6ba` | **INT_RIGHT** | `(unique, 0x10000299, 2)` | `(unique, 0x100002c7, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x7dc6ba` | **CAST** | `(unique, 0x100002c7, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7dc6be` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 215 | `0x7dc6be` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7dc6be` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7dc6be` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7dc6be` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7dc6be` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7dc6be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x8, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7dc6be` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x0, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7dc6be` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(register, 0x8, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7dc6be` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7dc6be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(register, 0x4, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7dc6be` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(register, 0x0, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x7dc6cb` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002a7, 4), (unique, 0x1...` | Direct function call |
| 227 | `0x7dc6cb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7dc6cb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7dc6cb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7dc6cb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7dc6cb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7dc6cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7dc6cb` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7dc6cb` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7dc6cb` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7dc6cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7dc6cb` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7dc6cb` | **PTRSUB** | `(unique, 0x1000024b, 4)` | `(const, 0x0, 4), (const, 0x88317c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x7dc6d1` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100002a7, 4)` | Direct function call |
| 240 | `0x7dc6d1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7dc6d1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7dc6d1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7dc6d1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7dc6d1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7dc6d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7dc6d1` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7dc6d1` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7dc6d1` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7dc6d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7dc6d1` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x7dc6de` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002a7, 4), (unique, 0x1...` | Direct function call |
| 252 | `0x7dc6de` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7dc6de` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7dc6de` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7dc6de` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7dc6de` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7dc6de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7dc6de` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7dc6de` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7dc6de` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7dc6de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7dc6de` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7dc6de` | **PTRSUB** | `(unique, 0x1000024f, 4)` | `(const, 0x0, 4), (const, 0x88317c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x7dc6e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x7dc6eb` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002a7, 4), (unique, 0x7...` | Direct function call |
| 266 | `0x7dc6eb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7dc6eb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7dc6eb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7dc6eb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7dc6eb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7dc6eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7dc6eb` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7dc6eb` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7dc6eb` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7dc6eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7dc6eb` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x7dc6f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x7dc6f8` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002a7, 4), (unique, 0x7...` | Direct function call |
| 279 | `0x7dc6f8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7dc6f8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7dc6f8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7dc6f8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7dc6f8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7dc6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7dc6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7dc6f8` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7dc6f8` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7dc6f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7dc6f8` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x7dc6fd` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002a7, 4), (const, 0x110, 4)` | Integer addition |
| 291 | `0x7dc6fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x7dc6fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7dc70d` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000029b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 294 | `0x7dc70d` | **INT_RIGHT** | `(unique, 0x1000029b, 4)` | `(unique, 0x100002cd, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 295 | `0x7dc70d` | **CAST** | `(unique, 0x100002cd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7dc713` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 297 | `0x7dc717` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x7dc725` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000029f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 299 | `0x7dc725` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 300 | `0x7dc725` | **INT_RIGHT** | `(unique, 0x1000029f, 4)` | `(unique, 0x100002d1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 301 | `0x7dc725` | **CAST** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7dc729` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100002a3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 303 | `0x7dc729` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x8, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 304 | `0x7dc729` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x0, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| 305 | `0x7dc729` | **INT_RIGHT** | `(unique, 0x100002a3, 4)` | `(unique, 0x100002d5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 306 | `0x7dc729` | **CAST** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7dc72d` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002a7, 4), (unique, 0x7...` | Direct function call |
| 308 | `0x7dc72d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7dc72d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7dc72d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7dc72d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7dc72d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7dc72d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7dc72d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7dc72d` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7dc72d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7dc72d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7dc72d` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x7dc73a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 320 | `0x7dc745` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000253, 4)` | Direct function call |
| 321 | `0x7dc745` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7dc745` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7dc745` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7dc745` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7dc745` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7dc745` | **PTRSUB** | `(unique, 0x10000253, 4)` | `(const, 0x0, 4), (const, 0x8dffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x7dc752` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |