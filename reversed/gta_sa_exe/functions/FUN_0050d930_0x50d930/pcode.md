# P-code Listing: `FUN_0050d930`

> **Function:** `FUN_0050d930` | **Entry:** `0x50d930` | **Total ops:** 286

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059b120` | `0x59b120` | — | [method.md](../FUN_0059b120_0x59b120/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50d936` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x50d936` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x50d93c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x50d93c` | **FLOAT_SUB** | `(unique, 0x10000043, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4 | `0x50d93c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x50d942` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x50d944` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x50d944` | **FLOAT_DIV** | `(unique, 0x100000a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 8 | `0x50d944` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x50d947` | **FLOAT_ABS** | `(unique, 0x1000009f, 4)` | `(unique, 0x100000a3, 4)` | Floating-point absolute value |
| | | | | | |
| 10 | `0x50d949` | **FLOAT_MULT** | `(unique, 0x1000004b, 4)` | `(unique, 0x1000009f, 4), (unique, 0x10000043, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x50d94b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x50d94b` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x1000004b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 13 | `0x50d94b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x50d955` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x50d955` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x50d958` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x50d958` | **FLOAT_DIV** | `(unique, 0x1000008b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 18 | `0x50d958` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x50d95b` | **FLOAT_ABS** | `(unique, 0x10000087, 4)` | `(unique, 0x1000008b, 4)` | Floating-point absolute value |
| | | | | | |
| 20 | `0x50d95d` | **FLOAT_MULT** | `(unique, 0x10000057, 4)` | `(unique, 0x10000087, 4), (unique, 0x10000043, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x50d95f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x50d95f` | **FLOAT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000057, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 23 | `0x50d95f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x50d969` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x50d969` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x50d96c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x50d96c` | **FLOAT_DIV** | `(unique, 0x10000073, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 28 | `0x50d96c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x50d96f` | **FLOAT_ABS** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000073, 4)` | Floating-point absolute value |
| | | | | | |
| 30 | `0x50d971` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000043, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x50d973` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x50d973` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 33 | `0x50d973` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x50d97f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x50d989` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 36 | `0x50d98c` | **CBRANCH** | `` | `(ram, 0x50d99e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x50d98e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x50d98e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x50d999` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 40 | `0x50d99c` | **CBRANCH** | `` | `(ram, 0x50d9bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x50d99e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x50d9a0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x50d9ab` | **CBRANCH** | `` | `(ram, 0x50d9c8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x50d9ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x50d9ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x50d9b0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x50d9bb` | **CBRANCH** | `` | `(ram, 0x50d9c8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x50d9c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x50d9c1` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x10000097, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 50 | `0x50d9c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x50d9c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x50d9c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000097, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x50d9c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x50d9d3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 55 | `0x50d9d6` | **CBRANCH** | `` | `(ram, 0x50d9e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x50d9d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x50d9d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x50d9e3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 59 | `0x50d9e6` | **CBRANCH** | `` | `(ram, 0x50da08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x50d9e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x50d9e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x50d9eb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 63 | `0x50d9f6` | **CBRANCH** | `` | `(ram, 0x50da13, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x50d9f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x50d9f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x50d9fb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x50da06` | **CBRANCH** | `` | `(ram, 0x50da13, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x50da0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x50da0c` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x1000007f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 70 | `0x50da0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x50da13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x50da13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000007f, 4), (unique, 0x1000007f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x50da13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x50da1e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 75 | `0x50da21` | **CBRANCH** | `` | `(ram, 0x50da33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x50da23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x50da23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x50da2e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 79 | `0x50da31` | **CBRANCH** | `` | `(ram, 0x50da53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x50da33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x50da33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x50da36` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 83 | `0x50da41` | **CBRANCH** | `` | `(ram, 0x50da5e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x50da43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x50da43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x50da46` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 87 | `0x50da51` | **CBRANCH** | `` | `(ram, 0x50da5e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x50da57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x50da57` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x10000067, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 90 | `0x50da57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x50da5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x50da5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000067, 4), (unique, 0x10000067, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x50da5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x50da65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 95 | `0x50da6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x50da6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x50da71` | **INT2FLOAT** | `(unique, 0x1000015b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 98 | `0x50da79` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x1000015b, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x50da83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 100 | `0x50da88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x50da88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x50da8f` | **INT2FLOAT** | `(unique, 0x1000016b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 103 | `0x50da97` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(unique, 0x1000016b, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x50daa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 105 | `0x50daaa` | **INT2FLOAT** | `(unique, 0x100001cf, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 106 | `0x50daae` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(unique, 0x100001cf, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x50dab4` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x50dab8` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x50dac0` | **FLOAT_MULT** | `(unique, 0x100001d7, 4)` | `(unique, 0x10000167, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x50dac4` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d7, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x50dacc` | **FLOAT_MULT** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000157, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x50dad0` | **FLOAT_MULT** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000022b, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x50dad4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x50dade` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 115 | `0x50dae1` | **CBRANCH** | `` | `(ram, 0x50daed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x50dae5` | **FLOAT_MULT** | `(unique, 0x1000019b, 4)` | `(unique, 0x1000017f, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x50daed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x50daed` | **MULTIEQUAL** | `(unique, 0x10000193, 4)` | `(unique, 0x1000017f, 4), (unique, 0x1000019b, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x50daed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x50daf8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 121 | `0x50dafb` | **CBRANCH** | `` | `(ram, 0x50db07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x50daff` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001db, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x50db07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x50db07` | **MULTIEQUAL** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x50db07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x50db12` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 127 | `0x50db15` | **CBRANCH** | `` | `(ram, 0x50db1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x50db17` | **FLOAT_MULT** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000022f, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x50db1d` | **MULTIEQUAL** | `(unique, 0x1000026b, 4)` | `(unique, 0x1000022f, 4), (unique, 0x1000026f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x50db20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x50db20` | **FLOAT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x10000193, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 132 | `0x50db20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x50db23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 134 | `0x50db23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x50db26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x50db26` | **FLOAT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x100001f3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 137 | `0x50db26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x50db29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 139 | `0x50db29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x50db2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x50db2c` | **FLOAT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x1000026b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 142 | `0x50db2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x50db2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 144 | `0x50db2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x50db44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 146 | `0x50db49` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 147 | `0x50db4f` | **INT2FLOAT** | `(unique, 0x100002d7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 148 | `0x50db53` | **CBRANCH** | `` | `(ram, 0x50db5b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x50db55` | **FLOAT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002d7, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x50db5b` | **MULTIEQUAL** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002d7, 4), (unique, 0x100002c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x50db5b` | **FLOAT_MULT** | `(unique, 0x100002cf, 4)` | `(unique, 0x100002cb, 4), (const, 0x3cf5c290, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x50db6f` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 153 | `0x50db76` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 154 | `0x50db97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 155 | `0x50db9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x50dba1` | **CBRANCH** | `` | `(ram, 0x50dc74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x50dba7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x50dba7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x50dbad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x50dbad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x50dbb3` | **FLOAT_NEG** | `(unique, 0x100002f3, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 162 | `0x50dbbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 163 | `0x50dbc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x50dbc2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x50dbcc` | **INT2FLOAT** | `(unique, 0x10000303, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 166 | `0x50dbd4` | **FLOAT_MULT** | `(unique, 0x100002ff, 4)` | `(unique, 0x10000303, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x50dbde` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x50dbde` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x50dbe4` | **FLOAT_NEG** | `(unique, 0x1000030b, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 170 | `0x50dbea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 171 | `0x50dbef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x50dbef` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x50dbf9` | **INT2FLOAT** | `(unique, 0x1000031b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 174 | `0x50dc01` | **FLOAT_MULT** | `(unique, 0x10000317, 4)` | `(unique, 0x1000031b, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x50dc0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x50dc0b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x50dc11` | **FLOAT_NEG** | `(unique, 0x10000323, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 178 | `0x50dc17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 179 | `0x50dc20` | **INT2FLOAT** | `(unique, 0x1000036b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 180 | `0x50dc24` | **FLOAT_MULT** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000036b, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x50dc2e` | **FLOAT_SUB** | `(unique, 0x1000035f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000323, 4)` | Floating-point subtraction |
| | | | | | |
| 182 | `0x50dc32` | **FLOAT_MULT** | `(unique, 0x10000337, 4)` | `(unique, 0x1000035f, 4), (unique, 0x1000032f, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x50dc34` | **FLOAT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x10000337, 4), (unique, 0x10000323, 4)` | Floating-point addition |
| | | | | | |
| 184 | `0x50dc3c` | **FLOAT_SUB** | `(unique, 0x10000373, 4)` | `(unique, 0x17200, 4), (unique, 0x1000030b, 4)` | Floating-point subtraction |
| | | | | | |
| 185 | `0x50dc40` | **FLOAT_MULT** | `(unique, 0x10000377, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000317, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x50dc44` | **FLOAT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000377, 4), (unique, 0x1000030b, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x50dc4c` | **FLOAT_SUB** | `(unique, 0x100003ab, 4)` | `(unique, 0x17200, 4), (unique, 0x100002f3, 4)` | Floating-point subtraction |
| | | | | | |
| 188 | `0x50dc50` | **FLOAT_MULT** | `(unique, 0x100003af, 4)` | `(unique, 0x100003ab, 4), (unique, 0x100002ff, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x50dc54` | **FLOAT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x100003af, 4), (unique, 0x100002f3, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x50dc5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x50dc5e` | **FLOAT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x1000033f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 192 | `0x50dc5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x50dc61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 194 | `0x50dc61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x50dc64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x50dc64` | **FLOAT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x1000037b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 197 | `0x50dc64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x50dc67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 199 | `0x50dc67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x50dc6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x50dc6e` | **FLOAT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x100003b3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 202 | `0x50dc6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x50dc71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 204 | `0x50dc71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x50dc78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x50dc78` | **FLOAT_MULT** | `(unique, 0x100003d3, 4)` | `(unique, 0x100002cf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 207 | `0x50dc78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x50dc7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x50dc7f` | **FLOAT_MULT** | `(unique, 0x100003f7, 4)` | `(unique, 0x100002cf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 210 | `0x50dc7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x50dc86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x50dc86` | **FLOAT_MULT** | `(unique, 0x1000044b, 4)` | `(unique, 0x100002cf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 213 | `0x50dc86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x50dc8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 215 | `0x50dc8f` | **FLOAT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x100003d3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 216 | `0x50dc95` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100003e...` | Store value to memory address |
| | | | | | |
| 217 | `0x50dc97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x50dc97` | **FLOAT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x100003f7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 219 | `0x50dc97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x50dc9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 221 | `0x50dc9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x50dca5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x50dca5` | **FLOAT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x1000044b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 224 | `0x50dca5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x50dcac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 226 | `0x50dcac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x50dcb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x50dcb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x50dcb8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003e7, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 230 | `0x50dcbb` | **CBRANCH** | `` | `(ram, 0x50dcc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x50dcbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x50dcbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x50dcc0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 234 | `0x50dcc2` | **BRANCH** | `` | `(ram, 0x50dcdc, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x50dcc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x50dcc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x50dcc7` | **FLOAT_NEG** | `(unique, 0x1000046f, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 238 | `0x50dccd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003e7, 4), (unique, 0x1000046f, 4)` | Floating-point less-than |
| | | | | | |
| 239 | `0x50dcd4` | **CBRANCH** | `` | `(ram, 0x50dcda, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x50dcd6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000046...` | Store value to memory address |
| | | | | | |
| 241 | `0x50dcd8` | **BRANCH** | `` | `(ram, 0x50dcdc, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x50dcdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x50dcdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x50dce1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000040f, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 245 | `0x50dce4` | **CBRANCH** | `` | `(ram, 0x50dcee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x50dce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x50dce6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x50dce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 249 | `0x50dce9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x50dcec` | **BRANCH** | `` | `(ram, 0x50dd07, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x50dcee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x50dcee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x50dcf1` | **FLOAT_NEG** | `(unique, 0x10000487, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 254 | `0x50dcf7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000040f, 4), (unique, 0x10000487, 4)` | Floating-point less-than |
| | | | | | |
| 255 | `0x50dcfe` | **CBRANCH** | `` | `(ram, 0x50dd05, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x50dd00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 257 | `0x50dd00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x50dd03` | **BRANCH** | `` | `(ram, 0x50dd07, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x50dd0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x50dd0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x50dd10` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000457, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 262 | `0x50dd13` | **CBRANCH** | `` | `(ram, 0x50dd1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x50dd15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x50dd15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x50dd18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 266 | `0x50dd18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x50dd1b` | **BRANCH** | `` | `(ram, 0x50dd36, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x50dd1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x50dd1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x50dd20` | **FLOAT_NEG** | `(unique, 0x100004a7, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 271 | `0x50dd26` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000457, 4), (unique, 0x100004a7, 4)` | Floating-point less-than |
| | | | | | |
| 272 | `0x50dd2d` | **CBRANCH** | `` | `(ram, 0x50dd34, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x50dd2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 274 | `0x50dd2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x50dd32` | **BRANCH** | `` | `(ram, 0x50dd36, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x50dd3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x50dd3d` | **FLOAT_MULT** | `(unique, 0x100004bb, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 278 | `0x50dd3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x50dd4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x50dd4b` | **FLOAT_MULT** | `(unique, 0x100004cb, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 281 | `0x50dd4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x50dd56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 283 | `0x50dd56` | **FLOAT_MULT** | `(unique, 0x100004d7, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 284 | `0x50dd5b` | **CALL** | `` | `(ram, 0x59b120, 8), (unique, 0x100004d7, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 285 | `0x50dd64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |