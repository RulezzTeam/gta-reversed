# P-code Listing: `FUN_006e6a10`

> **Function:** `FUN_006e6a10` | **Entry:** `0x6e6a10` | **Total ops:** 181

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e6a18` | **FLOAT_SUB** | `(unique, 0x10000012, 4)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x6e6a26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2 | `0x6e6a26` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6e6a26` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x6e6a2b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6e6a32` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6e6a36` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x6e6a36` | **CBRANCH** | `` | `(ram, 0x6e6a3c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6e6a36` | **COPY** | `(unique, 0x1000048a, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6e6a38` | **COPY** | `(unique, 0x1000048e, 4)` | `(unique, 0x10000492, 4)` | Direct copy/assignment of a value |
| 10 | `0x6e6a38` | **CAST** | `(unique, 0x10000492, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6e6a3c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x1000048a, 4), (unique, 0x1000048e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6e6a40` | **FLOAT_SUB** | `(unique, 0x1000002a, 4)` | `(stack, 0x18, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x6e6a4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 14 | `0x6e6a4e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e6a4e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x6e6a55` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x6e6a55` | **CBRANCH** | `` | `(ram, 0x6e6a59, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6e6a55` | **COPY** | `(unique, 0x10000482, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6e6a57` | **COPY** | `(unique, 0x10000486, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6e6a59` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000482, 4), (unique, 0x10000486, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x6e6a65` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6e6a69` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000496, 4)` | Signed integer less-than (<) |
| 23 | `0x6e6a69` | **CBRANCH** | `` | `(ram, 0x6e6c91, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e6a69` | **CAST** | `(unique, 0x10000496, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6e6a88` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6e6a88` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6e6a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x6e6a8c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6e6a90` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 30 | `0x6e6a90` | **CBRANCH** | `` | `(ram, 0x6e6c71, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6e6a96` | **INT2FLOAT** | `(unique, 0x10000146, 4)` | `(unique, 0x1000049a, 4)` | P-code operation |
| 32 | `0x6e6a96` | **CAST** | `(unique, 0x1000049a, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6e6a9a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x6e6a9b` | **INT2FLOAT** | `(unique, 0x1000014a, 4)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 35 | `0x6e6aa6` | **PTRSUB** | `(unique, 0x10000402, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e6aa6` | **INT_MULT** | `(unique, 0x10000406, 4)` | `(register, 0x8, 4), (const, 0x9, 4)` | Integer multiplication |
| 37 | `0x6e6aa6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000402, 4), (unique, 0x10000406, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x6e6aad` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000014a, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x6e6ab1` | **FLOAT_DIV** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000146, 4)` | Floating-point division |
| | | | | | |
| 40 | `0x6e6ab3` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x6e6ab7` | **INT2FLOAT** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 42 | `0x6e6abb` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x6e6abf` | **FLOAT_DIV** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000013a, 4), (unique, 0x10000146, 4)` | Floating-point division |
| | | | | | |
| 44 | `0x6e6ac1` | **FLOAT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x1000012e, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x6e6ac9` | **INT2FLOAT** | `(unique, 0x1000014e, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 46 | `0x6e6ad7` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000056, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x6e6add` | **INT2FLOAT** | `(unique, 0x1000011a, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 48 | `0x6e6ae5` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x1000011a, 4), (unique, 0x10000056, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x6e6ae7` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x6e6aed` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x6e6afb` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(unique, 0x10000132, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x6e6b05` | **FLOAT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x1000011a, 4), (unique, 0x10000132, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x6e6b09` | **FLOAT_MULT** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001de, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x6e6b0f` | **FLOAT_SUB** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001e2, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x6e6b15` | **INT2FLOAT** | `(unique, 0x100003ba, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 56 | `0x6e6b19` | **COPY** | `(unique, 0x1000047a, 4)` | `(unique, 0x1000049e, 4)` | Direct copy/assignment of a value |
| 57 | `0x6e6b19` | **CAST** | `(unique, 0x1000049e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6e6b20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000047a, 4), (unique, 0x1000047e, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6e6b20` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6e6b20` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6e6b20` | **INT2FLOAT** | `(unique, 0x10000286, 4)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 62 | `0x6e6b20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x6e6b24` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 64 | `0x6e6b2d` | **FLOAT_MULT** | `(unique, 0x10000272, 4)` | `(unique, 0x10000286, 4), (unique, 0x1000002a, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x6e6b31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 66 | `0x6e6b31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x6e6b34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 68 | `0x6e6b34` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x6e6b34` | **PTRSUB** | `(unique, 0x100003fe, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e6b34` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003fe, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x6e6b3c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x6e6b41` | **FLOAT_DIV** | `(unique, 0x10000276, 4)` | `(unique, 0x10000272, 4), (unique, 0x1000014e, 4)` | Floating-point division |
| | | | | | |
| 73 | `0x6e6b45` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 74 | `0x6e6b48` | **FLOAT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000276, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x6e6b50` | **INT2FLOAT** | `(unique, 0x100002a2, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 76 | `0x6e6b54` | **FLOAT_MULT** | `(unique, 0x1000028e, 4)` | `(unique, 0x100002a2, 4), (unique, 0x1000002a, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x6e6b58` | **FLOAT_DIV** | `(unique, 0x10000292, 4)` | `(unique, 0x1000028e, 4), (unique, 0x1000014e, 4)` | Floating-point division |
| | | | | | |
| 78 | `0x6e6b5c` | **FLOAT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x10000292, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x6e6b68` | **FLOAT_MULT** | `(unique, 0x100002aa, 4)` | `(unique, 0x1000027a, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x6e6b6e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100002a...` | Store value to memory address |
| | | | | | |
| 81 | `0x6e6b76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 82 | `0x6e6b76` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6e6b7e` | **FLOAT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x100003ba, 4), (unique, 0x1000027a, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x6e6b82` | **FLOAT_MULT** | `(unique, 0x100002ea, 4)` | `(unique, 0x100002e6, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x6e6b88` | **FLOAT_SUB** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002ea, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x6e6b8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 87 | `0x6e6b8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x6e6b94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc28c000...` | Store value to memory address |
| 89 | `0x6e6b94` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x6e6b9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff50505...` | Store value to memory address |
| 91 | `0x6e6b9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x6e6ba4` | **FLOAT_MULT** | `(unique, 0x100003c2, 4)` | `(unique, 0x10000296, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x6e6baa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 94 | `0x6e6baa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x6e6bb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 96 | `0x6e6bb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x6e6bbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 98 | `0x6e6bbe` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x6e6bc6` | **FLOAT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x100003ba, 4), (unique, 0x10000296, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x6e6bca` | **FLOAT_MULT** | `(unique, 0x1000039e, 4)` | `(unique, 0x1000039a, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x6e6bd0` | **FLOAT_SUB** | `(unique, 0x100003a2, 4)` | `(unique, 0x1000039e, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x6e6bda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 103 | `0x6e6bda` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x6e6be0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc28c000...` | Store value to memory address |
| 105 | `0x6e6be0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x6e6be6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff50505...` | Store value to memory address |
| 107 | `0x6e6be6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x6e6beb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 109 | `0x6e6beb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x6e6bf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 111 | `0x6e6bf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x6e6bf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 113 | `0x6e6bf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x6e6bf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 115 | `0x6e6bf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x6e6bfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc28c000...` | Store value to memory address |
| 117 | `0x6e6bfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x6e6bfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff50505...` | Store value to memory address |
| 119 | `0x6e6bfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6e6c03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 121 | `0x6e6c03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x6e6c06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 123 | `0x6e6c06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x6e6c0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 125 | `0x6e6c0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x6e6c12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 127 | `0x6e6c12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x6e6c15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc28c000...` | Store value to memory address |
| 129 | `0x6e6c15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x6e6c18` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 131 | `0x6e6c1b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 132 | `0x6e6c1b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003e2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 133 | `0x6e6c1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004a2, 4), (register, 0x...` | Store value to memory address |
| 134 | `0x6e6c1b` | **PTRSUB** | `(unique, 0x100003e2, 4)` | `(const, 0x0, 4), (const, 0xc4b94e, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x6e6c1b` | **CAST** | `(unique, 0x100004a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6e6c23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff50505...` | Store value to memory address |
| 137 | `0x6e6c23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x6e6c26` | **INT_ADD** | `(register, 0xc, 2)` | `(register, 0x8, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 139 | `0x6e6c29` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 140 | `0x6e6c29` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x100004a6, 4), (unique, 0x6d00, 4)` | Integer addition |
| 141 | `0x6e6c29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0xc, 2)` | Store value to memory address |
| 142 | `0x6e6c29` | **PTRSUB** | `(unique, 0x100003e6, 4)` | `(const, 0x0, 4), (const, 0xc4b950, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x6e6c29` | **CAST** | `(unique, 0x100004a6, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| 144 | `0x6e6c29` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6e6c31` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x8, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 146 | `0x6e6c34` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 147 | `0x6e6c34` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(unique, 0x100004ae, 4), (unique, 0x10000472, 4)` | Integer addition |
| 148 | `0x6e6c34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x14, 2)` | Store value to memory address |
| 149 | `0x6e6c34` | **PTRSUB** | `(unique, 0x100003ea, 4)` | `(const, 0x0, 4), (const, 0xc4b950, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x6e6c34` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(unique, 0x6d00, 4), (const, 0x2, 4)` | Integer addition |
| 151 | `0x6e6c34` | **CAST** | `(unique, 0x100004ae, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| 152 | `0x6e6c34` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6e6c40` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 154 | `0x6e6c40` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(unique, 0x100004b6, 4), (unique, 0x6d00, 4)` | Integer addition |
| 155 | `0x6e6c40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 156 | `0x6e6c40` | **PTRSUB** | `(unique, 0x100003f2, 4)` | `(const, 0x0, 4), (const, 0xc4b954, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x6e6c40` | **CAST** | `(unique, 0x100004b6, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| 158 | `0x6e6c40` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6e6c48` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 160 | `0x6e6c48` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(unique, 0x100004be, 4), (unique, 0x10000476, 4)` | Integer addition |
| 161 | `0x6e6c48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0xc, 2)` | Store value to memory address |
| 162 | `0x6e6c48` | **PTRSUB** | `(unique, 0x100003f6, 4)` | `(const, 0x0, 4), (const, 0xc4b954, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x6e6c48` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(unique, 0x6d00, 4), (const, 0x2, 4)` | Integer addition |
| 164 | `0x6e6c48` | **CAST** | `(unique, 0x100004be, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| 165 | `0x6e6c48` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6e6c50` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 167 | `0x6e6c5f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 168 | `0x6e6c5f` | **CBRANCH** | `` | `(ram, 0x6e6b20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6e6c5f` | **COPY** | `(unique, 0x1000047e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x6e6c71` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6e6c71` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x6e6c75` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 173 | `0x6e6c7c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100004c6, 4)` | Signed integer less-than (<) |
| 174 | `0x6e6c7c` | **CBRANCH** | `` | `(ram, 0x6e6a88, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6e6c7c` | **CAST** | `(unique, 0x100004c6, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x6e6c91` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6e6c91` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x6e6c95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 179 | `0x6e6c95` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 180 | `0x6e6c95` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |