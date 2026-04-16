# P-code Listing: `FUN_004e13a0`

> **Function:** `FUN_004e13a0` | **Entry:** `0x4e13a0` | **Total ops:** 304

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0055ead0` | `0x55ead0` | — | [method.md](../FUN_0055ead0_0x55ead0/method.md) | No |
| `FUN_0055ea30` | `0x55ea30` | — | [method.md](../FUN_0055ea30_0x55ea30/method.md) | No |
| `FUN_0055ea50` | `0x55ea50` | — | [method.md](../FUN_0055ea50_0x55ea50/method.md) | No |
| `FUN_0055eb10` | `0x55eb10` | — | [method.md](../FUN_0055eb10_0x55eb10/method.md) | No |
| `FUN_0055ea70` | `0x55ea70` | — | [method.md](../FUN_0055ea70_0x55ea70/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004ef520` | `0x4ef520` | — | [method.md](../FUN_004ef520_0x4ef520/method.md) | No |
| `FUN_004efc60` | `0x4efc60` | — | [method.md](../FUN_004efc60_0x4efc60/method.md) | No |
| `FUN_0055ea90` | `0x55ea90` | — | [method.md](../FUN_0055ea90_0x55ea90/method.md) | No |
| `FUN_0055eab0` | `0x55eab0` | — | [method.md](../FUN_0055eab0_0x55eab0/method.md) | No |
| `FUN_0055eb30` | `0x55eb30` | — | [method.md](../FUN_0055eb30_0x55eb30/method.md) | No |
| `FUN_0055eaf0` | `0x55eaf0` | — | [method.md](../FUN_0055eaf0_0x55eaf0/method.md) | No |
| `FUN_004013eb` | `0x4013eb` | — | [method.md](../FUN_004013eb_0x4013eb/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| short | short | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e13a3` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 1 | `0x4e13a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e13a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e13a9` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 4 | `0x4e13a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4e13a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4e13b1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4e13b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4e13b3` | **INT_AND** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x4e13b7` | **CBRANCH** | `` | `(ram, 0x4e17d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e13c7` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(ram, 0xbd00f8, 4), (stack, 0x4, 4)` | Integer addition |
| 11 | `0x4e13c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 12 | `0x4e13c7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4e13c7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4e13d3` | **INT2FLOAT** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 15 | `0x4e13d7` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000ec, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x4e13df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0xfffffffd, 4), (const, 0x3, 4)` | Direct function call |
| 17 | `0x4e13df` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4e13e8` | **INT2FLOAT** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 19 | `0x4e13ee` | **FLOAT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000100, 4), (unique, 0x100000e8, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x4e13f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 21 | `0x4e13f6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4e13fb` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 23 | `0x4e13fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4e13fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4e1404` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4e1406` | **CBRANCH** | `` | `(ram, 0x4e172d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4e1417` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ead0, 8), (stack, 0x10, 1)` | Direct function call |
| 28 | `0x4e1417` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4e141c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x4e141e` | **CBRANCH** | `` | `(ram, 0x4e16f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4e1424` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 32 | `0x4e1424` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x4e1424` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4e142a` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 35 | `0x4e142a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x4e142a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4e1437` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ead0, 8), (unique, 0x17000, 1)` | Direct function call |
| 38 | `0x4e1437` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4e143c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x4e143e` | **CBRANCH** | `` | `(ram, 0x4e16f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4e1444` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 42 | `0x4e1444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x4e1444` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4e144a` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 45 | `0x4e144a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4e144a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4e1457` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea30, 8), (unique, 0x17000, 1)` | Direct function call |
| 48 | `0x4e1457` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x4e145c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x4e145e` | **CBRANCH** | `` | `(ram, 0x4e1686, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4e1464` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 52 | `0x4e1464` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x4e1464` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4e146a` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 55 | `0x4e146a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x4e146a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4e1477` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea50, 8), (unique, 0x17000, 1)` | Direct function call |
| 58 | `0x4e1477` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4e147c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4e147e` | **CBRANCH** | `` | `(ram, 0x4e16b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4e1484` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 62 | `0x4e1484` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x4e1484` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4e148a` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 65 | `0x4e148a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x4e148a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4e1497` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55eb10, 8), (unique, 0x17000, 1)` | Direct function call |
| 68 | `0x4e1497` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4e149c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x4e149e` | **CBRANCH** | `` | `(ram, 0x4e16b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4e14a4` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 72 | `0x4e14a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x4e14a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4e14aa` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 75 | `0x4e14aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x4e14aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4e14b7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea70, 8), (unique, 0x17000, 1)` | Direct function call |
| 78 | `0x4e14b7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x4e14bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x4e14be` | **CBRANCH** | `` | `(ram, 0x4e150c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4e14c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x4, 4), (const, 0x1e, 4)` | Direct function call |
| 82 | `0x4e14c9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x4e14ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x4e14d0` | **CBRANCH** | `` | `(ram, 0x4e14fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4e14d9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x1e, 4)` | Direct function call |
| 86 | `0x4e14d9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x4e14e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x4e14e2` | **CBRANCH** | `` | `(ram, 0x4e14e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4e14e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x4e14e5` | **CBRANCH** | `` | `(ram, 0x4e14f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4e14f0` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x1e, 4), (const, 0x0, 4)` | Direct function call |
| 92 | `0x4e14f0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x4e14f5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 94 | `0x4e14f5` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x4e14f9` | **BRANCH** | `` | `(ram, 0x4e167c, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x4e14fe` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4e1500` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4e1505` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4e1507` | **BRANCH** | `` | `(ram, 0x4e175a, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x4e150c` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 101 | `0x4e150c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x4e150c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4e1512` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 104 | `0x4e1512` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x4e1512` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4e151f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea90, 8), (unique, 0x17000, 1)` | Direct function call |
| 107 | `0x4e151f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x4e1524` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x4e1526` | **CBRANCH** | `` | `(ram, 0x4e156a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4e1531` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x2, 4), (const, 0x1e, 4)` | Direct function call |
| 111 | `0x4e1531` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x4e1536` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x4e1538` | **CBRANCH** | `` | `(ram, 0x4e16ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x4e1545` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x1e, 4)` | Direct function call |
| 115 | `0x4e1545` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x4e154d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x4e154e` | **CBRANCH** | `` | `(ram, 0x4e1553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4e1550` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x4e1551` | **CBRANCH** | `` | `(ram, 0x4e1561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x4e155c` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x1e, 4), (const, 0x0, 4)` | Direct function call |
| 121 | `0x4e155c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x4e1561` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 123 | `0x4e1561` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x4e1565` | **BRANCH** | `` | `(ram, 0x4e167c, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x4e156a` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 126 | `0x4e156a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x4e156a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4e1570` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 129 | `0x4e1570` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x4e1570` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4e157d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55eab0, 8), (unique, 0x17000, 1)` | Direct function call |
| 132 | `0x4e157d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x4e1582` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x4e1584` | **CBRANCH** | `` | `(ram, 0x4e15c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x4e158f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x6, 4), (const, 0x1e, 4)` | Direct function call |
| 136 | `0x4e158f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x4e1594` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x4e1596` | **CBRANCH** | `` | `(ram, 0x4e16ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4e15a3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x1e, 4)` | Direct function call |
| 140 | `0x4e15a3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x4e15ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x4e15ac` | **CBRANCH** | `` | `(ram, 0x4e15b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x4e15ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x4e15af` | **CBRANCH** | `` | `(ram, 0x4e15bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x4e15ba` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x1e, 4), (const, 0x0, 4)` | Direct function call |
| 146 | `0x4e15ba` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x4e15bf` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 148 | `0x4e15bf` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x4e15c3` | **BRANCH** | `` | `(ram, 0x4e167c, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x4e15c8` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 151 | `0x4e15c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x4e15c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4e15ce` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 154 | `0x4e15ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x4e15ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4e15db` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55eb30, 8), (unique, 0x17000, 1)` | Direct function call |
| 157 | `0x4e15db` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x4e15e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x4e15e2` | **CBRANCH** | `` | `(ram, 0x4e1623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x4e15ed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x5, 4), (const, 0x1e, 4)` | Direct function call |
| 161 | `0x4e15ed` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x4e15f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x4e15f4` | **CBRANCH** | `` | `(ram, 0x4e16ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x4e1601` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x1e, 4)` | Direct function call |
| 165 | `0x4e1601` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x4e1609` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x4e160a` | **CBRANCH** | `` | `(ram, 0x4e160f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x4e160c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x4e160d` | **CBRANCH** | `` | `(ram, 0x4e161d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x4e1618` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x1e, 4), (const, 0x0, 4)` | Direct function call |
| 171 | `0x4e1618` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x4e161d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 173 | `0x4e161d` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x4e1621` | **BRANCH** | `` | `(ram, 0x4e167c, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x4e1623` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 176 | `0x4e1623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x4e1623` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4e1629` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 179 | `0x4e1629` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x4e1629` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4e1636` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55eaf0, 8), (unique, 0x17000, 1)` | Direct function call |
| 182 | `0x4e1636` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x4e163b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x4e1642` | **CBRANCH** | `` | `(ram, 0x4e168b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4e1648` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3, 4), (const, 0x1e, 4)` | Direct function call |
| 186 | `0x4e1648` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x4e164d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x4e164f` | **CBRANCH** | `` | `(ram, 0x4e16ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4e165c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x1e, 4)` | Direct function call |
| 190 | `0x4e165c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x4e1664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x4e1665` | **CBRANCH** | `` | `(ram, 0x4e166a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4e1667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x4e1668` | **CBRANCH** | `` | `(ram, 0x4e1678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x4e1673` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x1e, 4), (const, 0x0, 4)` | Direct function call |
| 196 | `0x4e1673` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x4e1678` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 198 | `0x4e1678` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x4e167c` | **CALL** | `` | `(ram, 0x4013eb, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 200 | `0x4e167c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x4e167c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4e167c` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 203 | `0x4e167c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x4e167c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x4e168b` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x4e168f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x0, 4), (const, 0x29, 4)` | Direct function call |
| 207 | `0x4e168f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x4e1694` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x4e1696` | **CBRANCH** | `` | `(ram, 0x4e1751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x4e169c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x4e16a5` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x0, 4), (const, 0x29, 4)` | Direct function call |
| 212 | `0x4e16a5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x4e16ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 214 | `0x4e16ae` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x4e16b1` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x4e16ba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x1, 4), (const, 0x1e, 4)` | Direct function call |
| 217 | `0x4e16ba` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x4e16bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x4e16c1` | **CBRANCH** | `` | `(ram, 0x4e16ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x4e16ca` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x1e, 4)` | Direct function call |
| 221 | `0x4e16ca` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x4e16d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x4e16d3` | **CBRANCH** | `` | `(ram, 0x4e16d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x4e16d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x4e16d6` | **CBRANCH** | `` | `(ram, 0x4e16e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x4e16e1` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x1e, 4), (const, 0x0, 4)` | Direct function call |
| 227 | `0x4e16e1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x4e16e6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 229 | `0x4e16e6` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x4e16ea` | **BRANCH** | `` | `(ram, 0x4e167c, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x4e16ec` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 232 | `0x4e16ec` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x4e16ee` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x4e16f3` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x4e16f5` | **BRANCH** | `` | `(ram, 0x4e175a, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x4e16f7` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x4e1703` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x80, 4), (const, 0x20, 4)` | Direct function call |
| 238 | `0x4e1703` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x4e1708` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x4e170a` | **CBRANCH** | `` | `(ram, 0x4e1718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x4e170c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x4e1713` | **BRANCH** | `` | `(ram, 0x4e167c, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x4e171c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x4e1721` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 245 | `0x4e1721` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x4e1726` | **COPY** | `(register, 0x14, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x4e172b` | **BRANCH** | `` | `(ram, 0x4e175f, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x4e1736` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x0, 4), (const, 0x29, 4)` | Direct function call |
| 249 | `0x4e1736` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x4e173b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x4e173d` | **CBRANCH** | `` | `(ram, 0x4e169c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4e1747` | **FLOAT_SUB** | `(unique, 0x100002d4, 4)` | `(register, 0xc, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 253 | `0x4e1751` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 254 | `0x4e1751` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4e1751` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0xc, 4), (unique, 0x100002d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x4e1753` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x4e1755` | **COPY** | `(register, 0x18, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x4e175a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 259 | `0x4e175a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4e175a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4e175a` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4e175a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4e175a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4e175a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x4e175f` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 266 | `0x4e175f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x4e175f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4e175f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x4e175f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4e175f` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4e175f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4e175f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x4e1765` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 274 | `0x4e1765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x4e1765` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4e176b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x4e176d` | **CBRANCH** | `` | `(ram, 0x4e1774, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x4e176f` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 279 | `0x4e176f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x4e1772` | **BRANCH** | `` | `(ram, 0x4e1777, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x4e1774` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 282 | `0x4e1774` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x4e1777` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x4e177c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 285 | `0x4e17a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x4e17a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x4e17a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x4e17a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x4e17ac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 290 | `0x4e17b5` | **CALL** | `` | `(ram, 0x4efe50, 8), (register, 0x18, 4), (register, 0x0, ...` | Direct function call |
| 291 | `0x4e17b5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x4e17ba` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 293 | `0x4e17ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x4e17ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x4e17c3` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 296 | `0x4e17c3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x4e17ce` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 298 | `0x4e17ce` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x4e17d3` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x4e17d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 301 | `0x4e17d7` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 302 | `0x4e17d7` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 303 | `0x4e17d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |