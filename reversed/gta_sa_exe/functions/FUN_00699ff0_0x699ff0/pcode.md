# P-code Listing: `FUN_00699ff0`

> **Function:** `FUN_00699ff0` | **Entry:** `0x699ff0` | **Total ops:** 304

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| float[4] | float[4 | — |
| float[5] | float[5 | — |
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x699fff` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(stack, 0x14, 4), (const, 0x38, 4)` | Integer addition |
| 1 | `0x699fff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x699fff` | **FLOAT_SUB** | `(unique, 0x10000022, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3 | `0x699fff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x69a002` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 5 | `0x69a00d` | **CBRANCH** | `` | `(ram, 0x69a011, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x69a00f` | **FLOAT_NEG** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000022, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 7 | `0x69a011` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000026, 4), (const, 0x40e00000, 4)` | Floating-point less-than |
| 8 | `0x69a011` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (unique, 0x1000002a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x69a01c` | **CBRANCH** | `` | `(ram, 0x69a32e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x69a02c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x69a02e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x69a02e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x69a031` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x69a03a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x69a044` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x69a04c` | **CALL** | `(unique, 0x10000383, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 17 | `0x69a04c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x69a04c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69a04c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69a04c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x69a04c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x69a04c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x69a04c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x69a04c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x69a04c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x69a051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x69a053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x69a053` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x69a056` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x69a056` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x69a064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x69a06a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x69a077` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x69a077` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x69a07a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x69a084` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x69a08c` | **CALL** | `(unique, 0x10000387, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 38 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x69a08c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x69a08c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x69a091` | **LOAD** | `(unique, 0x1000038b, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 51 | `0x69a091` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x69a093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x69a093` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x69a09a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x69a09a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x69a09d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x69a0a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x69a0b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x69a0b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x69a0b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x69a0bd` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x69a0c5` | **CALL** | `(unique, 0x1000038f, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 63 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x69a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x69a0c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x69a0ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x69a0cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x69a0cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x69a0cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x69a0cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x69a0d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x69a0e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x69a0f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x69a0f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x69a0f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x69a0ff` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x69a107` | **CALL** | `(unique, 0x10000393, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 90 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x69a107` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x69a107` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x69a107` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x69a10c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x69a10e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x69a10e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x69a111` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x69a118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x69a118` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x69a11e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x69a122` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x69a126` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x69a128` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x69a12c` | **COPY** | `(unique, 0x1000034b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x69a130` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 120 | `0x69a130` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x69a130` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000034b, 4), (unique, 0x1000034f, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x69a130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x69a130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x69a130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x69a130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x69a132` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 127 | `0x69a133` | **FLOAT_SUB** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x69a13a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x69a140` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x69a140` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x69a143` | **FLOAT_SUB** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 132 | `0x69a14c` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000ce, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x69a150` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000092, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x69a152` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000c6, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x69a154` | **FLOAT_SQRT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000aa, 4)` | Floating-point square root |
| | | | | | |
| 136 | `0x69a15a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 137 | `0x69a15a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x69a15a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x69a15a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x69a15a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x69a15a` | **PTRSUB** | `(unique, 0x10000303, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x69a15a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000303, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x69a15e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 144 | `0x69a15e` | **CBRANCH** | `` | `(ram, 0x69a130, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 145 | `0x69a15e` | **COPY** | `(unique, 0x1000034f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x69a16a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | Floating-point less-than |
| | | | | | |
| 147 | `0x69a173` | **CBRANCH** | `` | `(ram, 0x69a180, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x69a17c` | **COPY** | `(unique, 0x10000353, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x69a180` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x69a180` | **MULTIEQUAL** | `(unique, 0x100000fa, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10000353, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x69a184` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x100000fa, 4)` | Floating-point less-than |
| | | | | | |
| 152 | `0x69a18b` | **CBRANCH** | `` | `(ram, 0x69a198, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x69a18f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x69a194` | **COPY** | `(unique, 0x10000357, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x69a198` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x69a198` | **MULTIEQUAL** | `(unique, 0x10000106, 4)` | `(unique, 0x100000fa, 4), (unique, 0x10000357, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x69a19c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000106, 4)` | Floating-point less-than |
| | | | | | |
| 158 | `0x69a1a5` | **CBRANCH** | `` | `(ram, 0x69a1ac, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x69a1a7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x69a1ac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x69a1b3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x69a1b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x69a1c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 164 | `0x69a1c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x69a1c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x7600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x69a1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x69a1c2` | **CBRANCH** | `` | `(ram, 0x69a31e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 183 | `0x69a1c2` | **COPY** | `(unique, 0x10000363, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x69a1c8` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 185 | `0x69a1cb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 186 | `0x69a1ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x69a1d0` | **CBRANCH** | `` | `(ram, 0x69a31e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x69a1d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x69a1d9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 190 | `0x69a1d9` | **CBRANCH** | `` | `(ram, 0x69a31e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x69a1df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 192 | `0x69a1df` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x69a1df` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x69a1df` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000313, 4), (unique, 0x10000337, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x69a1e3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x24, 4)` | Floating-point less-than |
| | | | | | |
| 196 | `0x69a1ef` | **CBRANCH** | `` | `(ram, 0x69a31e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x69a1f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 198 | `0x69a1f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x69a1f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x69a1fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x69a1fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x69a203` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 203 | `0x69a206` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 204 | `0x69a20c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 205 | `0x69a20c` | **PTRSUB** | `(unique, 0x100002c7, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x69a20c` | **INT_MULT** | `(unique, 0x1000031b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 207 | `0x69a20c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002c7, 4), (unique, 0x1000031b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x69a218` | **FLOAT_SUB** | `(unique, 0x10000143, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 209 | `0x69a230` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x69a230` | **PTRSUB** | `(unique, 0x1000032b, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x69a230` | **INT_MULT** | `(unique, 0x1000033f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 212 | `0x69a230` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x1000033f, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x69a230` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4), (unique, 0x10000343, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x69a233` | **FLOAT_SUB** | `(unique, 0x1000014f, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 215 | `0x69a23b` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 216 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x69a23b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x69a23b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x69a23b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x69a23b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x69a23b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x69a244` | **FLOAT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000143, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 233 | `0x69a250` | **FLOAT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x1000014f, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x69a25c` | **FLOAT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 235 | `0x69a268` | **FLOAT_SUB** | `(unique, 0x10000183, 4)` | `(unique, 0x1000015f, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 236 | `0x69a27f` | **FLOAT_SUB** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000016b, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 237 | `0x69a292` | **FLOAT_SUB** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000177, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 238 | `0x69a2b5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 239 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000035b, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000035f, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000019b, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x69a2b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x69a2b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x69a2b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x69a2b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x69a2b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x69a2b5` | **COPY** | `(unique, 0x1000035b, 4)` | `(unique, 0x10000183, 4)` | Direct copy/assignment of a value |
| 256 | `0x69a2b5` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0x1000018f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x69a2be` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000183, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x69a2c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x69a2cd` | **FLOAT_MULT** | `(unique, 0x100001d3, 4)` | `(unique, 0x1000018f, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x69a2d7` | **COPY** | `(unique, 0x100001fb, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x69a2dd` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x69a2e3` | **FLOAT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001ab, 4), (unique, 0x1000015f, 4)` | Floating-point addition |
| | | | | | |
| 263 | `0x69a2eb` | **FLOAT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001d3, 4), (unique, 0x1000016b, 4)` | Floating-point addition |
| | | | | | |
| 264 | `0x69a2f7` | **FLOAT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x10000177, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 265 | `0x69a2ff` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 266 | `0x69a2ff` | **CBRANCH** | `` | `(ram, 0x69a31e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 267 | `0x69a2ff` | **COPY** | `(unique, 0x10000373, 4)` | `(unique, 0x100001fb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x69a308` | **INT_MULT** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 269 | `0x69a308` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x100002d7, 4), (const, 0x1, 4)` | Integer addition |
| 270 | `0x69a308` | **PTRADD** | `(unique, 0x10000397, 4)` | `(stack, 0x4, 4), (unique, 0x100002db, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 271 | `0x69a308` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x69a310` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 273 | `0x69a316` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 274 | `0x69a316` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x69a319` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 276 | `0x69a319` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x69a31c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 278 | `0x69a31c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 279 | `0x69a31c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 280 | `0x69a31c` | **COPY** | `(unique, 0x10000377, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x69a31e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 282 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x69a31e` | **MULTIEQUAL** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000363, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x69a31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x69a31e` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000037b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x69a31f` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x69a325` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000039b, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 301 | `0x69a325` | **CBRANCH** | `` | `(ram, 0x69a1c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 302 | `0x69a325` | **CAST** | `(unique, 0x1000039b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x69a332` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |