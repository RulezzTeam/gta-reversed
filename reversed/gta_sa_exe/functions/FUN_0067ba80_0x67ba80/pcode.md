# P-code Listing: `FUN_0067ba80`

> **Function:** `FUN_0067ba80` | **Entry:** `0x67ba80` | **Total ops:** 216

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006786c0` | `0x6786c0` | — | [method.md](../FUN_006786c0_0x6786c0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0065b390` | `0x65b390` | — | [method.md](../FUN_0065b390_0x65b390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67ba8a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x67ba8c` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84614c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x67ba91` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x67ba91` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x67ba91` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x67ba91` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x67ba91` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x67baa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xd3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x67baa8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Signed integer less-than (<) |
| 9 | `0x67baa8` | **CBRANCH** | `` | `(ram, 0x67bbd7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x67baae` | **CBRANCH** | `` | `(ram, 0x67bb70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x67bab4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x67baba` | **CBRANCH** | `` | `(ram, 0x67bb1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x67babc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x67babf` | **CBRANCH** | `` | `(ram, 0x67bbe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x67bac9` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(stack, 0x8, 4), (const, 0x47c, 4)` | Integer addition |
| 16 | `0x67bac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x67bac9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x67bad1` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x17200, 4), (const, 0x270, 4)` | Integer addition |
| 19 | `0x67bad1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 20 | `0x67bad1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000222, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x67bad1` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 22 | `0x67bad1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x67bad8` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (const, 0x272, 4)` | Integer addition |
| 24 | `0x67bad8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 25 | `0x67bad8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x67bad8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x67badf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 28 | `0x67badf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x67badf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x67badf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x67badf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x67baeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x67baed` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x67baf5` | **CBRANCH** | `` | `(ram, 0x67bbe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x67bb05` | **CALL** | `(unique, 0x1000028a, 4)` | `(ram, 0x6786c0, 8), (const, 0x1a, 4), (const, 0x0, 4), (c...` | Direct function call |
| 36 | `0x67bb05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x67bb05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x67bb05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x67bb05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x67bb05` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x67bb10` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x67bb1a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x67bb1a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x67bb21` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 45 | `0x67bb21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x67bb21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x67bb27` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 48 | `0x67bb2c` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 49 | `0x67bb2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 50 | `0x67bb2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000226, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x67bb2c` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 52 | `0x67bb2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x67bb32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 54 | `0x67bb32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x67bb32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x67bb32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x67bb32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x67bb3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x67bb40` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x67bb44` | **CBRANCH** | `` | `(ram, 0x67bbe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x67bb58` | **CALL** | `(unique, 0x1000027a, 4)` | `(ram, 0x62f310, 8), (const, 0x1388, 4), (const, 0x0, 4), ...` | Direct function call |
| 62 | `0x67bb58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x67bb58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x67bb58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x67bb58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x67bb58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x67bb63` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x67bb6d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x67bb6d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x67bb74` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 71 | `0x67bb74` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x67bb74` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 73 | `0x67bb74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 74 | `0x67bb74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000022a, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x67bb74` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 76 | `0x67bb74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x67bb7b` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(stack, 0x8, 4), (const, 0x47c, 4)` | Integer addition |
| 78 | `0x67bb7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x67bb7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x67bb83` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4), (const, 0x270, 4)` | Integer addition |
| 81 | `0x67bb83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x67bb83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x67bb83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x67bb8a` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4), (const, 0x272, 4)` | Integer addition |
| 85 | `0x67bb8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 86 | `0x67bb8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x67bb8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x67bb91` | **CALL** | `(unique, 0x1000026a, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 89 | `0x67bb91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x67bb91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x67bb91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x67bb91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x67bb91` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x67bb9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x67bba1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x67bba9` | **CBRANCH** | `` | `(ram, 0x67bbe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x67bbad` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| 98 | `0x67bbad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x67bbad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x67bbad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x67bbad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x67bbb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026e, 4), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x67bbb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x67bbb2` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x67bbb5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100001f...` | Store value to memory address |
| 106 | `0x67bbb5` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0x870570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x67bbbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 108 | `0x67bbbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x67bbc2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x67bbca` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x67bbd4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x67bbd4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x67bbd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x67bbdd` | **CBRANCH** | `` | `(ram, 0x67bbfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x67bbe9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x67bbe9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x67bbef` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x67bbf9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x67bbf9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x67bc00` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 121 | `0x67bc00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x67bc00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x67bc06` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x67bc06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x67bc06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x67bc09` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 127 | `0x67bc0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x67bc0e` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 129 | `0x67bc0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 130 | `0x67bc0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000022e, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x67bc0e` | **COPY** | `(unique, 0x1000022e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 132 | `0x67bc0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x67bc14` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 134 | `0x67bc14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x67bc14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x67bc17` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x67bc1d` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x67bc1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x67bc1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x67bc20` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x67bc2a` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 142 | `0x67bc2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x67bc2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x67bc2d` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x67bc37` | **CBRANCH** | `` | `(ram, 0x67bc3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x67bc39` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 147 | `0x67bc39` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x67bc3c` | **BRANCH** | `` | `(ram, 0x67bc41, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x67bc3e` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 150 | `0x67bc3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x67bc41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x67bc41` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x67bc41` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ad, 4)` | Floating-point subtraction |
| 154 | `0x67bc41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x67bc44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x67bc44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x67bc47` | **FLOAT_SUB** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e1, 4)` | Floating-point subtraction |
| | | | | | |
| 158 | `0x67bc4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x67bc4d` | **FLOAT_SUB** | `(unique, 0x1000010d, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ed, 4)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x67bc5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 161 | `0x67bc5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x67bc5d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000010d, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x67bc5d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000f9, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x67bc5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000c1, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x67bc5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x67bc5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x67bc5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x67bc62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000119, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x67bc62` | **INT_AND** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 170 | `0x67bc64` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 171 | `0x67bc64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x67bc64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x67bc67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x67bc67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x67bc6a` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x67bc70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x67bc70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x67bc73` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x67bc79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x67bc7b` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x67bc81` | **CBRANCH** | `` | `(ram, 0x67bc9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x67bc83` | **FLOAT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001b1, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x67bc8f` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000179, 4)` | Floating-point addition |
| | | | | | |
| 184 | `0x67bc9b` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000121, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x67bc9d` | **BRANCH** | `` | `(ram, 0x67bcbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x67bca3` | **FLOAT_SUB** | `(unique, 0x100001c1, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100001b1, 4)` | Floating-point subtraction |
| | | | | | |
| 187 | `0x67bcaf` | **FLOAT_SUB** | `(unique, 0x100001a1, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000179, 4)` | Floating-point subtraction |
| | | | | | |
| 188 | `0x67bcbb` | **FLOAT_SUB** | `(unique, 0x1000014d, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000121, 4)` | Floating-point subtraction |
| | | | | | |
| 189 | `0x67bcbd` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (unique, 0x1000014d, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x67bcbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001b9, 4), (unique, 0x100001c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x67bcbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000018d, 4), (unique, 0x100001a1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x67bcc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 193 | `0x67bcc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x67bcc5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x67bcc5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x67bcc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000149, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x67bcc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x67bcc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x67bcc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x67bcd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x67bcd3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x67bcdb` | **CBRANCH** | `` | `(ram, 0x67bbe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x67bcec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x67bcf3` | **CALL** | `(unique, 0x10000256, 4)` | `(ram, 0x65b390, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 205 | `0x67bcf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x67bcf3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x67bcf3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x67bcf3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x67bcf3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x67bcf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x67bcf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x67bcf3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x67bcfe` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x67bd08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0x67bd08` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |