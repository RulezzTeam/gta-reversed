# P-code Listing: `FUN_005924a0`

> **Function:** `FUN_005924a0` | **Entry:** `0x5924a0` | **Total ops:** 508

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591bd0` | `0x591bd0` | — | [method.md](../FUN_00591bd0_0x591bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5924a7` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5924a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5924a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5924aa` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 4 | `0x5924aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5924aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5924b1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 7 | `0x5924b1` | **CBRANCH** | `` | `(ram, 0x5925df, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5924b7` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 9 | `0x5924b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x5924b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5924c0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x5924c7` | **INT2FLOAT** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 13 | `0x5924cb` | **FLOAT_SUB** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000042, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x5924d5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 15 | `0x5924d5` | **CBRANCH** | `` | `(ram, 0x592570, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5924db` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x5924de` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5924e2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 19 | `0x5924e2` | **CBRANCH** | `` | `(ram, 0x59251b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5924e4` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x4, 4), (const, 0x410, 4)` | Integer addition |
| 21 | `0x5924e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5924f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 23 | `0x5924f0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x5924f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5924f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5924f7` | **INT2FLOAT** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 27 | `0x592501` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000003e, 4), (unique, 0x1000004a, 4)` | Floating-point less-than |
| | | | | | |
| 28 | `0x592504` | **CBRANCH** | `` | `(ram, 0x592517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x592506` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 30 | `0x592506` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x592506` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 32 | `0x592506` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x59250d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 34 | `0x592510` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x592515` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 36 | `0x592515` | **CBRANCH** | `` | `(ram, 0x5924f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x592517` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x592517` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x592519` | **CBRANCH** | `` | `(ram, 0x59252b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x59251b` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(register, 0x4, 4), (const, 0x512, 4)` | Integer addition |
| 41 | `0x59251b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x59251b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x592522` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 44 | `0x592522` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 45 | `0x592522` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x592529` | **BRANCH** | `` | `(ram, 0x592550, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x59252b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x59252d` | **CBRANCH** | `` | `(ram, 0x592541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x59252f` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Integer addition |
| | | | | | |
| 50 | `0x592532` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(register, 0x4, 4), (const, 0x512, 4)` | Integer addition |
| 51 | `0x592532` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 52 | `0x592532` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x592538` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 54 | `0x592538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 55 | `0x592538` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x59253f` | **BRANCH** | `` | `(ram, 0x592550, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x592541` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(register, 0x4, 4), (const, 0x512, 4)` | Integer addition |
| 58 | `0x592541` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 59 | `0x592541` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x592541` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x592547` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xfe, 1)` | Integer addition |
| | | | | | |
| 62 | `0x59254a` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 63 | `0x59254a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 64 | `0x59254a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x592550` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(register, 0x4, 4), (const, 0x411, 4)` | Integer addition |
| 66 | `0x592550` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x592550` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 68 | `0x592550` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x59255b` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x592560` | **INT2FLOAT** | `(unique, 0x1000006c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 71 | `0x592565` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0x1000006c, 4), (const, 0x3e800000, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x59256e` | **BRANCH** | `` | `(ram, 0x592585, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x592575` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x4, 4), (const, 0x512, 4)` | Integer addition |
| 74 | `0x592575` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 75 | `0x592575` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x59257c` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 77 | `0x59257c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 78 | `0x59257c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x592583` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x592585` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000068, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x59258c` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x1000003e, 4), (stack, 0xff...` | Direct function call |
| 82 | `0x59258c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x59258c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x59258c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x59258c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x59258c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x59258c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x59259d` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(register, 0x4, 4), (const, 0x514, 4)` | Integer addition |
| 89 | `0x59259d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 90 | `0x59259d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5925a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5925b0` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 93 | `0x5925b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 94 | `0x5925b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5925b6` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(register, 0x4, 4), (const, 0x51c, 4)` | Integer addition |
| 96 | `0x5925b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 97 | `0x5925b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5925bc` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x1000003e, 4), (const, 0xbe...` | Direct function call |
| 99 | `0x5925bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5925bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5925bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5925bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5925bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5925bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x5925cd` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x4, 4), (const, 0x524, 4)` | Integer addition |
| 106 | `0x5925cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 107 | `0x5925cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5925d3` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(register, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 109 | `0x5925d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 110 | `0x5925d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5925d9` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(register, 0x4, 4), (const, 0x52c, 4)` | Integer addition |
| 112 | `0x5925d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 113 | `0x5925d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5925df` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x5925df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x5925df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5925df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5925df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5925df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5925df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5925df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5925df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5925e2` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 124 | `0x5925e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5925e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5925e8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 127 | `0x5925e8` | **CBRANCH** | `` | `(ram, 0x592714, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x5925ee` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 129 | `0x5925ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5925ee` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 131 | `0x5925ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5925f2` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 133 | `0x5925f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x5925f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5925f8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 136 | `0x5925fb` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 137 | `0x592607` | **INT2FLOAT** | `(unique, 0x100000ae, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 138 | `0x59260b` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000ae, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x592611` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (unique, 0x100000aa, 4)` | Floating-point addition |
| 140 | `0x592611` | **INT2FLOAT** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 141 | `0x592615` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 142 | `0x59261f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 143 | `0x59261f` | **CBRANCH** | `` | `(ram, 0x5926a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x592625` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(register, 0x4, 4), (const, 0x411, 4)` | Integer addition |
| 145 | `0x592625` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x592625` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 147 | `0x592625` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x592630` | **INT2FLOAT** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 149 | `0x59263a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b6, 4), (unique, 0x100000a2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 150 | `0x59263d` | **CBRANCH** | `` | `(ram, 0x592648, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x59263f` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(register, 0x4, 4), (const, 0x533, 4)` | Integer addition |
| 152 | `0x59263f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 153 | `0x59263f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x592646` | **BRANCH** | `` | `(ram, 0x592679, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x592648` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4), (const, 0x421, 4)` | Integer addition |
| 156 | `0x592648` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x592648` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 158 | `0x592648` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x592653` | **INT2FLOAT** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 160 | `0x592657` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a2, 4), (unique, 0x100000c2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 161 | `0x592660` | **CBRANCH** | `` | `(ram, 0x592672, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x592662` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(register, 0x4, 4), (const, 0x532, 4)` | Integer addition |
| 163 | `0x592662` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 164 | `0x592662` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x592669` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(register, 0x4, 4), (const, 0x533, 4)` | Integer addition |
| 166 | `0x592669` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 167 | `0x592669` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x592670` | **BRANCH** | `` | `(ram, 0x592680, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x592672` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0x4, 4), (const, 0x533, 4)` | Integer addition |
| 170 | `0x592672` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 171 | `0x592672` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x592679` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(register, 0x4, 4), (const, 0x532, 4)` | Integer addition |
| 173 | `0x592679` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 174 | `0x592679` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x592680` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(register, 0x4, 4), (const, 0x410, 4)` | Integer addition |
| 176 | `0x592680` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x592680` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 178 | `0x592680` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x59268f` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x592694` | **INT2FLOAT** | `(unique, 0x100000da, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 181 | `0x59269a` | **FLOAT_SUB** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000da, 4), (const, 0x3e800000, 4)` | Floating-point subtraction |
| | | | | | |
| 182 | `0x5926a3` | **BRANCH** | `` | `(ram, 0x5926bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x5926af` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x4, 4), (const, 0x532, 4)` | Integer addition |
| 184 | `0x5926af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 185 | `0x5926af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5926b6` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(register, 0x4, 4), (const, 0x533, 4)` | Integer addition |
| 187 | `0x5926b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 188 | `0x5926b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5926bd` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x5926bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000d6, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x5926c1` | **CALL** | `` | `(ram, 0x591bd0, 8), (stack, 0xffffffffffffffc8, 4), (uniq...` | Direct function call |
| 192 | `0x5926c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5926c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5926c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5926c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5926c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5926c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x5926d2` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 199 | `0x5926d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 200 | `0x5926d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5926d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x5926de` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(register, 0x4, 4), (const, 0x53c, 4)` | Integer addition |
| 203 | `0x5926de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 204 | `0x5926de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x5926eb` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(register, 0x4, 4), (const, 0x538, 4)` | Integer addition |
| 206 | `0x5926eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 207 | `0x5926eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x5926f1` | **CALL** | `` | `(ram, 0x591bd0, 8), (const, 0xbe800000, 4), (unique, 0x10...` | Direct function call |
| 209 | `0x5926f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5926f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5926f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5926f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5926f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5926f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x592702` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(register, 0x4, 4), (const, 0x544, 4)` | Integer addition |
| 216 | `0x592702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 217 | `0x592702` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x592708` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(register, 0x4, 4), (const, 0x548, 4)` | Integer addition |
| 219 | `0x592708` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 220 | `0x592708` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x59270e` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x4, 4), (const, 0x54c, 4)` | Integer addition |
| 222 | `0x59270e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 223 | `0x59270e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x592714` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 225 | `0x592714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x592714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x592714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x592714` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x592714` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x592714` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x592714` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x592714` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x592717` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 234 | `0x592717` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x592717` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x59271d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 237 | `0x59271d` | **CBRANCH** | `` | `(ram, 0x592879, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x592723` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 239 | `0x592723` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x592723` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 241 | `0x592723` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x592727` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 243 | `0x592727` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x592727` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x59272d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 246 | `0x592730` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 247 | `0x59273d` | **INT2FLOAT** | `(unique, 0x1000011c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 248 | `0x592741` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x1000011c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x592747` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (unique, 0x10000118, 4)` | Floating-point addition |
| 250 | `0x592747` | **INT2FLOAT** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 251 | `0x59274b` | **FLOAT_SUB** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 252 | `0x592755` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 253 | `0x592755` | **CBRANCH** | `` | `(ram, 0x5927e6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x59275b` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 255 | `0x59275e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x592765` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 257 | `0x592765` | **CBRANCH** | `` | `(ram, 0x5927ab, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x592767` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(register, 0x4, 4), (const, 0x420, 4)` | Integer addition |
| 259 | `0x592767` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x59276d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x592770` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 262 | `0x592770` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 263 | `0x592770` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x592770` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x592777` | **INT2FLOAT** | `(unique, 0x10000128, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 266 | `0x592781` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000110, 4), (unique, 0x10000128, 4)` | Floating-point less-than |
| | | | | | |
| 267 | `0x592784` | **CBRANCH** | `` | `(ram, 0x592797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x592786` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 269 | `0x592786` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 270 | `0x592786` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 271 | `0x592786` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x59278d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 273 | `0x592790` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x592795` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 275 | `0x592795` | **CBRANCH** | `` | `(ram, 0x592770, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x592797` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 277 | `0x592797` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x592799` | **CBRANCH** | `` | `(ram, 0x5927ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x59279b` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(register, 0x4, 4), (const, 0x552, 4)` | Integer addition |
| 280 | `0x59279b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 281 | `0x59279b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x5927a2` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(register, 0x4, 4), (const, 0x553, 4)` | Integer addition |
| 283 | `0x5927a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 284 | `0x5927a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x5927a9` | **BRANCH** | `` | `(ram, 0x5927cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x5927ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 287 | `0x5927ab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x5927ad` | **CBRANCH** | `` | `(ram, 0x5927c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x5927af` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 290 | `0x5927b1` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(register, 0x4, 4), (const, 0x552, 4)` | Integer addition |
| 291 | `0x5927b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 292 | `0x5927b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x5927b7` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(register, 0x4, 4), (const, 0x553, 4)` | Integer addition |
| 294 | `0x5927b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 295 | `0x5927b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x5927be` | **BRANCH** | `` | `(ram, 0x5927cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 297 | `0x5927c0` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(register, 0x4, 4), (const, 0x552, 4)` | Integer addition |
| 298 | `0x5927c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 299 | `0x5927c0` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 300 | `0x5927c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x5927c6` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xfe, 1)` | Integer addition |
| | | | | | |
| 302 | `0x5927c9` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(register, 0x4, 4), (const, 0x553, 4)` | Integer addition |
| 303 | `0x5927c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 304 | `0x5927c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x5927cf` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(register, 0x4, 4), (const, 0x421, 4)` | Integer addition |
| 306 | `0x5927cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x5927cf` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 308 | `0x5927cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x5927da` | **INT2FLOAT** | `(unique, 0x1000014a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 310 | `0x5927de` | **FLOAT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000014a, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 311 | `0x5927e4` | **BRANCH** | `` | `(ram, 0x592801, 1)` | Unconditional jump to target address |
| | | | | | |
| 312 | `0x5927e6` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(register, 0x4, 4), (const, 0x552, 4)` | Integer addition |
| 313 | `0x5927e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 314 | `0x5927e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x5927ed` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x4, 4), (const, 0x553, 4)` | Integer addition |
| 316 | `0x5927ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 317 | `0x5927ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x5927f4` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 319 | `0x5927f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x5927f4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 321 | `0x5927f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x5927f8` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 323 | `0x5927fd` | **INT2FLOAT** | `(unique, 0x10000146, 4)` | `(unique, 0x1000031a, 4)` | P-code operation |
| 324 | `0x5927fd` | **CAST** | `(unique, 0x1000031a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x592801` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000146, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x592805` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x592811` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x10000110, 4), (unique, 0x1...` | Direct function call |
| 328 | `0x592811` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x592811` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x592811` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x592811` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x592811` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x592811` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x592822` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(register, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 335 | `0x592822` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 336 | `0x592822` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x592828` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 338 | `0x592828` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x592828` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x59282b` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(register, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 341 | `0x59282b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 342 | `0x59282b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x592831` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(register, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 344 | `0x592831` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 345 | `0x592831` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x592837` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 347 | `0x592837` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x592837` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x592837` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x59283b` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 351 | `0x592840` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x592845` | **INT2FLOAT** | `(unique, 0x10000176, 4)` | `(unique, 0x10000356, 4)` | P-code operation |
| 353 | `0x592845` | **CAST** | `(unique, 0x10000356, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x59284c` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x10000176, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 355 | `0x592856` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x10000110, 4), (unique, 0x1...` | Direct function call |
| 356 | `0x592856` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x592856` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x592856` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x592856` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x592856` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x592856` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x592867` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(register, 0x4, 4), (const, 0x564, 4)` | Integer addition |
| 363 | `0x592867` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 364 | `0x592867` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x59286d` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(register, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 366 | `0x59286d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 367 | `0x59286d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x592873` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(register, 0x4, 4), (const, 0x56c, 4)` | Integer addition |
| 369 | `0x592873` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 370 | `0x592873` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x592879` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 372 | `0x592879` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x592879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x592879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x592879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x592879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x592879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x592879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x592879` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x59287c` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 381 | `0x59287c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x59287c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x592882` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 384 | `0x592882` | **CBRANCH** | `` | `(ram, 0x5929e2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x592888` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 386 | `0x592888` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x592888` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 388 | `0x592888` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x59288c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 390 | `0x59288f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 391 | `0x592899` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 392 | `0x592899` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 393 | `0x592899` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x5928a2` | **INT2FLOAT** | `(unique, 0x100001a0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 395 | `0x5928a6` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(unique, 0x100001a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x5928ac` | **FLOAT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x1000018c, 4), (unique, 0x1000019c, 4)` | Floating-point addition |
| 397 | `0x5928ac` | **INT2FLOAT** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 398 | `0x5928b0` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 399 | `0x5928ba` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 400 | `0x5928ba` | **CBRANCH** | `` | `(ram, 0x59294f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x5928c0` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 402 | `0x5928c5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 403 | `0x5928c8` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 404 | `0x5928cb` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x6c00, 4), (const, 0x3f1, 4)` | Integer addition |
| 405 | `0x5928cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 406 | `0x5928cb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 407 | `0x5928cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x5928d6` | **INT2FLOAT** | `(unique, 0x100001a8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 409 | `0x5928e0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a8, 4), (unique, 0x10000194, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 410 | `0x5928e3` | **CBRANCH** | `` | `(ram, 0x5928f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x5928e5` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Integer addition |
| | | | | | |
| 412 | `0x5928e8` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(register, 0x4, 4), (const, 0x572, 4)` | Integer addition |
| 413 | `0x5928e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 414 | `0x5928e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x5928ee` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(register, 0x4, 4), (const, 0x573, 4)` | Integer addition |
| 416 | `0x5928ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 417 | `0x5928ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x5928f5` | **BRANCH** | `` | `(ram, 0x592935, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x5928f7` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x6c00, 4), (const, 0x401, 4)` | Integer addition |
| 420 | `0x5928f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 421 | `0x5928f7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 422 | `0x5928f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x592902` | **INT2FLOAT** | `(unique, 0x100001b5, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 424 | `0x592906` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000194, 4), (unique, 0x100001b5, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 425 | `0x59290f` | **CBRANCH** | `` | `(ram, 0x592922, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x592911` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 427 | `0x592913` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(register, 0x4, 4), (const, 0x572, 4)` | Integer addition |
| 428 | `0x592913` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 429 | `0x592913` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x592919` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0x573, 4)` | Integer addition |
| 431 | `0x592919` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 432 | `0x592919` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x592920` | **BRANCH** | `` | `(ram, 0x592935, 1)` | Unconditional jump to target address |
| | | | | | |
| 434 | `0x592924` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 435 | `0x592926` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Integer addition |
| | | | | | |
| 436 | `0x592929` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(register, 0x4, 4), (const, 0x572, 4)` | Integer addition |
| 437 | `0x592929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 438 | `0x592929` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x59292f` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(register, 0x4, 4), (const, 0x573, 4)` | Integer addition |
| 440 | `0x59292f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 441 | `0x59292f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x592935` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3f, 4)` | Integer addition |
| | | | | | |
| 443 | `0x592938` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 444 | `0x59293b` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| 445 | `0x59293b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 446 | `0x59293b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 447 | `0x59293b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x592943` | **INT2FLOAT** | `(unique, 0x100001cc, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 449 | `0x592947` | **FLOAT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001cc, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 450 | `0x59294d` | **BRANCH** | `` | `(ram, 0x59296a, 1)` | Unconditional jump to target address |
| | | | | | |
| 451 | `0x59294f` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(register, 0x4, 4), (const, 0x572, 4)` | Integer addition |
| 452 | `0x59294f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 453 | `0x59294f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x592956` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(register, 0x4, 4), (const, 0x573, 4)` | Integer addition |
| 455 | `0x592956` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 456 | `0x592956` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x59295d` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 458 | `0x59295d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x59295d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 460 | `0x59295d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x592961` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 462 | `0x592966` | **INT2FLOAT** | `(unique, 0x100001c8, 4)` | `(unique, 0x10000382, 4)` | P-code operation |
| 463 | `0x592966` | **CAST** | `(unique, 0x10000382, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x59296a` | **MULTIEQUAL** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x59296e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 466 | `0x59297a` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x100001c4, 4), (unique, 0x1...` | Direct function call |
| 467 | `0x59297a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x59297a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x59297a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x59297a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x59297a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x59297a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x59298b` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 474 | `0x59298b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 475 | `0x59298b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x592991` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 477 | `0x592991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x592991` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x592994` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(register, 0x4, 4), (const, 0x574, 4)` | Integer addition |
| 480 | `0x592994` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 481 | `0x592994` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x59299a` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(register, 0x4, 4), (const, 0x57c, 4)` | Integer addition |
| 483 | `0x59299a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 484 | `0x59299a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x5929a0` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 486 | `0x5929a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x5929a0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 488 | `0x5929a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x5929a4` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 490 | `0x5929a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x5929ae` | **INT2FLOAT** | `(unique, 0x100001fc, 4)` | `(unique, 0x100003be, 4)` | P-code operation |
| 492 | `0x5929ae` | **CAST** | `(unique, 0x100003be, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x5929b6` | **FLOAT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001fc, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 494 | `0x5929bf` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x100001f8, 4), (unique, 0x1...` | Direct function call |
| 495 | `0x5929bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5929bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5929bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x5929d0` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 499 | `0x5929d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 500 | `0x5929d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x5929d6` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(register, 0x4, 4), (const, 0x588, 4)` | Integer addition |
| 502 | `0x5929d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 503 | `0x5929d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x5929dc` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 505 | `0x5929dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 506 | `0x5929dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x5929e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |