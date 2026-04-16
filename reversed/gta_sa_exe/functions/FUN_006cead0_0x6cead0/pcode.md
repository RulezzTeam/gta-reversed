# P-code Listing: `FUN_006cead0`

> **Function:** `FUN_006cead0` | **Entry:** `0x6cead0` | **Total ops:** 288

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006aab50` | `0x6aab50` | — | [method.md](../FUN_006aab50_0x6aab50/method.md) | No |
| `FUN_004c7d20` | `0x4c7d20` | — | [method.md](../FUN_004c7d20_0x4c7d20/method.md) | No |
| `FUN_006dbbb0` | `0x6dbbb0` | — | [method.md](../FUN_006dbbb0_0x6dbbb0/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059b0a0` | `0x59b0a0` | — | [method.md](../FUN_0059b0a0_0x59b0a0/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059b0e0` | `0x59b0e0` | — | [method.md](../FUN_0059b0e0_0x59b0e0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cead0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6cead2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848658, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6ceadd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6ceadd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6ceaec` | **CALL** | `` | `(ram, 0x6aab50, 8)` | Direct function call |
| 5 | `0x6ceaec` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6ceaec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000191, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6ceaec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6ceaec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6ceaec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6ceaec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6ceaec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6ceaec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6ceaec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6ceaec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6ceaec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6ceaec` | **COPY** | `(unique, 0x10000191, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6ceafc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6ceb04` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6ceb0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x6ceb17` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6ceb22` | **CALL** | `` | `(ram, 0x4c7d20, 8), (const, 0x1, 4), (unique, 0x7600, 4),...` | Direct function call |
| 22 | `0x6ceb22` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6ceb22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6ceb22` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6ceb22` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6ceb22` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6ceb22` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6ceb22` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6ceb22` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6ceb22` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6ceb22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6ceb22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6ceb22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6ceb22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6ceb3f` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x844, 4)` | Integer addition |
| 36 | `0x6ceb3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x6ceb3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6ceb48` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4), (const, 0x83c, 4)` | Integer addition |
| 39 | `0x6ceb48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x6ceb48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6ceb4e` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x688, 4)` | Integer addition |
| 42 | `0x6ceb4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x6ceb4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6ceb59` | **CALL** | `` | `(ram, 0x6dbbb0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 45 | `0x6ceb59` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6ceb59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6ceb59` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6ceb59` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6ceb59` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6ceb59` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6ceb59` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6ceb59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6ceb59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6ceb59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6ceb59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6ceb59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x6ceb60` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x6ceb69` | **CALL** | `` | `(ram, 0x4c7d20, 8), (const, 0x0, 4), (unique, 0x7600, 4),...` | Direct function call |
| 59 | `0x6ceb69` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6ceb69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6ceb69` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6ceb69` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6ceb69` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6ceb69` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6ceb69` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6ceb69` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6ceb69` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6ceb69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6ceb69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6ceb69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6ceb6e` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x4, 4), (const, 0x684, 4)` | Integer addition |
| 72 | `0x6ceb6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x6ceb6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6ceb74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x6ceb76` | **CBRANCH** | `` | `(ram, 0x6cebf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x6ceb7a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 77 | `0x6ceb82` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 78 | `0x6ceb82` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6ceb82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6ceb82` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6ceb82` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6ceb82` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6ceb82` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6ceb82` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6ceb82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6ceb82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6ceb82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6ceb82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6ceb82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6ceb82` | **COPY** | `(unique, 0x1000016d, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 91 | `0x6ceb82` | **COPY** | `(unique, 0x10000179, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 92 | `0x6ceb82` | **COPY** | `(unique, 0x10000185, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x6ceb87` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x4, 4), (const, 0x838, 4)` | Integer addition |
| 94 | `0x6ceb87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x6ceb87` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 96 | `0x6ceb87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6ceb8d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| 98 | `0x6ceb8d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x6ceb95` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| | | | | | |
| 100 | `0x6ceb9d` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 101 | `0x6ceba3` | **CALLOTHER** | `(unique, 0x100001a9, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 102 | `0x6ceba3` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100001a9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6cebb5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 104 | `0x6cebbe` | **CALL** | `` | `(ram, 0x59b0a0, 8), (unique, 0xa900, 4)` | Direct function call |
| 105 | `0x6cebbe` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6cebbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6cebbe` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6cebbe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6cebbe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6cebbe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6cebbe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6cebbe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6cebbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6cebbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6cebbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6cebbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x6cebc7` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000016d, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x6cebd7` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000179, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x6cebe3` | **FLOAT_ADD** | `(unique, 0x100000ca, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000185, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x6cebeb` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 121 | `0x6cebeb` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6cebeb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6cebeb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6cebeb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6cebeb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000b2, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6cebeb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000be, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6cebeb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000ca, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6cebeb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6cebeb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6cebeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6cebeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6cebeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x6cebf0` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x680, 4)` | Integer addition |
| 134 | `0x6cebf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x6cebf0` | **MULTIEQUAL** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (ram, 0x8d3454, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x6cebf0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6cebf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6cebf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6cebf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6cebf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6cebf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6cebf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6cebf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6cebf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6cebf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6cebf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6cebf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x6cebf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x6cebf8` | **CBRANCH** | `` | `(ram, 0x6cec6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x6cebfc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 151 | `0x6cec04` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 152 | `0x6cec04` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6cec04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6cec04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6cec04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6cec04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6cec04` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6cec04` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6cec04` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6cec04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6cec04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6cec04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6cec04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6cec04` | **COPY** | `(unique, 0x10000171, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 165 | `0x6cec04` | **COPY** | `(unique, 0x1000017d, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 166 | `0x6cec04` | **COPY** | `(unique, 0x10000189, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6cec09` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x840, 4)` | Integer addition |
| 168 | `0x6cec09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x6cec09` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 170 | `0x6cec09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6cec0f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| 172 | `0x6cec0f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x6cec17` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| | | | | | |
| 174 | `0x6cec1f` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 175 | `0x6cec25` | **CALLOTHER** | `(unique, 0x100001bb, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 176 | `0x6cec25` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100001bb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6cec38` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 178 | `0x6cec3a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 179 | `0x6cec3d` | **CALL** | `` | `(ram, 0x59b0a0, 8), (unique, 0xa900, 4)` | Direct function call |
| 180 | `0x6cec3d` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6cec3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6cec3d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6cec3d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6cec3d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6cec3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6cec3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6cec3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6cec3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6cec3d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x6cec4a` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000171, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x6cec56` | **FLOAT_ADD** | `(unique, 0x100000fa, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000017d, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x6cec62` | **FLOAT_ADD** | `(unique, 0x10000106, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000189, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x6cec6a` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 194 | `0x6cec6a` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6cec6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6cec6a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000ee, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6cec6a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000fa, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6cec6a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000106, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6cec6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6cec6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6cec6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6cec6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6cec6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x6cec6f` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x68c, 4)` | Integer addition |
| 205 | `0x6cec6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x6cec6f` | **MULTIEQUAL** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (ram, 0x8d3454, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6cec6f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6cec6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6cec6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6cec6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6cec6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6cec6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6cec6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6cec6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6cec6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6cec6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x6cec75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x6cec77` | **CBRANCH** | `` | `(ram, 0x6cece6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6cec7b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 220 | `0x6cec83` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 221 | `0x6cec83` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6cec83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6cec83` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6cec83` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6cec83` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6cec83` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6cec83` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6cec83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6cec83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6cec83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6cec83` | **COPY** | `(unique, 0x10000175, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 232 | `0x6cec83` | **COPY** | `(unique, 0x10000181, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 233 | `0x6cec83` | **COPY** | `(unique, 0x1000018d, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x6cec92` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x9a0, 4)` | Integer addition |
| 235 | `0x6cec92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 236 | `0x6cec92` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(ram, 0x8d3454, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 237 | `0x6cec92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x6cecb4` | **CALL** | `` | `(ram, 0x59b0e0, 8), (unique, 0x10000159, 4)` | Direct function call |
| 239 | `0x6cecb4` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6cecb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6cecb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6cecb4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6cecb4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6cecb4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6cecb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6cecb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6cecb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6cecb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x6cecbd` | **FLOAT_ADD** | `(unique, 0x1000012a, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000175, 4)` | Floating-point addition |
| | | | | | |
| 250 | `0x6ceccd` | **FLOAT_ADD** | `(unique, 0x10000136, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000181, 4)` | Floating-point addition |
| | | | | | |
| 251 | `0x6cecd9` | **FLOAT_ADD** | `(unique, 0x10000142, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000018d, 4)` | Floating-point addition |
| | | | | | |
| 252 | `0x6cece1` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 253 | `0x6cece1` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6cece1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6cece1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000012a, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6cece1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000136, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6cece1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000142, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6cece1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6cece1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6cece1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6cece1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6cece1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x6cece6` | **MULTIEQUAL** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (ram, 0x8d3454, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6cece6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6cece6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6cece6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6cece6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6cece6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6cece6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6cece6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6cece6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x6cecea` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x6cecf2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 274 | `0x6cecf2` | **INDIRECT** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6cecf2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6cecf2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6cecf2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6cecf2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6cecf2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6cecf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6cecf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6cecf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6cecf2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x6cecfc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x6ced07` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 286 | `0x6ced07` | **COPY** | `(ram, 0x8d3454, 4)` | `(ram, 0x8d3454, 4)` | Direct copy/assignment of a value |
| 287 | `0x6ced07` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |