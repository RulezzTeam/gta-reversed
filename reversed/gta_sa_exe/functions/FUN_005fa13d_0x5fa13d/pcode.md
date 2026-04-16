# P-code Listing: `FUN_005fa13d`

> **Function:** `FUN_005fa13d` | **Entry:** `0x5fa13d` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0065c430` | `0x65c430` | — | [method.md](../FUN_0065c430_0x65c430/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_005f7540` | `0x5f7540` | — | [method.md](../FUN_005f7540_0x5f7540/method.md) | No |
| `FUN_0061a3a0` | `0x61a3a0` | — | [method.md](../FUN_0061a3a0_0x61a3a0/method.md) | No |
| `FUN_0065c4d0` | `0x65c4d0` | — | [method.md](../FUN_0065c4d0_0x65c4d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa143` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x5fa143` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5fa150` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x5fa150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5fa150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5fa153` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5fa156` | **CBRANCH** | `` | `(ram, 0x5fa27a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5fa15c` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x5fa15c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5fa15c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5fa15f` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 11 | `0x5fa15f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5fa15f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5fa162` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5fa167` | **CBRANCH** | `` | `(ram, 0x5fa27a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5fa16d` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x5fa16d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5fa16d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5fa170` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5fa172` | **CBRANCH** | `` | `(ram, 0x5fa179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5fa174` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 21 | `0x5fa174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5fa177` | **BRANCH** | `` | `(ram, 0x5fa17c, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x5fa179` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x5fa179` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5fa17c` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x5fa17c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5fa17c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5fa17c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5fa17f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5fa181` | **CBRANCH** | `` | `(ram, 0x5fa188, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5fa183` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 32 | `0x5fa183` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5fa186` | **BRANCH** | `` | `(ram, 0x5fa18b, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x5fa188` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x5fa188` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5fa18b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5fa18b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5fa18b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5fa18e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5fa18e` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 41 | `0x5fa18e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5fa191` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5fa191` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5fa194` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5fa194` | **FLOAT_SUB** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 46 | `0x5fa194` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5fa197` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x5fa199` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 49 | `0x5fa199` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x5fa19d` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x1000007e, 4), (unique, 0x1000007e, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x5fa1a1` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000a6, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x5fa1a3` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000076, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x5fa1a7` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x5fa1a9` | **FLOAT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000006e, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x5fa1b7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005a, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 56 | `0x5fa1bc` | **CBRANCH** | `` | `(ram, 0x5fa27a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5fa1c2` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 58 | `0x5fa1c2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5fa1c9` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5fa1d1` | **COPY** | `(unique, 0x10000141, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5fa1d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 62 | `0x5fa1d6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5fa1d6` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5fa1d6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000141, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5fa1d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5fa1d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x5fa1d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x5fa1da` | **CBRANCH** | `` | `(ram, 0x5fa260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5fa1e0` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 70 | `0x5fa1e0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5fa1e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5fa1e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x5fa1f0` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 74 | `0x5fa1f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5fa1f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5fa206` | **CALL** | `` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 77 | `0x5fa206` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5fa206` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5fa206` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x5fa217` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 81 | `0x5fa217` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5fa217` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5fa217` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x5fa224` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 85 | `0x5fa228` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x5fa238` | **CALL** | `` | `(ram, 0x5f7540, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 87 | `0x5fa238` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5fa238` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5fa238` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x5fa24a` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 91 | `0x5fa24a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5fa24a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5fa24a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5fa25b` | **CALL** | `` | `(ram, 0x65c4d0, 8)` | Direct function call |
| 95 | `0x5fa25b` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5fa25b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5fa25b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x5fa260` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5fa260` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5fa260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x5fa268` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x5fa26b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 103 | `0x5fa26b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x5fa274` | **CBRANCH** | `` | `(ram, 0x5fa1d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5fa27a` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5fa27a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x5fa280` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5fa282` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5fa28d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0x5fa28d` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 111 | `0x5fa28d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |