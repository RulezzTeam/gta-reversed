# P-code Listing: `FUN_005e13c0`

> **Function:** `FUN_005e13c0` | **Entry:** `0x5e13c0` | **Total ops:** 267

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00616920` | `0x616920` | — | [method.md](../FUN_00616920_0x616920/method.md) | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e13cd` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3e7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5e13d1` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3e7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5e13d5` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x5e13d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5e13d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5e13d8` | **COPY** | `(unique, 0x100001a2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5e13da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x5e13dd` | **COPY** | `(unique, 0x100001ab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5e13e1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 9 | `0x5e13e4` | **CBRANCH** | `` | `(ram, 0x5e13e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5e13e6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 11 | `0x5e13e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x5e13e9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x5e13eb` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x5e13eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5e13eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5e13ee` | **FLOAT_SUB** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (const, 0x40600000, 4)` | Floating-point subtraction |
| | | | | | |
| 17 | `0x5e13f8` | **CBRANCH** | `` | `(ram, 0x5e13ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5e13fa` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5e13fd` | **BRANCH** | `` | `(ram, 0x5e1402, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5e13ff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5e1402` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x5e1402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5e1402` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5e1402` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5e1405` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5e1415` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x5e1415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000003a, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5e1415` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5e1415` | **MULTIEQUAL** | `(unique, 0x100001a1, 1)` | `(unique, 0x100001a2, 1), (unique, 0x100001a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5e1415` | **MULTIEQUAL** | `(unique, 0x100001a9, 1)` | `(unique, 0x100001ab, 1), (unique, 0x100001a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5e1415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5e1418` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x5e141a` | **CBRANCH** | `` | `(ram, 0x5e1421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5e141c` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 45 | `0x5e141c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5e141f` | **BRANCH** | `` | `(ram, 0x5e1424, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x5e1421` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x5e1421` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5e1424` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 50 | `0x5e1424` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5e1426` | **COPY** | `(register, 0x14, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5e142b` | **FLOAT_SUB** | `(unique, 0x10000046, 4)` | `(unique, 0xa900, 4), (const, 0x40600000, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x5e1435` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000046, 4), (unique, 0x10000156, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5e1435` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5e1435` | **MULTIEQUAL** | `(unique, 0x100001a4, 1)` | `(unique, 0x100001a1, 1), (unique, 0x100001a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5e1435` | **MULTIEQUAL** | `(unique, 0x100001ad, 1)` | `(unique, 0x100001a9, 1), (unique, 0x100001a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5e1435` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x5e143a` | **CALL** | `` | `(ram, 0x616920, 8), (unique, 0x7600, 4)` | Direct function call |
| 69 | `0x5e143a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5e143a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5e143a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5e143a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5e143a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5e143a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5e143a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5e143a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5e143a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x5e146d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 79 | `0x5e146d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e146d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5e146d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5e146d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5e146d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5e146d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5e146d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5e146d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5e146d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x5e1475` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x5e1477` | **CBRANCH** | `` | `(ram, 0x5e1564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5e147d` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x5e147d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5e147d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5e1480` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x5e1482` | **CBRANCH** | `` | `(ram, 0x5e1489, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5e1484` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 96 | `0x5e1484` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5e1487` | **BRANCH** | `` | `(ram, 0x5e148c, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x5e1489` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 99 | `0x5e1489` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5e148c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x5e1494` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 102 | `0x5e1494` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 103 | `0x5e149e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x5e149e` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 105 | `0x5e149e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x5e14a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x5e14a9` | **FLOAT_SUB** | `(unique, 0x100000c6, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 108 | `0x5e14a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x5e14b4` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000c6, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x5e14bb` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000ee, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x5e14c7` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000be, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x5e14d1` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000082, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x5e14d6` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000b6, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x5e14e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 115 | `0x5e14e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5e14e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5e14e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5e14e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5e14e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5e14e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5e14e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5e14e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5e14e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x5e14ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x5e14f1` | **CBRANCH** | `` | `(ram, 0x5e152b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5e14f3` | **INT2FLOAT** | `(unique, 0x10000132, 4)` | `(stack, 0xffffffffffffffd0, 4)` | P-code operation |
| | | | | | |
| 127 | `0x5e14fd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000a6, 4), (unique, 0x10000132, 4)` | Floating-point less-than |
| | | | | | |
| 128 | `0x5e1500` | **CBRANCH** | `` | `(ram, 0x5e1564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5e1506` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 130 | `0x5e1506` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5e1506` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5e1506` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5e1506` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5e1506` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5e1506` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5e1506` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5e1506` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5e1506` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x5e151b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5e151f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5e1523` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5e1527` | **COPY** | `(unique, 0x100001a3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5e1529` | **BRANCH** | `` | `(ram, 0x5e1564, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x5e152b` | **INT2FLOAT** | `(unique, 0x10000142, 4)` | `(stack, 0xffffffffffffffd4, 4)` | P-code operation |
| | | | | | |
| 145 | `0x5e1535` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000a6, 4), (unique, 0x10000142, 4)` | Floating-point less-than |
| | | | | | |
| 146 | `0x5e1538` | **CBRANCH** | `` | `(ram, 0x5e1564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x5e153e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 148 | `0x5e153e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5e153e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5e153e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5e153e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5e153e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5e153e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5e153e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5e153e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5e153e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x5e1553` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x5e1557` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x5e155b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5e155f` | **COPY** | `(unique, 0x100001ac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x5e1564` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 162 | `0x5e1564` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5e1564` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5e1564` | **MULTIEQUAL** | `(unique, 0x100001a0, 1)` | `(unique, 0x100001a4, 1), (unique, 0x100001a4, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5e1564` | **MULTIEQUAL** | `(unique, 0x100001a8, 1)` | `(unique, 0x100001ad, 1), (unique, 0x100001ad, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x5e1569` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x5e1573` | **CBRANCH** | `` | `(ram, 0x5e1435, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x5e1581` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x5e1587` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 180 | `0x5e1587` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x5e1590` | **CBRANCH** | `` | `(ram, 0x5e1415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5e1598` | **CBRANCH** | `` | `(ram, 0x5e15ac, 1), (unique, 0x100001a0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x5e159e` | **BOOL_NEGATE** | `(unique, 0x100001aa, 1)` | `(unique, 0x100001a8, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 184 | `0x5e15a0` | **CBRANCH** | `` | `(ram, 0x5e15f7, 1), (unique, 0x100001aa, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x5e15a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x5e15ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 187 | `0x5e15ac` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 188 | `0x5e15ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x5e15ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5e15af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x5e15b1` | **CBRANCH** | `` | `(ram, 0x5e15d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x5e15b7` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 193 | `0x5e15b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 194 | `0x5e15b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5e15ba` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 196 | `0x5e15ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x5e15ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x5e15c1` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 199 | `0x5e15c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 200 | `0x5e15c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5e15c4` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 202 | `0x5e15c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x5e15c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x5e15cb` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 205 | `0x5e15cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 206 | `0x5e15cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5e15ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x5e15d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 209 | `0x5e15e4` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 210 | `0x5e15e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 211 | `0x5e15e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x5e15e7` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 213 | `0x5e15e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 214 | `0x5e15e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5e15ea` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 216 | `0x5e15ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 217 | `0x5e15ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x5e15ed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x5e15f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 220 | `0x5e15f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 221 | `0x5e15f9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000156, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5e15f9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000162, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5e15f9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5e15f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5e15f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5e15f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5e15f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5e15f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5e15f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x5e160a` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 231 | `0x5e160a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x5e160a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5e1611` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x5e1615` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 235 | `0x5e1615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x5e1615` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x5e1618` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x5e1622` | **CBRANCH** | `` | `(ram, 0x5e1645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x5e1628` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 240 | `0x5e1628` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 241 | `0x5e1628` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5e162b` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 243 | `0x5e162b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x5e162b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5e1632` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 246 | `0x5e1632` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 247 | `0x5e1632` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5e1635` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 249 | `0x5e1635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x5e1635` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5e1638` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 252 | `0x5e1638` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 253 | `0x5e1638` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x5e163b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x5e1644` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 256 | `0x5e1649` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 257 | `0x5e1649` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 258 | `0x5e1649` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x5e1651` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 260 | `0x5e1651` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 261 | `0x5e1651` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x5e1654` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 263 | `0x5e1654` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 264 | `0x5e1654` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x5e1659` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x5e165f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |