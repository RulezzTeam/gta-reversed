# P-code Listing: `FUN_005083cd`

> **Function:** `FUN_005083cd` | **Entry:** `0x5083cd` | **Total ops:** 496

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| short * | short | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5083cd` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| 1 | `0x5083cd` | **COPY** | `(unique, 0x10000526, 4)` | `(ram, 0xb6dcc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5083d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x5083d2` | **CBRANCH** | `` | `(ram, 0x50841b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5083d8` | **FLOAT_SUB** | `(unique, 0x100003df, 4)` | `(stack, 0x8, 4), (ram, 0xb6ebfc, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x5083e2` | **FLOAT_SUB** | `(unique, 0x1000040b, 4)` | `(stack, 0xc, 4), (ram, 0xb6ec00, 4)` | Floating-point subtraction |
| | | | | | |
| 6 | `0x5083ec` | **FLOAT_SUB** | `(unique, 0x100003fb, 4)` | `(stack, 0x10, 4), (ram, 0xb6ec04, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x5083f4` | **FLOAT_MULT** | `(unique, 0x100003f7, 4)` | `(unique, 0x100003fb, 4), (unique, 0x100003fb, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x5083f8` | **FLOAT_MULT** | `(unique, 0x10000407, 4)` | `(unique, 0x1000040b, 4), (unique, 0x1000040b, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x5083fa` | **FLOAT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x10000407, 4), (unique, 0x100003f7, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x5083fe` | **FLOAT_MULT** | `(unique, 0x100003e3, 4)` | `(unique, 0x100003df, 4), (unique, 0x100003df, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x508400` | **FLOAT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x100003e3, 4), (unique, 0x100003f3, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x508402` | **FLOAT_SQRT** | `(unique, 0x100003eb, 4)` | `(unique, 0x100003e7, 4)` | Floating-point square root |
| | | | | | |
| 13 | `0x50840a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41a00000, 4), (unique, 0x100003eb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 14 | `0x508415` | **CBRANCH** | `` | `(ram, 0x508911, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x508415` | **COPY** | `(unique, 0x10000532, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x508431` | **COPY** | `(ram, 0xb6ebfc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x508437` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x508439` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x50843b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x50843f` | **COPY** | `(ram, 0xb6ec00, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x508445` | **COPY** | `(ram, 0xb6ec04, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x50844a` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x508450` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x508458` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb6dcc8, 4)` | Signed integer less-than (<) |
| 25 | `0x508458` | **CBRANCH** | `` | `(ram, 0x5084b6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x508458` | **COPY** | `(unique, 0x1000053e, 4)` | `(ram, 0xb6dcc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x50845a` | **PTRSUB** | `(unique, 0x10000546, 4)` | `(const, 0x0, 4), (const, 0xb6ebbc, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x50845a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x508460` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(unique, 0x1000054a, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 30 | `0x508460` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x508460` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x508460` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x508460` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x508460` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x508460` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x508460` | **CAST** | `(unique, 0x1000054a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 43 | `0x508460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x508463` | **CBRANCH** | `` | `(ram, 0x5084a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x508469` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x508469` | **FLOAT_SUB** | `(unique, 0x1000001b, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 47 | `0x508469` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x508470` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x508470` | **FLOAT_SUB** | `(unique, 0x1000009f, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x508470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x508477` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 52 | `0x508477` | **FLOAT_SUB** | `(unique, 0x10000077, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x50847b` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000077, 4), (unique, 0x10000077, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x50847f` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000009f, 4), (unique, 0x1000009f, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x508481` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000006f, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x508485` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000001b, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x508487` | **FLOAT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000003b, 4), (unique, 0x10000067, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x508489` | **FLOAT_SQRT** | `(unique, 0x10000047, 4)` | `(unique, 0x1000003f, 4)` | Floating-point square root |
| | | | | | |
| 59 | `0x508491` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x508491` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000047, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 61 | `0x508491` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x508499` | **CBRANCH** | `` | `(ram, 0x5084a8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x50849e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 64 | `0x50849e` | **CBRANCH** | `` | `(ram, 0x5084a8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5084a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 4)` | Store value to memory address |
| 66 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5084a0` | **PTRSUB** | `(unique, 0x1000045e, 4)` | `(const, 0x0, 4), (const, 0xb6dc94, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x5084a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000045e, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x5084a7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x5084a8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x5084a8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x5084a9` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5084ae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x10000526, 4)` | Signed integer less-than (<) |
| 85 | `0x5084ae` | **CBRANCH** | `` | `(ram, 0x508460, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5084ae` | **COPY** | `(unique, 0x10000542, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(unique, 0x1000053e, 4), (unique, 0x10000542, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5084b6` | **COPY** | `(unique, 0x10000522, 4)` | `(ram, 0xb6dcc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5084bc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x5084c1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (ram, 0xb6dcc4, 4)` | Signed integer less-than (<) |
| 97 | `0x5084c1` | **CBRANCH** | `` | `(ram, 0x50881d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5084c1` | **COPY** | `(unique, 0x1000052a, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5084c7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5084cc` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6dcdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x5084d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000552, 4)` | Load value from memory address |
| 102 | `0x5084d1` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 103 | `0x5084d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x5084d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5084d1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5084d1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5084d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5084d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5084d1` | **CAST** | `(unique, 0x10000552, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5084d4` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5084da` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 118 | `0x5084da` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 119 | `0x5084e1` | **INT2FLOAT** | `(unique, 0x100000cf, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 120 | `0x5084e5` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000cf, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x5084eb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c7, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 122 | `0x5084f4` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x5084fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x5084fa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x5084fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x508502` | **INT2FLOAT** | `(unique, 0x100000df, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 127 | `0x508506` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000df, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x508512` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x100000d7, 4)` | Floating-point less-than |
| | | | | | |
| 129 | `0x508515` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x50851b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x50851b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x50851b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x508523` | **INT2FLOAT** | `(unique, 0x100000f3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 134 | `0x508527` | **FLOAT_MULT** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000f3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x50852d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000eb, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 136 | `0x508536` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x508538` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x508538` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x508538` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x508540` | **INT2FLOAT** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 141 | `0x508544` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x10000103, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x508550` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x100000fb, 4)` | Floating-point less-than |
| | | | | | |
| 143 | `0x508553` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x508555` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x508555` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x508555` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x50855d` | **INT2FLOAT** | `(unique, 0x10000117, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 148 | `0x508561` | **FLOAT_MULT** | `(unique, 0x1000010f, 4)` | `(unique, 0x10000117, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x508567` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010f, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 150 | `0x508570` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x508572` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x508572` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 153 | `0x508572` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x50857a` | **INT2FLOAT** | `(unique, 0x10000127, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 155 | `0x50857e` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000127, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x50858a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x1000011f, 4)` | Floating-point less-than |
| | | | | | |
| 157 | `0x50858d` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x508592` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 159 | `0x508592` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x508594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 4)` | Store value to memory address |
| 161 | `0x508594` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x508594` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x508594` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x508594` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x508594` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x508594` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x508594` | **PTRSUB** | `(unique, 0x1000044a, 4)` | `(const, 0x0, 4), (const, 0xb6dc6c, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x508594` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000044a, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x50859b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 170 | `0x50859c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000556, 4)` | Load value from memory address |
| 171 | `0x50859c` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x50859c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 173 | `0x50859c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x50859c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x50859c` | **CAST** | `(unique, 0x10000556, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x50859f` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x5085a5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x5085a5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x5085a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x5085ad` | **INT2FLOAT** | `(unique, 0x1000013f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 187 | `0x5085b1` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0x1000013f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x5085b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000137, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 189 | `0x5085c0` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x5085c6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x5085c6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x5085c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x5085ce` | **INT2FLOAT** | `(unique, 0x1000014f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 194 | `0x5085d2` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x1000014f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x5085de` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000147, 4)` | Floating-point less-than |
| | | | | | |
| 196 | `0x5085e1` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x5085e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5085e7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 199 | `0x5085e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x5085ef` | **INT2FLOAT** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 201 | `0x5085f3` | **FLOAT_MULT** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000163, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x5085f9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015b, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 203 | `0x508602` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x508604` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x508604` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 206 | `0x508604` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x50860c` | **INT2FLOAT** | `(unique, 0x10000173, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 208 | `0x508610` | **FLOAT_MULT** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000173, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x50861c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x1000016b, 4)` | Floating-point less-than |
| | | | | | |
| 210 | `0x50861f` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x508621` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x508621` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 213 | `0x508621` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x508629` | **INT2FLOAT** | `(unique, 0x10000187, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 215 | `0x50862d` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x10000187, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x508633` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000017f, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 217 | `0x50863c` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x50863e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x50863e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x50863e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x508646` | **INT2FLOAT** | `(unique, 0x10000197, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 222 | `0x50864a` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x10000197, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x508656` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x1000018f, 4)` | Floating-point less-than |
| | | | | | |
| 224 | `0x508659` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x50865e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 226 | `0x50865e` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x508660` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 228 | `0x508663` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 229 | `0x508663` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x508663` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x508663` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x508663` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x508663` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x508663` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x508663` | **PTRSUB** | `(unique, 0x1000044e, 4)` | `(const, 0x0, 4), (const, 0xb6dc6c, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x508663` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000044e, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x50866a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 238 | `0x50866b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000055a, 4)` | Load value from memory address |
| 239 | `0x50866b` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 240 | `0x50866b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 241 | `0x50866b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x50866b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x50866b` | **CAST** | `(unique, 0x1000055a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x50866e` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x508674` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x508674` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 253 | `0x508674` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x50867c` | **INT2FLOAT** | `(unique, 0x100001af, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 255 | `0x508680` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001af, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x508686` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a7, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 257 | `0x50868f` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x508695` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x508695` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 260 | `0x508695` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x50869d` | **INT2FLOAT** | `(unique, 0x100001bf, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 262 | `0x5086a1` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001bf, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x5086ad` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x100001b7, 4)` | Floating-point less-than |
| | | | | | |
| 264 | `0x5086b0` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x5086b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x5086b6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 267 | `0x5086b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x5086be` | **INT2FLOAT** | `(unique, 0x100001d3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 269 | `0x5086c2` | **FLOAT_MULT** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001d3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x5086c8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001cb, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 271 | `0x5086d1` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x5086d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x5086d3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 274 | `0x5086d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x5086db` | **INT2FLOAT** | `(unique, 0x100001e3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 276 | `0x5086df` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(unique, 0x100001e3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x5086eb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x100001db, 4)` | Floating-point less-than |
| | | | | | |
| 278 | `0x5086ee` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x5086f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x5086f0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 281 | `0x5086f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x5086f8` | **INT2FLOAT** | `(unique, 0x100001f7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 283 | `0x5086fc` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001f7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 284 | `0x508702` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ef, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 285 | `0x50870b` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x50870d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x50870d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 288 | `0x50870d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x508715` | **INT2FLOAT** | `(unique, 0x10000207, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 290 | `0x508719` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0x10000207, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x508725` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x100001ff, 4)` | Floating-point less-than |
| | | | | | |
| 292 | `0x508728` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x50872d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 294 | `0x50872d` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x50872f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 296 | `0x508732` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 297 | `0x508732` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x508732` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x508732` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x508732` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x508732` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x508732` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x508732` | **PTRSUB** | `(unique, 0x10000452, 4)` | `(const, 0x0, 4), (const, 0xb6dc6c, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x508732` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000452, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x508739` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 306 | `0x50873a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000055e, 4)` | Load value from memory address |
| 307 | `0x50873a` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 308 | `0x50873a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 309 | `0x50873a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x50873a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x50873a` | **CAST** | `(unique, 0x1000055e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x50873d` | **CBRANCH** | `` | `(ram, 0x508806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x508743` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x508743` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 321 | `0x508743` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x50874b` | **INT2FLOAT** | `(unique, 0x1000021f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 323 | `0x50874f` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0x1000021f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x508755` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000217, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 325 | `0x50875e` | **CBRANCH** | `` | `(ram, 0x508806, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x508764` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x508764` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 328 | `0x508764` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x50876c` | **INT2FLOAT** | `(unique, 0x1000022f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 330 | `0x508770` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(unique, 0x1000022f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x50877c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000227, 4)` | Floating-point less-than |
| | | | | | |
| 332 | `0x50877f` | **CBRANCH** | `` | `(ram, 0x508806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x508785` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x508785` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 335 | `0x508785` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x50878d` | **INT2FLOAT** | `(unique, 0x10000243, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 337 | `0x508791` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000243, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x508797` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000023b, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 339 | `0x5087a0` | **CBRANCH** | `` | `(ram, 0x508806, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x5087a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x5087a2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 342 | `0x5087a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x5087aa` | **INT2FLOAT** | `(unique, 0x10000253, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 344 | `0x5087ae` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000253, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x5087ba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x1000024b, 4)` | Floating-point less-than |
| | | | | | |
| 346 | `0x5087bd` | **CBRANCH** | `` | `(ram, 0x508806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x5087bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x5087bf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 349 | `0x5087bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x5087c7` | **INT2FLOAT** | `(unique, 0x10000267, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 351 | `0x5087cb` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0x10000267, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 352 | `0x5087d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000025f, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 353 | `0x5087da` | **CBRANCH** | `` | `(ram, 0x508806, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x5087dc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x5087dc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 356 | `0x5087dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x5087e4` | **INT2FLOAT** | `(unique, 0x10000277, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 358 | `0x5087e8` | **FLOAT_MULT** | `(unique, 0x1000026f, 4)` | `(unique, 0x10000277, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 359 | `0x5087f4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x1000026f, 4)` | Floating-point less-than |
| | | | | | |
| 360 | `0x5087f7` | **CBRANCH** | `` | `(ram, 0x508806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x5087fc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 362 | `0x5087fc` | **CBRANCH** | `` | `(ram, 0x508806, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x5087fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 4)` | Store value to memory address |
| 364 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5087fe` | **PTRSUB** | `(unique, 0x10000456, 4)` | `(const, 0x0, 4), (const, 0xb6dc6c, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x5087fe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000456, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x508805` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 373 | `0x508806` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 374 | `0x508806` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x508809` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 382 | `0x50880c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x508811` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x10000522, 4)` | Signed integer less-than (<) |
| 384 | `0x508811` | **CBRANCH** | `` | `(ram, 0x5084d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 385 | `0x508811` | **COPY** | `(unique, 0x1000052e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x50881d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x50881d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(unique, 0x1000052a, 4), (unique, 0x1000052e, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x50881f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (unique, 0x10000522, 4)` | Signed integer less-than (<) |
| 396 | `0x50881f` | **CBRANCH** | `` | `(ram, 0x50890d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 397 | `0x50881f` | **COPY** | `(unique, 0x10000536, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x508828` | **PTRSUB** | `(unique, 0x10000462, 4)` | `(const, 0x0, 4), (const, 0xb6dcdc, 4)` | Pointer subtraction or struct field offset access |
| 399 | `0x508828` | **INT_MULT** | `(unique, 0x100004fa, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| 400 | `0x508828` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000462, 4), (unique, 0x100004fa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x508830` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000562, 4)` | Load value from memory address |
| 402 | `0x508830` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 403 | `0x508830` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 404 | `0x508830` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x508830` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x508830` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x508830` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 414 | `0x508830` | **CAST** | `(unique, 0x10000562, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x508833` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x508839` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 417 | `0x508839` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 418 | `0x508840` | **INT2FLOAT** | `(unique, 0x1000029b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 419 | `0x508844` | **FLOAT_MULT** | `(unique, 0x10000293, 4)` | `(unique, 0x1000029b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 420 | `0x50884a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000293, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 421 | `0x508853` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x508859` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x508859` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 424 | `0x508859` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x508861` | **INT2FLOAT** | `(unique, 0x100002ab, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 426 | `0x508865` | **FLOAT_MULT** | `(unique, 0x100002a3, 4)` | `(unique, 0x100002ab, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x508871` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x100002a3, 4)` | Floating-point less-than |
| | | | | | |
| 428 | `0x508874` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x50887a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x50887a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 431 | `0x50887a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x508882` | **INT2FLOAT** | `(unique, 0x100002bf, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 433 | `0x508886` | **FLOAT_MULT** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002bf, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x50888c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002b7, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 435 | `0x508895` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x508897` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x508897` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 438 | `0x508897` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x50889f` | **INT2FLOAT** | `(unique, 0x100002cf, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 440 | `0x5088a3` | **FLOAT_MULT** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002cf, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x5088af` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x100002c7, 4)` | Floating-point less-than |
| | | | | | |
| 442 | `0x5088b2` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x5088b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x5088b4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 445 | `0x5088b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x5088bc` | **INT2FLOAT** | `(unique, 0x100002e3, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 447 | `0x5088c0` | **FLOAT_MULT** | `(unique, 0x100002db, 4)` | `(unique, 0x100002e3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 448 | `0x5088c6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002db, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 449 | `0x5088cf` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x5088d1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x5088d1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 452 | `0x5088d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x5088d9` | **INT2FLOAT** | `(unique, 0x100002f3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 454 | `0x5088dd` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002f3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 455 | `0x5088e9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x100002eb, 4)` | Floating-point less-than |
| | | | | | |
| 456 | `0x5088ec` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x5088f1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 458 | `0x5088f1` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x5088f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 4)` | Store value to memory address |
| 460 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5088f3` | **PTRSUB** | `(unique, 0x1000045a, 4)` | `(const, 0x0, 4), (const, 0xb6dc6c, 4)` | Pointer subtraction or struct field offset access |
| 467 | `0x5088f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000045a, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 468 | `0x5088fa` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 469 | `0x5088fb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 470 | `0x5088fb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 477 | `0x5088fc` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x508901` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x10000522, 4)` | Signed integer less-than (<) |
| 479 | `0x508901` | **CBRANCH** | `` | `(ram, 0x508830, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 480 | `0x508901` | **COPY** | `(unique, 0x1000053a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x508911` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 482 | `0x508911` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| 483 | `0x508911` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(unique, 0x10000532, 4), (unique, 0x10000536, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x508911` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4)` | Direct copy/assignment of a value |
| 485 | `0x508911` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x508911` | **COPY** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4)` | Direct copy/assignment of a value |
| 487 | `0x508911` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x508911` | **COPY** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4)` | Direct copy/assignment of a value |
| 489 | `0x508911` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x508911` | **COPY** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4)` | Direct copy/assignment of a value |
| 491 | `0x508911` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x508911` | **COPY** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4)` | Direct copy/assignment of a value |
| 493 | `0x508911` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x508911` | **COPY** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4)` | Direct copy/assignment of a value |
| 495 | `0x508911` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |