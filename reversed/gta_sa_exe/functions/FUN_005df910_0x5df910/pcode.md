# P-code Listing: `FUN_005df910`

> **Function:** `FUN_005df910` | **Entry:** `0x5df910` | **Total ops:** 714

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `thunk_FUN_004019fc` | `0x6b7150` | — | [method.md](../thunk_FUN_004019fc_0x6b7150/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059acf0` | `0x59acf0` | — | [method.md](../FUN_0059acf0_0x59acf0/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_0059b2c0` | `0x59b2c0` | — | [method.md](../FUN_0059b2c0_0x59b2c0/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059ae70` | `0x59ae70` | — | [method.md](../FUN_0059ae70_0x59ae70/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059b390` | `0x59b390` | — | [method.md](../FUN_0059b390_0x59b390/method.md) | No |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df916` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5df918` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d893, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5df91d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5df91d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5df930` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5df935` | **CBRANCH** | `` | `(ram, 0x5dfcc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5df93b` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 7 | `0x5df93b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5df93b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5df941` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 10 | `0x5df941` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5df941` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5df941` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5df945` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x5df945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5df945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5df949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 17 | `0x5df949` | **PTRSUB** | `(unique, 0x100001da, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x5df949` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001da, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5df955` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 20 | `0x5df955` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5df955` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000224, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5df955` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5df955` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5df955` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5df955` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5df955` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5df955` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5df955` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5df955` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5df955` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5df955` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5df965` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5df96d` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5df975` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 35 | `0x5df975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x5df975` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5df97b` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 38 | `0x5df97b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x5df97b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 40 | `0x5df97b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5df981` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5df989` | **CBRANCH** | `` | `(ram, 0x5df9e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5df98b` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 44 | `0x5df98b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5df98b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 46 | `0x5df98b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5df98f` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 48 | `0x5df98f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5df98f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5df992` | **CBRANCH** | `` | `(ram, 0x5df997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5df994` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5df997` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 53 | `0x5df997` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x5df99d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5df99d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5df9a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5df9a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5df9ab` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 59 | `0x5df9ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x5df9ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5df9b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x5df9b4` | **CBRANCH** | `` | `(ram, 0x5df9c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5df9b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x5df9b9` | **CBRANCH** | `` | `(ram, 0x5df9c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5df9bf` | **FLOAT_NEG** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 66 | `0x5df9c5` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 67 | `0x5df9c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x5df9c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 69 | `0x5df9c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5df9c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5df9cc` | **CBRANCH** | `` | `(ram, 0x5dfa24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5df9ce` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x17200, 4), (const, 0x814, 4)` | Integer addition |
| 73 | `0x5df9ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x5df9ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5df9d4` | **FLOAT_ABS** | `(unique, 0x100000a0, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 76 | `0x5df9d6` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x5df9dc` | **FLOAT_SUB** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a4, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x5df9e4` | **BRANCH** | `` | `(ram, 0x5dfa24, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x5df9e6` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 80 | `0x5df9e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x5df9e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 82 | `0x5df9e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5df9ec` | **CBRANCH** | `` | `(ram, 0x5dfa4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5df9ee` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 85 | `0x5df9ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x5df9ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 87 | `0x5df9ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5df9f5` | **CBRANCH** | `` | `(ram, 0x5dfa80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5df9fb` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 90 | `0x5df9fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x5df9fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 92 | `0x5df9fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5dfa02` | **CBRANCH** | `` | `(ram, 0x5dfa80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5dfa04` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 95 | `0x5dfa04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5dfa04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 97 | `0x5dfa04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5dfa08` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 99 | `0x5dfa08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x5dfa08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5dfa0b` | **CBRANCH** | `` | `(ram, 0x5dfa10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5dfa0d` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x5dfa10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 104 | `0x5dfa10` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x5dfa16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x5dfa16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x5dfa1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5dfa1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x5dfa24` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 110 | `0x5dfa24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x5dfa24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 112 | `0x5dfa24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5dfa24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5dfa24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a8, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5dfa24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5dfa2c` | **CBRANCH** | `` | `(ram, 0x5dfa9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5dfa2e` | **CALL** | `` | `(ram, 0x6b7150, 8)` | Direct function call |
| 118 | `0x5dfa2e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5dfa2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5dfa2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x5dfa33` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 135 | `0x5dfa33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x5dfa33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5dfa39` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x5cc, 4)` | Integer addition |
| | | | | | |
| 138 | `0x5dfa44` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x4, 4)` | Direct function call |
| 139 | `0x5dfa44` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5dfa44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5dfa44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5dfa44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5dfa44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5dfa44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x5dfa49` | **BRANCH** | `` | `(ram, 0x5dfb1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x5dfa4e` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x17200, 4), (const, 0x468, 4)` | Integer addition |
| 157 | `0x5dfa4e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x5dfa4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 159 | `0x5dfa4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x5dfa54` | **CBRANCH** | `` | `(ram, 0x5dfa78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x5dfa56` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 162 | `0x5dfa56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x5dfa56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5dfa59` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 165 | `0x5dfa59` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x5dfa5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x5dfa66` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 168 | `0x5dfa66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x5dfa66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x5dfa69` | **FLOAT_NEG** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 171 | `0x5dfa6f` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 172 | `0x5dfa6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x5dfa6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x5dfa76` | **BRANCH** | `` | `(ram, 0x5dfa20, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x5dfa78` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 176 | `0x5dfa78` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x5dfa78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 178 | `0x5dfa78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x5dfa7e` | **CBRANCH** | `` | `(ram, 0x5dfa04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x5dfa80` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 181 | `0x5dfa80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x5dfa80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x5dfa83` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 184 | `0x5dfa83` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5dfa86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x5dfa8c` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 187 | `0x5dfa8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x5dfa8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5dfa93` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 190 | `0x5dfa93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x5dfa93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5dfa9a` | **BRANCH** | `` | `(ram, 0x5dfa24, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x5dfa9c` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 194 | `0x5dfa9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x5dfa9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x214, 2)` | Integer equality comparison (==) |
| 196 | `0x5dfa9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5dfaa2` | **CBRANCH** | `` | `(ram, 0x5dfb1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x5dfaa4` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x17200, 4), (const, 0x64c, 4)` | Integer addition |
| 199 | `0x5dfaa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x5dfaa4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5dfaaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x5dfaac` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x5dfab4` | **CBRANCH** | `` | `(ram, 0x5dfad6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x5dfab6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 205 | `0x5dfac0` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 206 | `0x5dfac0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5dfac0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5dfac0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5dfac0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5dfac0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5dfac0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x5dfacd` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x5dfad1` | **CALL** | `` | `(ram, 0x59acf0, 8)` | Direct function call |
| 224 | `0x5dfad1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5dfad1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5dfad1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5dfad1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5dfad1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5dfad1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x5dfad6` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5dfad6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5dfad6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x5dfadb` | **FLOAT_NEG** | `(unique, 0x100000fa, 4)` | `(stack, 0xffffffffffffff48, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 257 | `0x5dfae8` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 258 | `0x5dfae8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5dfae8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5dfae8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5dfae8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5dfae8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5dfae8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x5dfaed` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 275 | `0x5dfaed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 276 | `0x5dfaed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x5dfaf3` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x17200, 4), (const, 0x94c, 4)` | Integer addition |
| 278 | `0x5dfaf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x5dfaf3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x5dfafe` | **CALL** | `` | `(ram, 0x59b2c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 281 | `0x5dfafe` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5dfafe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5dfafe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5dfafe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5dfafe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5dfafe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x5dfb07` | **FLOAT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff4...` | Floating-point addition |
| | | | | | |
| 298 | `0x5dfb0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x5dfb18` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7600, 4)` | Direct function call |
| 300 | `0x5dfb18` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5dfb18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000011a, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5dfb18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5dfb18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5dfb18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5dfb18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x5dfb1d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5dfb1d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5dfb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5dfb1d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x5dfb22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x5dfb27` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x5dfb2f` | **CALL** | `(unique, 0x100002a4, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 336 | `0x5dfb2f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5dfb2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5dfb2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5dfb2f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x5dfb3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 354 | `0x5dfb3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x5dfb3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x5dfb40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x5dfb40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x5dfb47` | **FLOAT_ADD** | `(unique, 0x1000013e, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 359 | `0x5dfb68` | **FLOAT_ADD** | `(unique, 0x1000014a, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 360 | `0x5dfb7a` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 361 | `0x5dfb85` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 362 | `0x5dfb85` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5dfb85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x17200, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000013e, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000014a, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5dfb85` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000156, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5dfb85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5dfb85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5dfb85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x5dfb8a` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 382 | `0x5dfb8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x5dfb8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x5dfb90` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 385 | `0x5dfb90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 386 | `0x5dfb90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x5dfb96` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 388 | `0x5dfb96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 389 | `0x5dfb96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x5dfba0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x5dfba3` | **CBRANCH** | `` | `(ram, 0x5dfc69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x5dfba9` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x17200, 4), (const, 0x468, 4)` | Integer addition |
| 393 | `0x5dfba9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x5dfba9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 395 | `0x5dfba9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x5dfbaf` | **CBRANCH** | `` | `(ram, 0x5dfc10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x5dfbb1` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 398 | `0x5dfbb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x5dfbb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x5dfbb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x5dfbb6` | **CBRANCH** | `` | `(ram, 0x5dfbc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x5dfbb8` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 403 | `0x5dfbb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x5dfbb8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 405 | `0x5dfbb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x5dfbbb` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 407 | `0x5dfbbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x5dfbbb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 409 | `0x5dfbbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x5dfbbe` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 411 | `0x5dfbc2` | **CALLOTHER** | `(unique, 0x10000308, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 412 | `0x5dfbc2` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000308, 10)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x5dfbc4` | **BRANCH** | `` | `(ram, 0x5dfbc9, 1)` | Unconditional jump to target address |
| | | | | | |
| 414 | `0x5dfbc6` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 415 | `0x5dfbc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x5dfbc6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 417 | `0x5dfbc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x5dfbc9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 419 | `0x5dfbc9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 420 | `0x5dfbc9` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x5dfbd9` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 422 | `0x5dfbd9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 423 | `0x5dfbd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 424 | `0x5dfbd9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5dfbd9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5dfbd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x5dfbdf` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 428 | `0x5dfbdf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5dfbdf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5dfbdf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x5dfbed` | **CALL** | `` | `(ram, 0x59b390, 8), (const, 0xbfc90fdb, 4)` | Direct function call |
| 448 | `0x5dfbed` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5dfbed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5dfbed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5dfbed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5dfbed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5dfbed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x5dfbf6` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| | | | | | |
| 468 | `0x5dfbfc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 469 | `0x5dfc09` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7600, 4)` | Direct function call |
| 470 | `0x5dfc09` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5dfc09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000186, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5dfc09` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5dfc09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5dfc09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5dfc09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x5dfc0e` | **BRANCH** | `` | `(ram, 0x5dfc87, 1)` | Unconditional jump to target address |
| | | | | | |
| 490 | `0x5dfc10` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 491 | `0x5dfc10` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 492 | `0x5dfc10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 493 | `0x5dfc10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x5dfc16` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 495 | `0x5dfc16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x5dfc16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x5dfc19` | **CBRANCH** | `` | `(ram, 0x5dfc6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x5dfc1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 499 | `0x5dfc1d` | **CBRANCH** | `` | `(ram, 0x5dfc2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x5dfc1f` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 501 | `0x5dfc1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x5dfc1f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 503 | `0x5dfc1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x5dfc22` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 505 | `0x5dfc22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x5dfc22` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 507 | `0x5dfc22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x5dfc25` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 509 | `0x5dfc29` | **CALLOTHER** | `(unique, 0x100002ea, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 510 | `0x5dfc29` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100002ea, 10)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x5dfc2b` | **BRANCH** | `` | `(ram, 0x5dfc30, 1)` | Unconditional jump to target address |
| | | | | | |
| 512 | `0x5dfc2d` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 513 | `0x5dfc2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x5dfc2d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 515 | `0x5dfc2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x5dfc30` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 517 | `0x5dfc30` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 518 | `0x5dfc30` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 519 | `0x5dfc40` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 520 | `0x5dfc40` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 521 | `0x5dfc40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 522 | `0x5dfc40` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5dfc40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5dfc40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x5dfc46` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 526 | `0x5dfc46` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5dfc46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5dfc46` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5dfc46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5dfc46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5dfc46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x5dfc54` | **CALL** | `` | `(ram, 0x59b390, 8), (const, 0x3fc90fdb, 4)` | Direct function call |
| 546 | `0x5dfc54` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5dfc54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5dfc54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5dfc54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5dfc54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5dfc54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x5dfc59` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 566 | `0x5dfc62` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7600, 4)` | Direct function call |
| 567 | `0x5dfc62` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5dfc62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5dfc62` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5dfc62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5dfc62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5dfc62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x5dfc67` | **BRANCH** | `` | `(ram, 0x5dfc87, 1)` | Unconditional jump to target address |
| | | | | | |
| 587 | `0x5dfc69` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 588 | `0x5dfc69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x5dfc69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x5dfc6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 591 | `0x5dfc6c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 592 | `0x5dfc6e` | **CBRANCH** | `` | `(ram, 0x5dfc7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x5dfc70` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 594 | `0x5dfc70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x5dfc70` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 596 | `0x5dfc70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x5dfc73` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 598 | `0x5dfc73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x5dfc73` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 600 | `0x5dfc73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x5dfc76` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 602 | `0x5dfc7a` | **CALLOTHER** | `(unique, 0x100002d0, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 603 | `0x5dfc7a` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100002d0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x5dfc7c` | **BRANCH** | `` | `(ram, 0x5dfc81, 1)` | Unconditional jump to target address |
| | | | | | |
| 605 | `0x5dfc7e` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 606 | `0x5dfc7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x5dfc7e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 608 | `0x5dfc7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x5dfc81` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 610 | `0x5dfc81` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 611 | `0x5dfc81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 612 | `0x5dfc81` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x5dfc81` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5dfc81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5dfc81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x5dfc87` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 617 | `0x5dfc87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 618 | `0x5dfc87` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5dfc87` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5dfc87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5dfc87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x5dfc8d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 639 | `0x5dfc94` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(register, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 640 | `0x5dfc94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 641 | `0x5dfc94` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5dfc94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5dfc94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x5dfc9a` | **CALL** | `` | `(ram, 0x54f610, 8), (unique, 0x7600, 4)` | Direct function call |
| 645 | `0x5dfc9a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5dfc9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5dfc9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x5dfca3` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 665 | `0x5dfcab` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 666 | `0x5dfcab` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5dfcab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5dfcab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5dfcab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5dfcab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5dfcab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x5dfcb4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x5dfcbf` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 687 | `0x5dfcbf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5dfcbf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5dfcbf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 706 | `0x5dfcc4` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x5dfccc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x5dfcd9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 709 | `0x5dfcd9` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 710 | `0x5dfcd9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 711 | `0x5dfcd9` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 712 | `0x5dfcd9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 713 | `0x5dfcd9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |