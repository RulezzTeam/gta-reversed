_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006a1460`

> **Function:** `FUN_006a1460` | **Entry:** `0x6a1460` | **Total ops:** 2356

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_006df3d0` | `0x6df3d0` | — | [method.md](../FUN_006df3d0_0x6df3d0/method.md) | No |
| `FUN_0053fc10` | `0x53fc10` | — | [method.md](../FUN_0053fc10_0x53fc10/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059b060` | `0x59b060` | — | [method.md](../FUN_0059b060_0x59b060/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_00411590` | `0x411590` | — | [method.md](../FUN_00411590_0x411590/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00536e90` | `0x536e90` | — | [method.md](../FUN_00536e90_0x536e90/method.md) | No |
| `FUN_00411660` | `0x411660` | — | [method.md](../FUN_00411660_0x411660/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| void * | void | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| short | short | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a1460` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x6a1460` | **COPY** | `(unique, 0x10000719, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6a1462` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x847ea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6a146d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6a146d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a146d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x6a1480` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 7 | `0x6a1480` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6a1480` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6a1486` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1bb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6a148b` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6a148f` | **CBRANCH** | `` | `(ram, 0x6a14b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6a1491` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x6a1496` | **CBRANCH** | `` | `(ram, 0x6a14b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6a1498` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x6a149d` | **CBRANCH** | `` | `(ram, 0x6a14b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6a149f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6a14a4` | **CBRANCH** | `` | `(ram, 0x6a14b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6a14a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x250, 2)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x6a14ab` | **CBRANCH** | `` | `(ram, 0x6a14b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6a14ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x6a14b2` | **CBRANCH** | `` | `(ram, 0x6a14c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6a14b2` | **COPY** | `(unique, 0x10000725, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6a14b4` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 24 | `0x6a14b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6a14b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6a14bb` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(register, 0x4, 4), (const, 0x86e, 4)` | Integer addition |
| 27 | `0x6a14bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 28 | `0x6a14bb` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6a14bb` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6a14bb` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6a14bb` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6a14bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6a14bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000721, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6a14bb` | **COPY** | `(unique, 0x10000721, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 35 | `0x6a14bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6a14c2` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 37 | `0x6a14c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6a14c2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 39 | `0x6a14c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x6a14c2` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6a14c2` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6a14c2` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6a14c2` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6a14c2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6a14c2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000725, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6a14c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6a14c6` | **CBRANCH** | `` | `(ram, 0x6a1523, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6a14c8` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(register, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 49 | `0x6a14c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x6a14c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 51 | `0x6a14c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6a14cf` | **CBRANCH** | `` | `(ram, 0x6a1eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6a14dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 54 | `0x6a14e7` | **CBRANCH** | `` | `(ram, 0x6a1eab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6a14ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1bb, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x6a14f2` | **CBRANCH** | `` | `(ram, 0x6a155c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6a14f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x6a14f9` | **CBRANCH** | `` | `(ram, 0x6a155c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6a14fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x196, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x6a1500` | **CBRANCH** | `` | `(ram, 0x6a155c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6a1502` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20c, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x6a1507` | **CBRANCH** | `` | `(ram, 0x6a155c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x6a1509` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x250, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x6a150e` | **CBRANCH** | `` | `(ram, 0x6a155c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6a1510` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x220, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x6a1515` | **CBRANCH** | `` | `(ram, 0x6a155c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6a1517` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x212, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x6a151c` | **CBRANCH** | `` | `(ram, 0x6a155c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x6a1523` | **INT_ADD** | `(unique, 0x100007d5, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 70 | `0x6a1523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x6a1523` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x6a1529` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x6a152b` | **CBRANCH** | `` | `(ram, 0x6a1eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6a1531` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 75 | `0x6a1531` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6a1531` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6a1531` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6a1531` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6a1531` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6a1531` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6a1531` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6a1531` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6a1531` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6a1531` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x6a1536` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x6a1538` | **CBRANCH** | `` | `(ram, 0x6a1eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x6a1543` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x6a1545` | **CBRANCH** | `` | `(ram, 0x6a1eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6a1551` | **CALL** | `(unique, 0x100007d9, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 111 | `0x6a1551` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6a1551` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6a1551` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6a1551` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6a1551` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6a1551` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6a1551` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6a1551` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6a1551` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6a1551` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6a1551` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6a155c` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 144 | `0x6a155c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x6a155c` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6a155c` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6a155c` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6a155c` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6a155c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6a155c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6a155c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6a155c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6a1560` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x6a1564` | **CBRANCH** | `` | `(ram, 0x6a1d75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x6a156a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x220, 2)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x6a156e` | **CBRANCH** | `` | `(ram, 0x6a1d75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x6a1574` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 183 | `0x6a1577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 184 | `0x6a1577` | **PTRSUB** | `(unique, 0x1000060a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x6a1577` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000060a, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x6a157e` | **INT_ADD** | `(unique, 0x1000080d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 187 | `0x6a157e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x6a157e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6a1581` | **INT_ADD** | `(unique, 0x10000811, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 190 | `0x6a1581` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x6a1581` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6a158a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6df3d0, 8)` | Direct function call |
| 193 | `0x6a158a` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6a158a` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6a158a` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6a158a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6a158a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6a158a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6a158a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6a158a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6a158a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6a158a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x6a158f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x6a1591` | **CBRANCH** | `` | `(ram, 0x6a1eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x6a1597` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 226 | `0x6a1597` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x6a1597` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 228 | `0x6a1597` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6a15a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 230 | `0x6a15ae` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 231 | `0x6a15b1` | **PTRADD** | `(unique, 0x10000819, 4)` | `(unique, 0x1000060e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x6a15b1` | **PTRSUB** | `(unique, 0x1000060e, 4)` | `(const, 0x0, 4), (const, 0xc1cc78, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x6a15b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000819, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6a15b6` | **LOAD** | `(unique, 0x1000081d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x6a15b6` | **PTRSUB** | `(unique, 0x10000612, 4)` | `(const, 0x0, 4), (const, 0xc1cca4, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x6a15b6` | **INT_MULT** | `(unique, 0x10000622, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 237 | `0x6a15b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000612, 4), (unique, 0x10000622, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 238 | `0x6a15b6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x6a15c5` | **CBRANCH** | `` | `(ram, 0x6a1606, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x6a15cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x6a15cd` | **CBRANCH** | `` | `(ram, 0x6a15f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x6a15d1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 243 | `0x6a15d1` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6a15d1` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6a15d1` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6a15d1` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6a15d1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6a15d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6a15d1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6a15d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6a15d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6a15d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x6a15d6` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 275 | `0x6a15dd` | **INT2FLOAT** | `(unique, 0x10000125, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 276 | `0x6a15e1` | **FLOAT_ABS** | `(unique, 0x10000121, 4)` | `(unique, 0x10000125, 4)` | Floating-point absolute value |
| | | | | | |
| 277 | `0x6a15eb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000121, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 278 | `0x6a15ee` | **CBRANCH** | `` | `(ram, 0x6a1606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x6a15f0` | **INT_ADD** | `(unique, 0x10000821, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 280 | `0x6a15f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 281 | `0x6a15f0` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x6a15f0` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6a15f0` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6a15f0` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6a15f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6a15f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6a15f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000821, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x6a15f7` | **INT_ADD** | `(unique, 0x10000825, 4)` | `(register, 0x4, 4), (const, 0x86e, 4)` | Integer addition |
| 289 | `0x6a15f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 290 | `0x6a15f7` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6a15f7` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6a15f7` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6a15f7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6a15f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6a15f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000825, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6a1606` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6a1606` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6a1606` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6a1606` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6a1606` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6a1606` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6a1606` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x6a160d` | **INT_ADD** | `(unique, 0x10000829, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 328 | `0x6a160d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x6a160d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000829, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x6a1614` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 331 | `0x6a161a` | **INT_ADD** | `(unique, 0x1000082d, 4)` | `(register, 0x4, 4), (const, 0x86e, 4)` | Integer addition |
| 332 | `0x6a161a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 333 | `0x6a161a` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6a161a` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6a161a` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6a161a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6a161a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6a161a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6a161a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x6a1626` | **CBRANCH** | `` | `(ram, 0x6a1648, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x6a163e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 342 | `0x6a163e` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6a163e` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6a163e` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6a163e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6a163e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6a163e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6a163e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6a163e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6a163e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6a163e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x6a1643` | **BRANCH** | `` | `(ram, 0x6a1724, 1)` | Unconditional jump to target address |
| 374 | `0x6a1643` | **COPY** | `(unique, 0x1000071d, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x6a1648` | **INT_ADD** | `(unique, 0x10000831, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 376 | `0x6a1648` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x6a1648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 378 | `0x6a1648` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000831, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x6a165b` | **CBRANCH** | `` | `(ram, 0x6a1691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x6a165f` | **CALL** | `` | `(ram, 0x53fc10, 8)` | Direct function call |
| 381 | `0x6a165f` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6a165f` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6a165f` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6a165f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6a165f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6a165f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6a165f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6a165f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6a165f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6a165f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x6a1691` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x6a1691` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x6a1691` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x6a1691` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x6a1691` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x6a1691` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6a1691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 443 | `0x6a169d` | **CALL** | `` | `(ram, 0x53fc10, 8)` | Direct function call |
| 444 | `0x6a169d` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6a169d` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6a169d` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6a169d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6a169d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6a169d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6a169d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6a169d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6a169d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6a169d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x6a16bb` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 476 | `0x6a16bb` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6a16bb` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6a16bb` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6a16bb` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6a16bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6a16bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6a16bb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6a16bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6a16bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6a16bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x6a16c0` | **INT_ADD** | `(unique, 0x10000835, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 508 | `0x6a16c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 509 | `0x6a16c0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 510 | `0x6a16c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x6a16c7` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 512 | `0x6a16ca` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 513 | `0x6a16ca` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000839, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 514 | `0x6a16ca` | **CAST** | `(unique, 0x10000839, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x6a16cc` | **CBRANCH** | `` | `(ram, 0x6a16d2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x6a16ce` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x6a16d0` | **BRANCH** | `` | `(ram, 0x6a170d, 1)` | Unconditional jump to target address |
| | | | | | |
| 518 | `0x6a16de` | **CALL** | `` | `(ram, 0x53fc10, 8)` | Direct function call |
| 519 | `0x6a16de` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6a16de` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6a16de` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6a16de` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6a16de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6a16de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6a16de` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6a16de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6a16de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6a16de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x6a16fc` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 551 | `0x6a16fc` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6a16fc` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6a16fc` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6a16fc` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6a16fc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6a16fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6a16fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6a16fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6a16fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6a16fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x6a1701` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 583 | `0x6a1701` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 584 | `0x6a1701` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x6a170b` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Integer addition |
| | | | | | |
| 586 | `0x6a170d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 587 | `0x6a170d` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6a170d` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6a170d` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6a170d` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6a170d` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6a170d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6a170d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x6a170d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 618 | `0x6a1710` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 619 | `0x6a1710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 620 | `0x6a1710` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6a1710` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6a1710` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6a1710` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6a1710` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6a1710` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6a1710` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x6a171d` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0x8d314c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 628 | `0x6a1722` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (unique, 0x10000845, 4)` | Signed integer less-than (<) |
| 629 | `0x6a1722` | **CBRANCH** | `` | `(ram, 0x6a172b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 630 | `0x6a1722` | **COPY** | `(unique, 0x1000071f, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 631 | `0x6a1722` | **CAST** | `(unique, 0x10000845, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x6a1724` | **INT_ADD** | `(unique, 0x10000849, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 633 | `0x6a1724` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 634 | `0x6a1724` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x1000071d, 2), (unique, 0x1000071f, 2)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6a1724` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6a1724` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6a1724` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6a1724` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6a1724` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6a1724` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x6a1724` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6a1724` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x6a1724` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6a1724` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6a1724` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6a1724` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x6a1724` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x6a1724` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x6a172b` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x6a172b` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x6a172b` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x6a172b` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x6a172b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x6a172b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6a172b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 702 | `0x6a172d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 703 | `0x6a1734` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 704 | `0x6a173b` | **INT_ADD** | `(unique, 0x1000084d, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 705 | `0x6a173b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x6a173b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x6a173f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 708 | `0x6a1743` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0x6a174a` | **CBRANCH** | `` | `(ram, 0x6a179c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x6a174c` | **INT_ADD** | `(unique, 0x10000851, 4)` | `(register, 0x4, 4), (const, 0x698, 4)` | Integer addition |
| 711 | `0x6a174c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 712 | `0x6a174c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 713 | `0x6a174c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000851, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x6a1752` | **CBRANCH** | `` | `(ram, 0x6a179c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x6a1754` | **INT_ADD** | `(unique, 0x10000899, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 716 | `0x6a1754` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 717 | `0x6a1754` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 718 | `0x6a1754` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000899, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x6a175f` | **INT2FLOAT** | `(unique, 0x10000185, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 720 | `0x6a1763` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x10000185, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| | | | | | |
| 721 | `0x6a1769` | **MULTIEQUAL** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000179, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 722 | `0x6a1774` | **CALL** | `` | `(ram, 0x59b060, 8), (unique, 0x10000175, 4)` | Direct function call |
| 723 | `0x6a1774` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6a1774` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6a1774` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6a1774` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6a1774` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6a1774` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6a1774` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6a1774` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6a1774` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6a1774` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 756 | `0x6a1779` | **INT_ADD** | `(unique, 0x1000089d, 4)` | `(register, 0x4, 4), (const, 0x698, 4)` | Integer addition |
| 757 | `0x6a1779` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 758 | `0x6a1779` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000089d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x6a177f` | **INT_ADD** | `(unique, 0x100008a1, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 760 | `0x6a177f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x6a177f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x6a1782` | **INT_ADD** | `(unique, 0x100008a5, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 763 | `0x6a1782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x6a1782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x6a1785` | **INT_ADD** | `(unique, 0x100008a9, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 766 | `0x6a1785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x6a1785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x6a1797` | **BRANCH** | `` | `(ram, 0x6a18d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 769 | `0x6a179c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| | | | | | |
| 770 | `0x6a17a0` | **CBRANCH** | `` | `(ram, 0x6a17ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x6a17a2` | **INT_ADD** | `(unique, 0x10000855, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 772 | `0x6a17a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 773 | `0x6a17a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 774 | `0x6a17a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x6a17a9` | **CBRANCH** | `` | `(ram, 0x6a17ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x6a17ab` | **INT_ADD** | `(unique, 0x10000859, 4)` | `(register, 0x4, 4), (const, 0x6a0, 4)` | Integer addition |
| 777 | `0x6a17ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 778 | `0x6a17ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 779 | `0x6a17ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x6a17b1` | **CBRANCH** | `` | `(ram, 0x6a17ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x6a17b3` | **INT_ADD** | `(unique, 0x1000085d, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 782 | `0x6a17b3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 783 | `0x6a17b3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 784 | `0x6a17b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x6a17c6` | **INT2FLOAT** | `(unique, 0x100005e3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 786 | `0x6a17ca` | **FLOAT_MULT** | `(unique, 0x100005df, 4)` | `(unique, 0x100005e3, 4), (ram, 0x8d33a8, 4)` | Floating-point multiplication |
| | | | | | |
| 787 | `0x6a17d3` | **CALL** | `` | `(ram, 0x59b060, 8), (unique, 0x100005df, 4)` | Direct function call |
| 788 | `0x6a17d3` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6a17d3` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6a17d3` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6a17d3` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6a17d3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6a17d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6a17d3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)