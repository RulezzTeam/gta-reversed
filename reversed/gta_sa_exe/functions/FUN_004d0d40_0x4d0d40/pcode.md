# P-code Listing: `FUN_004d0d40`

> **Function:** `FUN_004d0d40` | **Entry:** `0x4d0d40` | **Total ops:** 213

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0d43` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 1 | `0x4d0d43` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d0d43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d0d47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4d0d4a` | **CBRANCH** | `` | `(ram, 0x4d0f3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4d0d50` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x4d0d50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4d0d50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4d0d58` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x4d0d5a` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x4d0d5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4d0d5f` | **CBRANCH** | `` | `(ram, 0x4d0e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4d0d5f` | **COPY** | `(unique, 0x1000018b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4d0d65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4d0d67` | **CBRANCH** | `` | `(ram, 0x4d0d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4d0d6d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x4d0d70` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 17 | `0x4d0d76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x4d0d7e` | **COPY** | `(unique, 0x10000183, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d0d80` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x4d0d80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4d0d80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000183, 4), (unique, 0x1000018b, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4d0d80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4d0d83` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4d0d85` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 25 | `0x4d0d85` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4d0d85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4d0d89` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 28 | `0x4d0d89` | **CBRANCH** | `` | `(ram, 0x4d0f08, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4d0d8f` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 30 | `0x4d0d8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4d0d92` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 32 | `0x4d0d92` | **COPY** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x4d0d92` | **COPY** | `(unique, 0x10000173, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 34 | `0x4d0d92` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4d0d95` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4d0d95` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4d0d95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000167, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4d0d95` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000177, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4d0d95` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4d0d95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4d0d9d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x4d0d9e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x4d0da1` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 44 | `0x4d0da5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x4d0da8` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000038, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x4d0dae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x4d0dae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4d0db1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4d0db1` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4d0db1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4d0db9` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 52 | `0x4d0dbd` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000044, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x4d0dc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 54 | `0x4d0dc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x4d0dc6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4d0dc6` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4d0dc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4d0dce` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 59 | `0x4d0dd2` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000050, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x4d0dd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x4d0dd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4d0ddb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4d0ddb` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x4d0ddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x4d0de3` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 66 | `0x4d0de7` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000005c, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x4d0ded` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x4d0ded` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4d0df0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4d0df0` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x4d0df0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x4d0df8` | **INT2FLOAT** | `(unique, 0x10000068, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 73 | `0x4d0dfc` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000068, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x4d0e02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 75 | `0x4d0e02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4d0e05` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x4d0e05` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x4d0e05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x4d0e0d` | **INT2FLOAT** | `(unique, 0x10000074, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 80 | `0x4d0e11` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000074, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x4d0e17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 82 | `0x4d0e17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4d0e1a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4d0e1a` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x4d0e1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4d0e22` | **INT2FLOAT** | `(unique, 0x10000080, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 87 | `0x4d0e26` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000080, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x4d0e2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 89 | `0x4d0e2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x4d0e2f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 91 | `0x4d0e2f` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x4d0e37` | **INT2FLOAT** | `(unique, 0x1000008c, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 93 | `0x4d0e3b` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x1000008c, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x4d0e41` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000008...` | Store value to memory address |
| | | | | | |
| 95 | `0x4d0e44` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 96 | `0x4d0e44` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x4d0e44` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 98 | `0x4d0e44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4d0e4a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 100 | `0x4d0e4a` | **CBRANCH** | `` | `(ram, 0x4d0d95, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4d0e4a` | **COPY** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x4d0e4a` | **COPY** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4d0e55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x4d0e57` | **CBRANCH** | `` | `(ram, 0x4d0e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4d0e5d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 106 | `0x4d0e63` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 107 | `0x4d0e69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 108 | `0x4d0e71` | **COPY** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x4d0e73` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 110 | `0x4d0e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x4d0e73` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000018b, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4d0e73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4d0e76` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x4d0e78` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 115 | `0x4d0e78` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x4d0e78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4d0e7c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 118 | `0x4d0e7c` | **CBRANCH** | `` | `(ram, 0x4d0f08, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4d0e82` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x4d0e82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4d0e85` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x4d0e85` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4d0e88` | **BRANCH** | `` | `(ram, 0x4d0e90, 1)` | Unconditional jump to target address |
| 124 | `0x4d0e88` | **COPY** | `(unique, 0x1000015b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x4d0e88` | **COPY** | `(unique, 0x1000016b, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x4d0e90` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4d0e90` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x4d0e90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000015f, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x4d0e90` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4d0e90` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x4d0e90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x4d0e98` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x4d0e99` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x4d0e9c` | **INT2FLOAT** | `(unique, 0x100000ae, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 135 | `0x4d0ea0` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x4d0ea3` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000ae, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x4d0ea9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 138 | `0x4d0ea9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x4d0eac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4d0eac` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x4d0eac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x4d0eb4` | **INT2FLOAT** | `(unique, 0x100000ba, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 143 | `0x4d0eb8` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000ba, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x4d0ebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 145 | `0x4d0ebe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x4d0ec1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 147 | `0x4d0ec1` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 148 | `0x4d0ec9` | **INT2FLOAT** | `(unique, 0x100000c6, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 149 | `0x4d0ecd` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000c6, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x4d0ed3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000c...` | Store value to memory address |
| | | | | | |
| 151 | `0x4d0ed6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x4d0ed6` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 153 | `0x4d0ed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x4d0ede` | **INT2FLOAT** | `(unique, 0x100000d2, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 155 | `0x4d0ee2` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000d2, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x4d0ee8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 157 | `0x4d0ee8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x4d0eeb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x4d0eeb` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 160 | `0x4d0eeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x4d0ef3` | **INT2FLOAT** | `(unique, 0x100000de, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 162 | `0x4d0ef7` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000de, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x4d0efd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 164 | `0x4d0efd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x4d0f00` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 166 | `0x4d0f00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x4d0f00` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 168 | `0x4d0f00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4d0f06` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 170 | `0x4d0f06` | **CBRANCH** | `` | `(ram, 0x4d0e90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 171 | `0x4d0f06` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x4d0f06` | **COPY** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x4d0f08` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 174 | `0x4d0f08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x4d0f08` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4d0f08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4d0f0b` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 178 | `0x4d0f0e` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 179 | `0x4d0f0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x4d0f10` | **CBRANCH** | `` | `(ram, 0x4d0f1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x4d0f12` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 182 | `0x4d0f12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x4d0f12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4d0f16` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 185 | `0x4d0f16` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 186 | `0x4d0f1e` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 187 | `0x4d0f1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 188 | `0x4d0f1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4d0f23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x4d0f26` | **CBRANCH** | `` | `(ram, 0x4d0f34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x4d0f28` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 192 | `0x4d0f28` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x4d0f28` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 194 | `0x4d0f28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 195 | `0x4d0f28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x4d0f2c` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 197 | `0x4d0f2c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x4d0f2c` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 199 | `0x4d0f2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 200 | `0x4d0f2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x4d0f31` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 202 | `0x4d0f34` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 203 | `0x4d0f34` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x4d0f34` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 205 | `0x4d0f34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 206 | `0x4d0f34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x4d0f38` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 208 | `0x4d0f38` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x4d0f38` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 210 | `0x4d0f38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 211 | `0x4d0f38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x4d0f3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |