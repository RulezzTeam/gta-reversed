# P-code Listing: `FUN_007ae7bb`

> **Function:** `FUN_007ae7bb` | **Entry:** `0x7ae7bb` | **Total ops:** 554

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ae6b5` | `0x7ae6b5` | — | [method.md](../FUN_007ae6b5_0x7ae6b5/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int * | int | — |
| void * | void | — |
| bool | bool | — |
| undefined4 *[4] | undefined4 *[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ae7c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7ae7ce` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7ae7cf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7ae7d2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7ae7d3` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7ae7d9` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002c5, 4), (const, 0x93, 4)` | Integer addition |
| 6 | `0x7ae7d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7ae7d9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x7ae7d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x7ae7d9` | **CAST** | `(unique, 0x100002c5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x7ae7d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7ae7e3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7ae7e6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7ae7e7` | **CBRANCH** | `` | `(ram, 0x7ae8b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7ae7e7` | **COPY** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7ae7ed` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7ae7ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7ae7f1` | **CBRANCH** | `` | `(ram, 0x7ae817, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7ae7f3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7ae7f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7ae7f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7ae7f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7ae7f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7ae7f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7ae7f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7ae7f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002c1, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7ae7f3` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ae7f3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000173, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7ae7f8` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ae7f8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000183, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7ae800` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x7ae800` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x7ae800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x7ae800` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7ae805` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ae6b5, 8), (unique, 0x17200, 4), (unique, 0x7400...` | Direct function call |
| 35 | `0x7ae805` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7ae805` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7ae805` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7ae805` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7ae805` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7ae805` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7ae805` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7ae80a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x7ae80c` | **CBRANCH** | `` | `(ram, 0x7aea8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7ae812` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x7ae813` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 46 | `0x7ae815` | **CBRANCH** | `` | `(ram, 0x7ae7f3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7ae817` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x7ae817` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7ae817` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7ae817` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7ae817` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7ae817` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7ae817` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7ae817` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002c1, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x7ae81b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7ae81d` | **CBRANCH** | `` | `(ram, 0x7ae86a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7ae822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7ae822` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7ae82b` | **PTRSUB** | `(unique, 0x1000019b, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ae82b` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100002f5, 4), (unique, 0x100002f9, 4)` | Integer subtraction |
| 61 | `0x7ae82b` | **CAST** | `(unique, 0x100002f5, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| 62 | `0x7ae82b` | **CAST** | `(unique, 0x100002f9, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7ae82d` | **PTRSUB** | `(unique, 0x100001a7, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ae82d` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100002fd, 4), (unique, 0x10000301, 4)` | Integer subtraction |
| 65 | `0x7ae82d` | **CAST** | `(unique, 0x100002fd, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| 66 | `0x7ae82d` | **CAST** | `(unique, 0x10000301, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7ae82f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 68 | `0x7ae82f` | **COPY** | `(unique, 0x1000021d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7ae832` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(register, 0x8, 4), (unique, 0x10000305, 4)` | Integer addition |
| 70 | `0x7ae832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 71 | `0x7ae832` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000021d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7ae832` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7ae832` | **CAST** | `(unique, 0x10000305, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 74 | `0x7ae832` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7ae835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x7ae837` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 77 | `0x7ae837` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 78 | `0x7ae837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 79 | `0x7ae837` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7ae83a` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 81 | `0x7ae83a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7ae83a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 83 | `0x7ae83a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7ae83d` | **CBRANCH** | `` | `(ram, 0x7aea8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7ae843` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x7ae843` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 87 | `0x7ae843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x7ae843` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7ae846` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 90 | `0x7ae846` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7ae846` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 92 | `0x7ae846` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x7ae846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7ae84a` | **CBRANCH** | `` | `(ram, 0x7aea8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7ae856` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (unique, 0x1000031d, 4)` | Integer addition |
| 96 | `0x7ae856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 97 | `0x7ae856` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | Integer inequality comparison (!=) |
| 98 | `0x7ae856` | **CAST** | `(unique, 0x1000031d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 99 | `0x7ae856` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7ae859` | **CBRANCH** | `` | `(ram, 0x7aea8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x7ae85f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x7ae85f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x7ae862` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7ae865` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 105 | `0x7ae868` | **CBRANCH** | `` | `(ram, 0x7ae832, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7ae86a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7ae86a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x7ae86d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x7ae86f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x7ae86f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x7ae872` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x7ae872` | **CBRANCH** | `` | `(ram, 0x7ae920, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7ae878` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x7ae878` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x7ae87a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x7ae87c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7ae883` | **CBRANCH** | `` | `(ram, 0x7aea8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7ae889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x7ae889` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7ae88c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x7ae88c` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 122 | `0x7ae88c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 123 | `0x7ae88c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7ae88f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7ae88f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x7ae892` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 127 | `0x7ae892` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 128 | `0x7ae892` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 129 | `0x7ae892` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 130 | `0x7ae892` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7ae895` | **CBRANCH** | `` | `(ram, 0x7ae89b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x7ae897` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7ae89b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x7ae89b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x7ae89c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 136 | `0x7ae89e` | **CBRANCH** | `` | `(ram, 0x7ae88f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7ae8a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x7ae8a4` | **CBRANCH** | `` | `(ram, 0x7aea8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x7ae8aa` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 140 | `0x7ae8ab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x7ae8ab` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x1000032d, 4)` | Unsigned integer less-than (<) |
| 142 | `0x7ae8ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 143 | `0x7ae8ab` | **CAST** | `(unique, 0x1000032d, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7ae8ae` | **CBRANCH** | `` | `(ram, 0x7ae878, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7ae8b2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7ae8b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x7ae8b8` | **CBRANCH** | `` | `(ram, 0x7ae920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x7ae8c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x7ae8c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7ae8c3` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x100002cd, 4)` | Integer subtraction |
| 151 | `0x7ae8c3` | **COPY** | `(unique, 0x1000022d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 152 | `0x7ae8c3` | **CAST** | `(unique, 0x100002cd, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7ae8c5` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x1c, 4), (unique, 0x100002d1, 4)` | Integer addition |
| 154 | `0x7ae8c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 155 | `0x7ae8c5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000022d, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7ae8c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7ae8c5` | **CAST** | `(unique, 0x100002d1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 158 | `0x7ae8c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7ae8c8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 160 | `0x7ae8c8` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 161 | `0x7ae8c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 162 | `0x7ae8c8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7ae8cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 164 | `0x7ae8cd` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 165 | `0x7ae8cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7ae8cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 167 | `0x7ae8cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7ae8d0` | **CBRANCH** | `` | `(ram, 0x7aea8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7ae8d6` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 170 | `0x7ae8d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x7ae8d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7ae8d9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xf0000, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x7ae8df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x7ae8e5` | **CBRANCH** | `` | `(ram, 0x7aea8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7ae8eb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 176 | `0x7ae8eb` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 177 | `0x7ae8eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 178 | `0x7ae8eb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7ae8ee` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 180 | `0x7ae8ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x7ae8ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7ae8f1` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xf0000, 4)` | Bitwise AND |
| 183 | `0x7ae8f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x7ae8f7` | **CBRANCH** | `` | `(ram, 0x7aea8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7ae8fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x7ae8fd` | **INT_AND** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 187 | `0x7ae900` | **CBRANCH** | `` | `(ram, 0x7ae915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7ae902` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 189 | `0x7ae902` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x7ae902` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7ae905` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x7ae905` | **INT_AND** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 193 | `0x7ae907` | **CBRANCH** | `` | `(ram, 0x7aea8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7ae90d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x7ae90d` | **INT_AND** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 196 | `0x7ae90f` | **CBRANCH** | `` | `(ram, 0x7aea8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x7ae915` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x7ae918` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x7ae91b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 200 | `0x7ae91e` | **CBRANCH** | `` | `(ram, 0x7ae8c5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7ae920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7ae920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7ae920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7ae920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7ae920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7ae920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7ae920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100002c1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7ae920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x7ae922` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 210 | `0x7ae922` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7ae922` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7ae922` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7ae922` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7ae922` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7ae922` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7ae922` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7ae922` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x7ae927` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x7ae92a` | **CBRANCH** | `` | `(ram, 0x7ae937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x7ae92e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 221 | `0x7ae92e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7ae92e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7ae92e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7ae92e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7ae92e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7ae92e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7ae92e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7ae92e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x7ae935` | **BRANCH** | `` | `(ram, 0x7ae939, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x7ae937` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x7ae939` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 232 | `0x7ae939` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7ae939` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7ae939` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7ae939` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7ae939` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7ae939` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7ae939` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7ae939` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7ae939` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x7ae93b` | **CBRANCH** | `` | `(ram, 0x7ae947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x7ae93d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x7ae942` | **BRANCH** | `` | `(ram, 0x7aea8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x7ae94a` | **INT_MULT** | `(unique, 0x100000a7, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 245 | `0x7ae955` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf1000000, 4)` | Bitwise OR |
| | | | | | |
| 246 | `0x7ae95d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 247 | `0x7ae95d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7ae95d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7ae95d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7ae95d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7ae95d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7ae95d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7ae95d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7ae95d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x7ae962` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 256 | `0x7ae964` | **CBRANCH** | `` | `(ram, 0x7aea8f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x7ae96f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (stack, 0x14, 4)` | Direct function call |
| 258 | `0x7ae96f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7ae96f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7ae96f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7ae96f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7ae96f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7ae96f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7ae96f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7ae96f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x7ae974` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 267 | `0x7ae976` | **CBRANCH** | `` | `(ram, 0x7aea8f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x7ae97c` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 269 | `0x7ae97c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x7ae97c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7ae984` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(stack, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 272 | `0x7ae984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x7ae984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x7ae987` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 275 | `0x7ae98e` | **COPY** | `(unique, 0x10000229, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 276 | `0x7ae98e` | **COPY** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 277 | `0x7ae98e` | **COPY** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x7ae991` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 279 | `0x7ae991` | **CBRANCH** | `` | `(ram, 0x7ae993, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 280 | `0x7ae991` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 281 | `0x7ae991` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 282 | `0x7ae991` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 283 | `0x7ae991` | **BRANCH** | `` | `(ram, 0x7ae991, 1)` | Unconditional jump to target address |
| 284 | `0x7ae991` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000229, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7ae991` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000269, 4), (unique, 0x1000026d, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7ae991` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a9, 4), (unique, 0x100002ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7ae991` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7ae991` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x7ae991` | **COPY** | `(unique, 0x1000026d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 290 | `0x7ae991` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x7ae995` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x7ae995` | **COPY** | `(unique, 0x10000261, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 293 | `0x7ae995` | **COPY** | `(unique, 0x100002a1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x7ae998` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x7ae998` | **CBRANCH** | `` | `(ram, 0x7ae99a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 296 | `0x7ae998` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 297 | `0x7ae998` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000339, 4), (const, 0x1, 4)` | Integer addition |
| 298 | `0x7ae998` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x10000341, 4), (const, 0x1, 4)` | Integer addition |
| 299 | `0x7ae998` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000349, 4)` | Load value from memory address |
| 300 | `0x7ae998` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034d, 4), (unique, 0x12...` | Store value to memory address |
| 301 | `0x7ae998` | **BRANCH** | `` | `(ram, 0x7ae998, 1)` | Unconditional jump to target address |
| 302 | `0x7ae998` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7ae998` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7ae998` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7ae998` | **COPY** | `(unique, 0x10000265, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 306 | `0x7ae998` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 307 | `0x7ae998` | **CAST** | `(unique, 0x10000339, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 308 | `0x7ae998` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| 309 | `0x7ae998` | **CAST** | `(unique, 0x10000341, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 310 | `0x7ae998` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| 311 | `0x7ae998` | **CAST** | `(unique, 0x10000349, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 312 | `0x7ae998` | **CAST** | `(unique, 0x1000034d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7ae99a` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 314 | `0x7ae99a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x7ae99a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x7ae9a2` | **COPY** | `(unique, 0x10000225, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 317 | `0x7ae9a2` | **COPY** | `(unique, 0x10000259, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 318 | `0x7ae9a2` | **COPY** | `(unique, 0x10000299, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x7ae9a5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 320 | `0x7ae9a5` | **CBRANCH** | `` | `(ram, 0x7ae9a7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7ae9a5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 322 | `0x7ae9a5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 323 | `0x7ae9a5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 324 | `0x7ae9a5` | **BRANCH** | `` | `(ram, 0x7ae9a5, 1)` | Unconditional jump to target address |
| 325 | `0x7ae9a5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000225, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7ae9a5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000259, 4), (unique, 0x1000025d, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7ae9a5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000299, 4), (unique, 0x1000029d, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7ae9a5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 329 | `0x7ae9a5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7ae9a5` | **COPY** | `(unique, 0x1000025d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 331 | `0x7ae9a5` | **COPY** | `(unique, 0x1000029d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7ae9ac` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 333 | `0x7ae9ac` | **COPY** | `(unique, 0x10000251, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 334 | `0x7ae9ac` | **COPY** | `(unique, 0x10000291, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x7ae9af` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 336 | `0x7ae9af` | **CBRANCH** | `` | `(ram, 0x7ae9b1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 337 | `0x7ae9af` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 338 | `0x7ae9af` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x10000355, 4), (const, 0x1, 4)` | Integer addition |
| 339 | `0x7ae9af` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x1000035d, 4), (const, 0x1, 4)` | Integer addition |
| 340 | `0x7ae9af` | **LOAD** | `(unique, 0x10000219, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 341 | `0x7ae9af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000365, 4), (unique, 0x12...` | Store value to memory address |
| 342 | `0x7ae9af` | **BRANCH** | `` | `(ram, 0x7ae9af, 1)` | Unconditional jump to target address |
| 343 | `0x7ae9af` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7ae9af` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000255, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7ae9af` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000291, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7ae9af` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000219, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 347 | `0x7ae9af` | **COPY** | `(unique, 0x10000255, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 348 | `0x7ae9af` | **COPY** | `(unique, 0x10000295, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 349 | `0x7ae9af` | **CAST** | `(unique, 0x10000355, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 350 | `0x7ae9af` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| 351 | `0x7ae9af` | **CAST** | `(unique, 0x1000035d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 352 | `0x7ae9af` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| 353 | `0x7ae9af` | **CAST** | `(unique, 0x10000365, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7ae9b1` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 355 | `0x7ae9b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7ae9b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7ae9b7` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 358 | `0x7ae9ba` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 359 | `0x7ae9ba` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7ae9c3` | **COPY** | `(unique, 0x10000221, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 361 | `0x7ae9c3` | **COPY** | `(unique, 0x10000249, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 362 | `0x7ae9c3` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x7ae9c6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 364 | `0x7ae9c6` | **CBRANCH** | `` | `(ram, 0x7ae9c8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 365 | `0x7ae9c6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 366 | `0x7ae9c6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 367 | `0x7ae9c6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 368 | `0x7ae9c6` | **BRANCH** | `` | `(ram, 0x7ae9c6, 1)` | Unconditional jump to target address |
| 369 | `0x7ae9c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000221, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7ae9c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7ae9c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000289, 4), (unique, 0x1000028d, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7ae9c6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x7ae9c6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x7ae9c6` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 375 | `0x7ae9c6` | **COPY** | `(unique, 0x1000028d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x7ae9ca` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 377 | `0x7ae9ca` | **COPY** | `(unique, 0x10000241, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 378 | `0x7ae9ca` | **COPY** | `(unique, 0x10000281, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x7ae9cd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 380 | `0x7ae9cd` | **CBRANCH** | `` | `(ram, 0x7ae9cf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 381 | `0x7ae9cd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 382 | `0x7ae9cd` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000371, 4), (const, 0x1, 4)` | Integer addition |
| 383 | `0x7ae9cd` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000379, 4), (const, 0x1, 4)` | Integer addition |
| 384 | `0x7ae9cd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000381, 4)` | Load value from memory address |
| 385 | `0x7ae9cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000385, 4), (unique, 0x12...` | Store value to memory address |
| 386 | `0x7ae9cd` | **BRANCH** | `` | `(ram, 0x7ae9cd, 1)` | Unconditional jump to target address |
| 387 | `0x7ae9cd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7ae9cd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000245, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7ae9cd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000281, 4), (unique, 0x10000285, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7ae9cd` | **COPY** | `(unique, 0x10000245, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 391 | `0x7ae9cd` | **COPY** | `(unique, 0x10000285, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 392 | `0x7ae9cd` | **CAST** | `(unique, 0x10000371, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 393 | `0x7ae9cd` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| 394 | `0x7ae9cd` | **CAST** | `(unique, 0x10000379, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 395 | `0x7ae9cd` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| 396 | `0x7ae9cd` | **CAST** | `(unique, 0x10000381, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 397 | `0x7ae9cd` | **CAST** | `(unique, 0x10000385, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x7ae9cf` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 399 | `0x7ae9cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x7ae9cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x7ae9d5` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 402 | `0x7ae9d5` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x7ae9d9` | **COPY** | `(unique, 0x10000239, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 404 | `0x7ae9d9` | **COPY** | `(unique, 0x10000279, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x7ae9dc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 406 | `0x7ae9dc` | **CBRANCH** | `` | `(ram, 0x7ae9de, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 407 | `0x7ae9dc` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 408 | `0x7ae9dc` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 409 | `0x7ae9dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 410 | `0x7ae9dc` | **BRANCH** | `` | `(ram, 0x7ae9dc, 1)` | Unconditional jump to target address |
| 411 | `0x7ae9dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7ae9dc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000023d, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7ae9dc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000279, 4), (unique, 0x1000027d, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7ae9dc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 415 | `0x7ae9dc` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x7ae9dc` | **COPY** | `(unique, 0x1000023d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 417 | `0x7ae9dc` | **COPY** | `(unique, 0x1000027d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x7ae9e3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 419 | `0x7ae9e3` | **COPY** | `(unique, 0x10000231, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 420 | `0x7ae9e3` | **COPY** | `(unique, 0x10000271, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x7ae9e6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 422 | `0x7ae9e6` | **CBRANCH** | `` | `(ram, 0x7ae9e8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 423 | `0x7ae9e6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 424 | `0x7ae9e6` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x10000391, 4), (const, 0x1, 4)` | Integer addition |
| 425 | `0x7ae9e6` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000399, 4), (const, 0x1, 4)` | Integer addition |
| 426 | `0x7ae9e6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003a1, 4)` | Load value from memory address |
| 427 | `0x7ae9e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a5, 4), (unique, 0x12...` | Store value to memory address |
| 428 | `0x7ae9e6` | **BRANCH** | `` | `(ram, 0x7ae9e6, 1)` | Unconditional jump to target address |
| 429 | `0x7ae9e6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7ae9e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000235, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7ae9e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000271, 4), (unique, 0x10000275, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x7ae9e6` | **COPY** | `(unique, 0x10000235, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 433 | `0x7ae9e6` | **COPY** | `(unique, 0x10000275, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 434 | `0x7ae9e6` | **CAST** | `(unique, 0x10000391, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 435 | `0x7ae9e6` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| 436 | `0x7ae9e6` | **CAST** | `(unique, 0x10000399, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 437 | `0x7ae9e6` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| 438 | `0x7ae9e6` | **CAST** | `(unique, 0x100003a1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 439 | `0x7ae9e6` | **CAST** | `(unique, 0x100003a5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x7ae9e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x7ae9e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x7ae9eb` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 443 | `0x7ae9eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x7ae9eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x7ae9ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 446 | `0x7ae9f0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 447 | `0x7ae9f0` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 448 | `0x7ae9f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 449 | `0x7ae9f0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x7ae9f3` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 451 | `0x7ae9f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x7ae9f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x7ae9f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 454 | `0x7ae9fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 455 | `0x7ae9fb` | **INT_MULT** | `(unique, 0x100001eb, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Integer multiplication |
| 456 | `0x7ae9fb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x100001eb, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x7ae9fe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 458 | `0x7ae9fe` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 459 | `0x7ae9fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 460 | `0x7ae9fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x7aea01` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 462 | `0x7aea01` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 463 | `0x7aea01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 464 | `0x7aea01` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x7aea04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 466 | `0x7aea06` | **COPY** | `(unique, 0x1000016a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x7aea0a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 468 | `0x7aea0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 469 | `0x7aea0c` | **CBRANCH** | `` | `(ram, 0x7aea16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x7aea0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x7aea0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 472 | `0x7aea11` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x7aea11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 474 | `0x7aea11` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x7aea14` | **CBRANCH** | `` | `(ram, 0x7aea2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x7aea16` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 477 | `0x7aea16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 478 | `0x7aea18` | **CBRANCH** | `` | `(ram, 0x7aea22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x7aea1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x7aea1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x7aea1d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x7aea1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 483 | `0x7aea1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x7aea20` | **CBRANCH** | `` | `(ram, 0x7aea2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x7aea25` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x7aea25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 487 | `0x7aea25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x7aea28` | **CBRANCH** | `` | `(ram, 0x7aea3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x7aea2f` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x100003bd, 4), (const, 0x93, 4)` | Integer addition |
| 490 | `0x7aea2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 491 | `0x7aea2f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 492 | `0x7aea2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 493 | `0x7aea2f` | **CAST** | `(unique, 0x100003bd, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 494 | `0x7aea2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x7aea36` | **CBRANCH** | `` | `(ram, 0x7aea3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x7aea38` | **COPY** | `(unique, 0x10000169, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x7aea3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 498 | `0x7aea3f` | **MULTIEQUAL** | `(unique, 0x10000168, 1)` | `(unique, 0x1000016a, 1), (unique, 0x1000016a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x7aea46` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 500 | `0x7aea46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x7aea46` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 502 | `0x7aea46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7aea46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7aea46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7aea46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7aea46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7aea46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7aea46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7aea46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x7aea49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 511 | `0x7aea4b` | **CBRANCH** | `` | `(ram, 0x7aea83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x7aea50` | **CBRANCH** | `` | `(ram, 0x7aea83, 1), (unique, 0x10000168, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x7aea55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x7aea55` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x7aea58` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 516 | `0x7aea5b` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 517 | `0x7aea5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 518 | `0x7aea5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x7aea5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 520 | `0x7aea60` | **CBRANCH** | `` | `(ram, 0x7aea69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x7aea64` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 522 | `0x7aea64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7aea64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7aea64` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7aea64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7aea64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7aea64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7aea64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 529 | `0x7aea69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x7aea69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7aea69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x7aea6c` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 533 | `0x7aea6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 534 | `0x7aea6c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x7aea72` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 536 | `0x7aea78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 537 | `0x7aea7a` | **CBRANCH** | `` | `(ram, 0x7aea7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x7aea7c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| | | | | | |
| 539 | `0x7aea7f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x7aea81` | **BRANCH** | `` | `(ram, 0x7aea8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 541 | `0x7aea87` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 542 | `0x7aea87` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7aea87` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7aea87` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7aea87` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7aea87` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7aea87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7aea87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 549 | `0x7aea8e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x7aea8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x7aea8f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x7aea93` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 553 | `0x7aea93` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |