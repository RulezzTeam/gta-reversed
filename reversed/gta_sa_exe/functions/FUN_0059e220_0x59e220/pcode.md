# P-code Listing: `FUN_0059e220`

> **Function:** `FUN_0059e220` | **Entry:** `0x59e220` | **Total ops:** 326

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f1fd0` | `0x7f1fd0` | — | [method.md](../FUN_007f1fd0_0x7f1fd0/method.md) | No |
| `FUN_00822394` | `0x822394` | — | [method.md](../FUN_00822394_0x822394/method.md) | No |
| `FUN_007ed9b0` | `0x7ed9b0` | — | [method.md](../FUN_007ed9b0_0x7ed9b0/method.md) | No |
| `FUN_0059de40` | `0x59de40` | — | [method.md](../FUN_0059de40_0x59de40/method.md) | No |
| `FUN_0059ddd0` | `0x59ddd0` | — | [method.md](../FUN_0059ddd0_0x59ddd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e22d` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x59e22d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59e22d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59e231` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x59e235` | **COPY** | `(unique, 0x10000216, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x59e23a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x59e23e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 7 | `0x59e23e` | **CBRANCH** | `` | `(ram, 0x59e463, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x59e244` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x59e248` | **BRANCH** | `` | `(ram, 0x59e250, 1)` | Unconditional jump to target address |
| 10 | `0x59e248` | **COPY** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x59e250` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x59e250` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x59e250` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000026c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x59e250` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x59e250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x59e250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x59e250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x59e250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x59e250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x59e250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x59e250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x59e250` | **MULTIEQUAL** | `(unique, 0x10000215, 1)` | `(unique, 0x10000216, 1), (unique, 0x10000213, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x59e250` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x59e253` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 25 | `0x59e253` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 26 | `0x59e253` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 27 | `0x59e253` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x59e257` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 29 | `0x59e259` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x59e25b` | **CBRANCH** | `` | `(ram, 0x59e41d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x59e25b` | **COPY** | `(unique, 0x10000264, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x59e264` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(stack, 0x4, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x59e26a` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 34 | `0x59e26a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x59e26a` | **FLOAT_SUB** | `(unique, 0x1000003e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003a, 4)` | Floating-point subtraction |
| 36 | `0x59e26a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x59e26d` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 38 | `0x59e26d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x59e26d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x59e270` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x59e270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x59e270` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x59e276` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 44 | `0x59e279` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x6c00, 4), (const, 0x40, 4)` | Integer addition |
| 45 | `0x59e279` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x59e279` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x59e279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x59e27c` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x6c00, 4), (const, 0x30, 4)` | Integer addition |
| 49 | `0x59e27c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x59e27c` | **FLOAT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 51 | `0x59e27c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x59e27f` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x6c00, 4), (const, 0x30, 4)` | Integer addition |
| 53 | `0x59e27f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 54 | `0x59e27f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x59e282` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x59e282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x59e282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x59e288` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 59 | `0x59e28b` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x6c00, 4), (const, 0x44, 4)` | Integer addition |
| 60 | `0x59e28b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x59e28b` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 62 | `0x59e28b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x59e28e` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x6c00, 4), (const, 0x34, 4)` | Integer addition |
| 64 | `0x59e28e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x59e28e` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 66 | `0x59e28e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x59e291` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x6c00, 4), (const, 0x34, 4)` | Integer addition |
| 68 | `0x59e291` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 69 | `0x59e291` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x59e294` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 71 | `0x59e294` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x59e294` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x59e29a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 74 | `0x59e29c` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 75 | `0x59e29c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x59e29c` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 77 | `0x59e29c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x59e29f` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 79 | `0x59e29f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x59e29f` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 81 | `0x59e29f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x59e2a2` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 83 | `0x59e2a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 84 | `0x59e2a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x59e2a5` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 86 | `0x59e2a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x59e2a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x59e2ab` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 89 | `0x59e2ab` | **CBRANCH** | `` | `(ram, 0x59e2cf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x59e2ad` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 91 | `0x59e2ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x59e2ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x59e2b3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x60, 4)` | Integer addition |
| 94 | `0x59e2b3` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 95 | `0x59e2b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 96 | `0x59e2b3` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 97 | `0x59e2b3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x59e2b7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 99 | `0x59e2bd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 100 | `0x59e2c5` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (unique, 0x6c00, 4), (unique, 0x6600,...` | Direct function call |
| 101 | `0x59e2c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x59e2c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x59e2c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x59e2c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x59e2c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x59e2c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x59e2ca` | **BRANCH** | `` | `(ram, 0x59e3f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x59e2cf` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 109 | `0x59e2cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x59e2cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x59e2d2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 112 | `0x59e2d2` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 113 | `0x59e2d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 114 | `0x59e2d2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x59e2d6` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 116 | `0x59e2d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x59e2d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x59e2da` | **CBRANCH** | `` | `(ram, 0x59e2e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 119 | `0x59e2da` | **COPY** | `(unique, 0x10000258, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x59e2e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x59e2e3` | **CBRANCH** | `` | `(ram, 0x59e2ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x59e2e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x59e2e8` | **BRANCH** | `` | `(ram, 0x59e2f2, 1)` | Unconditional jump to target address |
| 124 | `0x59e2e8` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x59e2ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x59e2ed` | **CBRANCH** | `` | `(ram, 0x59e2f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x59e2ed` | **COPY** | `(unique, 0x10000250, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x59e2ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x59e2ef` | **COPY** | `(unique, 0x10000254, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x59e2f2` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 131 | `0x59e2f2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000250, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x59e2f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x59e2f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x59e2f7` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 135 | `0x59e2f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x59e2f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x59e2fa` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 138 | `0x59e2fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x59e2fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x59e305` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 141 | `0x59e305` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x59e316` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x59e316` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 144 | `0x59e316` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x59e319` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000b0, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x59e31f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x59e31f` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 148 | `0x59e31f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x59e322` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x59e324` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000c4, 4)` | P-code operation |
| | | | | | |
| 151 | `0x59e327` | **CALL** | `(unique, 0x100002d0, 10)` | `(ram, 0x822394, 8), (unique, 0xaa00, 8)` | Direct function call |
| 152 | `0x59e327` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x59e327` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x59e327` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x59e327` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x59e327` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x59e327` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x59e327` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002d0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x59e32c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 160 | `0x59e330` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 161 | `0x59e335` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| | | | | | |
| 162 | `0x59e33d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 163 | `0x59e340` | **CBRANCH** | `` | `(ram, 0x59e3f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 164 | `0x59e340` | **COPY** | `(unique, 0x1000025c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x59e34a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x59e34e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x59e34e` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 168 | `0x59e34e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x59e352` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x59e35b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x59e35b` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 172 | `0x59e35b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x59e35e` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0x100000f8, 4), (unique, 0x10000108, 4)` | Floating-point subtraction |
| | | | | | |
| 174 | `0x59e368` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x59e368` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 176 | `0x59e368` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x59e36f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 178 | `0x59e36f` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x59e371` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000134, 4)` | Floating-point subtraction |
| | | | | | |
| 180 | `0x59e37b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 181 | `0x59e37b` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x59e381` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x59e381` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 184 | `0x59e381` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x59e384` | **FLOAT_SUB** | `(unique, 0x10000150, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000158, 4)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x59e38a` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 187 | `0x59e38a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000100, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x59e38a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000012c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x59e38a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000150, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x59e38a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x59e38a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x59e38a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x59e395` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 194 | `0x59e395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x59e395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x59e398` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0xa900, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x59e39e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 198 | `0x59e3a1` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x6c00, 4), (const, 0x30, 4)` | Integer addition |
| 199 | `0x59e3a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x59e3a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x59e3a9` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(unique, 0x10000170, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x59e3b0` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x6c00, 4), (const, 0x34, 4)` | Integer addition |
| 203 | `0x59e3b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x59e3b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x59e3b3` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x59e3b9` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x6c00, 4), (const, 0x38, 4)` | Integer addition |
| 207 | `0x59e3b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x59e3b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x59e3c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x59e3d0` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (unique, 0x6c00, 4), (unique, 0x7600,...` | Direct function call |
| 211 | `0x59e3d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x59e3d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x59e3d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x59e3d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x59e3d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x59e3d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x59e3d5` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 218 | `0x59e3d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x59e3d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x59e3dc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Integer addition |
| 221 | `0x59e3dc` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 222 | `0x59e3dc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x59e3e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 224 | `0x59e3ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 225 | `0x59e3ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x59e3ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 227 | `0x59e3ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x59e3f3` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 229 | `0x59e3f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x59e3f3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000264, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x59e3f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x59e3f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x59e3f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x59e3f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x59e3f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x59e3f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x59e3f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x59e3f6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 239 | `0x59e3f6` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 240 | `0x59e3f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 241 | `0x59e3f6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x59e3fa` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 243 | `0x59e3fc` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 244 | `0x59e3fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x59e3fc` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 246 | `0x59e3fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x59e3ff` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 248 | `0x59e3ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x59e3ff` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 250 | `0x59e3ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x59e407` | **CBRANCH** | `` | `(ram, 0x59e41d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x59e409` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 253 | `0x59e409` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x59e409` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x59e410` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 256 | `0x59e418` | **CALL** | `` | `(ram, 0x59de40, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 257 | `0x59e418` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x59e418` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x59e418` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x59e418` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x59e418` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x59e418` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x59e41d` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 264 | `0x59e41d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x59e41d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000264, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x59e41d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x59e41d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x59e41d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x59e41d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x59e41d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x59e41d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x59e41d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x59e420` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x70, 4)` | Integer addition |
| 274 | `0x59e420` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 275 | `0x59e420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 276 | `0x59e420` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x59e424` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x70, 4)` | Integer addition |
| 278 | `0x59e424` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 279 | `0x59e424` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x59e428` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 281 | `0x59e429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 282 | `0x59e42b` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 283 | `0x59e42b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x59e42b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x59e42e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x70, 4)` | Integer addition |
| 286 | `0x59e42e` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 287 | `0x59e42e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x59e432` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 289 | `0x59e435` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 290 | `0x59e435` | **CBRANCH** | `` | `(ram, 0x59e43e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x59e437` | **COPY** | `(unique, 0x10000217, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x59e43c` | **BRANCH** | `` | `(ram, 0x59e444, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x59e43e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 294 | `0x59e444` | **MULTIEQUAL** | `(unique, 0x10000213, 1)` | `(unique, 0x10000217, 1), (unique, 0x10000215, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x59e448` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 296 | `0x59e448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x59e448` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x59e44b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 299 | `0x59e44c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 300 | `0x59e455` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 301 | `0x59e455` | **CBRANCH** | `` | `(ram, 0x59e250, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 302 | `0x59e455` | **COPY** | `(unique, 0x1000026c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x59e45f` | **BOOL_NEGATE** | `(unique, 0x10000214, 1)` | `(unique, 0x10000213, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 304 | `0x59e461` | **CBRANCH** | `` | `(ram, 0x59e46a, 1), (unique, 0x10000214, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x59e463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x59e463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x59e463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x59e463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x59e463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x59e463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x59e465` | **CALL** | `` | `(ram, 0x59ddd0, 8)` | Direct function call |
| 312 | `0x59e465` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x59e465` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x59e465` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x59e465` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x59e465` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x59e465` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x59e46a` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 319 | `0x59e46a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x59e46a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x59e46d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 322 | `0x59e46f` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 323 | `0x59e46f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 324 | `0x59e46f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x59e477` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |