# P-code Listing: `FUN_005083c0`

> **Function:** `FUN_005083c0` | **Entry:** `0x5083c0` | **Total ops:** 499

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00403a48` | `0x403a48` | — | [method.md](../FUN_00403a48_0x403a48/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short * | short | — |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5083c0` | **COPY** | `(unique, 0x100004e6, 4)` | `(ram, 0xb6dcc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5083c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x5083c6` | **CBRANCH** | `` | `(ram, 0x50841b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5083c8` | **CALL** | `` | `(ram, 0x403a48, 8)` | Direct function call |
| 4 | `0x5083c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x5083c8` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5083c8` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| 7 | `0x5083c8` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5083c8` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5083c8` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5083c8` | **COPY** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4)` | Direct copy/assignment of a value |
| 11 | `0x5083c8` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5083c8` | **COPY** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4)` | Direct copy/assignment of a value |
| 13 | `0x5083c8` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5083c8` | **COPY** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4)` | Direct copy/assignment of a value |
| 15 | `0x5083c8` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5083c8` | **COPY** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4)` | Direct copy/assignment of a value |
| 17 | `0x5083c8` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5083c8` | **COPY** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x508431` | **COPY** | `(ram, 0xb6ebfc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x508437` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x508439` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x50843b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x50843f` | **COPY** | `(ram, 0xb6ec00, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x508445` | **COPY** | `(ram, 0xb6ec04, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x50844a` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x508450` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x508458` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb6dcc8, 4)` | Signed integer less-than (<) |
| 28 | `0x508458` | **CBRANCH** | `` | `(ram, 0x5084b6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x508458` | **COPY** | `(unique, 0x100004fa, 4)` | `(ram, 0xb6dcc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x50845a` | **PTRSUB** | `(unique, 0x10000502, 4)` | `(const, 0x0, 4), (const, 0xb6ebbc, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x50845a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x508460` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(unique, 0x10000506, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 33 | `0x508460` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x508460` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x508460` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x508460` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x508460` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x508460` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x508460` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x508460` | **CAST** | `(unique, 0x10000506, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 46 | `0x508460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x508463` | **CBRANCH** | `` | `(ram, 0x5084a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x508469` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x508469` | **FLOAT_SUB** | `(unique, 0x10000019, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x508469` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x508470` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x508470` | **FLOAT_SUB** | `(unique, 0x1000009d, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 53 | `0x508470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x508477` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 55 | `0x508477` | **FLOAT_SUB** | `(unique, 0x10000075, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 56 | `0x50847b` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000075, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x50847f` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x1000009d, 4), (unique, 0x1000009d, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x508481` | **FLOAT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000006d, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x508485` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0x10000019, 4), (unique, 0x10000019, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x508487` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000039, 4), (unique, 0x10000065, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x508489` | **FLOAT_SQRT** | `(unique, 0x10000045, 4)` | `(unique, 0x1000003d, 4)` | Floating-point square root |
| | | | | | |
| 62 | `0x508491` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x508491` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000045, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 64 | `0x508491` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x508499` | **CBRANCH** | `` | `(ram, 0x5084a8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x50849e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 67 | `0x50849e` | **CBRANCH** | `` | `(ram, 0x5084a8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5084a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 4)` | Store value to memory address |
| 69 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5084a0` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5084a0` | **PTRSUB** | `(unique, 0x1000041d, 4)` | `(const, 0x0, 4), (const, 0xb6dc94, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x5084a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000041d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5084a7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x5084a8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x5084a8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5084a8` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x5084a9` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5084ae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x100004e6, 4)` | Signed integer less-than (<) |
| 88 | `0x5084ae` | **CBRANCH** | `` | `(ram, 0x508460, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5084ae` | **COPY** | `(unique, 0x100004fe, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(unique, 0x100004fa, 4), (unique, 0x100004fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5084b6` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5084b6` | **COPY** | `(unique, 0x100004e2, 4)` | `(ram, 0xb6dcc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5084bc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5084c1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (ram, 0xb6dcc4, 4)` | Signed integer less-than (<) |
| 100 | `0x5084c1` | **CBRANCH** | `` | `(ram, 0x50881d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5084c1` | **COPY** | `(unique, 0x100004ea, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x5084c7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5084cc` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6dcdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x5084d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000050e, 4)` | Load value from memory address |
| 105 | `0x5084d1` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x5084d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x5084d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5084d1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5084d1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5084d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5084d1` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5084d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5084d1` | **CAST** | `(unique, 0x1000050e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5084d4` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5084da` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 121 | `0x5084da` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 122 | `0x5084e1` | **INT2FLOAT** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 123 | `0x5084e5` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000cd, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x5084eb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c5, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 125 | `0x5084f4` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5084fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x5084fa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x5084fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x508502` | **INT2FLOAT** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 130 | `0x508506` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000dd, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x508512` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x100000d5, 4)` | Floating-point less-than |
| | | | | | |
| 132 | `0x508515` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x50851b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x50851b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x50851b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x508523` | **INT2FLOAT** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 137 | `0x508527` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000f1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x50852d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e9, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x508536` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x508538` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x508538` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 142 | `0x508538` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x508540` | **INT2FLOAT** | `(unique, 0x10000101, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 144 | `0x508544` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000101, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x508550` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x100000f9, 4)` | Floating-point less-than |
| | | | | | |
| 146 | `0x508553` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x508555` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x508555` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x508555` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x50855d` | **INT2FLOAT** | `(unique, 0x10000115, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 151 | `0x508561` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000115, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x508567` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010d, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 153 | `0x508570` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x508572` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x508572` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x508572` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x50857a` | **INT2FLOAT** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 158 | `0x50857e` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000125, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x50858a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x1000011d, 4)` | Floating-point less-than |
| | | | | | |
| 160 | `0x50858d` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x508592` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 162 | `0x508592` | **CBRANCH** | `` | `(ram, 0x50859c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x508594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 4)` | Store value to memory address |
| 164 | `0x508594` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x508594` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x508594` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x508594` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x508594` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x508594` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x508594` | **PTRSUB** | `(unique, 0x10000409, 4)` | `(const, 0x0, 4), (const, 0xb6dc6c, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x508594` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000409, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x50859b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 173 | `0x50859c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000512, 4)` | Load value from memory address |
| 174 | `0x50859c` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 175 | `0x50859c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x50859c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x50859c` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x50859c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x50859c` | **CAST** | `(unique, 0x10000512, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x50859f` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x5085a5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x5085a5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 188 | `0x5085a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x5085ad` | **INT2FLOAT** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 190 | `0x5085b1` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x1000013d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x5085b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000135, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 192 | `0x5085c0` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x5085c6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x5085c6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 195 | `0x5085c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x5085ce` | **INT2FLOAT** | `(unique, 0x1000014d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 197 | `0x5085d2` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0x1000014d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x5085de` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000145, 4)` | Floating-point less-than |
| | | | | | |
| 199 | `0x5085e1` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x5085e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x5085e7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x5085e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x5085ef` | **INT2FLOAT** | `(unique, 0x10000161, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 204 | `0x5085f3` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000161, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x5085f9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000159, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 206 | `0x508602` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x508604` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x508604` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 209 | `0x508604` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x50860c` | **INT2FLOAT** | `(unique, 0x10000171, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 211 | `0x508610` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(unique, 0x10000171, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x50861c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x10000169, 4)` | Floating-point less-than |
| | | | | | |
| 213 | `0x50861f` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x508621` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x508621` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 216 | `0x508621` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x508629` | **INT2FLOAT** | `(unique, 0x10000185, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 218 | `0x50862d` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000185, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x508633` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000017d, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 220 | `0x50863c` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x50863e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x50863e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 223 | `0x50863e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x508646` | **INT2FLOAT** | `(unique, 0x10000195, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 225 | `0x50864a` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000195, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x508656` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x1000018d, 4)` | Floating-point less-than |
| | | | | | |
| 227 | `0x508659` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x50865e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 229 | `0x50865e` | **CBRANCH** | `` | `(ram, 0x50866b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x508660` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 231 | `0x508663` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 232 | `0x508663` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x508663` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x508663` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x508663` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x508663` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x508663` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x508663` | **PTRSUB** | `(unique, 0x1000040d, 4)` | `(const, 0x0, 4), (const, 0xb6dc6c, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x508663` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000040d, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x50866a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 241 | `0x50866b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000516, 4)` | Load value from memory address |
| 242 | `0x50866b` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 243 | `0x50866b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x50866b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x50866b` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x50866b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x50866b` | **CAST** | `(unique, 0x10000516, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x50866e` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x508674` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x508674` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 256 | `0x508674` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x50867c` | **INT2FLOAT** | `(unique, 0x100001ad, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 258 | `0x508680` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001ad, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 259 | `0x508686` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a5, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 260 | `0x50868f` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x508695` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x508695` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 263 | `0x508695` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x50869d` | **INT2FLOAT** | `(unique, 0x100001bd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 265 | `0x5086a1` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001bd, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x5086ad` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x100001b5, 4)` | Floating-point less-than |
| | | | | | |
| 267 | `0x5086b0` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x5086b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x5086b6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 270 | `0x5086b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x5086be` | **INT2FLOAT** | `(unique, 0x100001d1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 272 | `0x5086c2` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001d1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x5086c8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001c9, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 274 | `0x5086d1` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x5086d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x5086d3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 277 | `0x5086d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x5086db` | **INT2FLOAT** | `(unique, 0x100001e1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 279 | `0x5086df` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001e1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x5086eb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x100001d9, 4)` | Floating-point less-than |
| | | | | | |
| 281 | `0x5086ee` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x5086f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x5086f0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 284 | `0x5086f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x5086f8` | **INT2FLOAT** | `(unique, 0x100001f5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 286 | `0x5086fc` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001f5, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x508702` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ed, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 288 | `0x50870b` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x50870d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x50870d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 291 | `0x50870d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x508715` | **INT2FLOAT** | `(unique, 0x10000205, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 293 | `0x508719` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0x10000205, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x508725` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x100001fd, 4)` | Floating-point less-than |
| | | | | | |
| 295 | `0x508728` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x50872d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 297 | `0x50872d` | **CBRANCH** | `` | `(ram, 0x50873a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x50872f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 299 | `0x508732` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 300 | `0x508732` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x508732` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x508732` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x508732` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x508732` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x508732` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x508732` | **PTRSUB** | `(unique, 0x10000411, 4)` | `(const, 0x0, 4), (const, 0xb6dc6c, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x508732` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000411, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x508739` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 309 | `0x50873a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000051a, 4)` | Load value from memory address |
| 310 | `0x50873a` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 311 | `0x50873a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 312 | `0x50873a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x50873a` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x50873a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x50873a` | **CAST** | `(unique, 0x1000051a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x50873d` | **CBRANCH** | `` | `(ram, 0x508806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x508743` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x508743` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 324 | `0x508743` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x50874b` | **INT2FLOAT** | `(unique, 0x1000021d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 326 | `0x50874f` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0x1000021d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x508755` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000215, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 328 | `0x50875e` | **CBRANCH** | `` | `(ram, 0x508806, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x508764` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x508764` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 331 | `0x508764` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x50876c` | **INT2FLOAT** | `(unique, 0x1000022d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 333 | `0x508770` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x1000022d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x50877c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000225, 4)` | Floating-point less-than |
| | | | | | |
| 335 | `0x50877f` | **CBRANCH** | `` | `(ram, 0x508806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x508785` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x508785` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 338 | `0x508785` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x50878d` | **INT2FLOAT** | `(unique, 0x10000241, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 340 | `0x508791` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x10000241, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x508797` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000239, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 342 | `0x5087a0` | **CBRANCH** | `` | `(ram, 0x508806, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x5087a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x5087a2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 345 | `0x5087a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x5087aa` | **INT2FLOAT** | `(unique, 0x10000251, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 347 | `0x5087ae` | **FLOAT_MULT** | `(unique, 0x10000249, 4)` | `(unique, 0x10000251, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x5087ba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x10000249, 4)` | Floating-point less-than |
| | | | | | |
| 349 | `0x5087bd` | **CBRANCH** | `` | `(ram, 0x508806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x5087bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x5087bf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 352 | `0x5087bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x5087c7` | **INT2FLOAT** | `(unique, 0x10000265, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 354 | `0x5087cb` | **FLOAT_MULT** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000265, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 355 | `0x5087d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000025d, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 356 | `0x5087da` | **CBRANCH** | `` | `(ram, 0x508806, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x5087dc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x5087dc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 359 | `0x5087dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x5087e4` | **INT2FLOAT** | `(unique, 0x10000275, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 361 | `0x5087e8` | **FLOAT_MULT** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000275, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 362 | `0x5087f4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x1000026d, 4)` | Floating-point less-than |
| | | | | | |
| 363 | `0x5087f7` | **CBRANCH** | `` | `(ram, 0x508806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x5087fc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 365 | `0x5087fc` | **CBRANCH** | `` | `(ram, 0x508806, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x5087fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 4)` | Store value to memory address |
| 367 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5087fe` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5087fe` | **PTRSUB** | `(unique, 0x10000415, 4)` | `(const, 0x0, 4), (const, 0xb6dc6c, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x5087fe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000415, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x508805` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 376 | `0x508806` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 377 | `0x508806` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x508806` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x508809` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 385 | `0x50880c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x508811` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x100004e2, 4)` | Signed integer less-than (<) |
| 387 | `0x508811` | **CBRANCH** | `` | `(ram, 0x5084d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 388 | `0x508811` | **COPY** | `(unique, 0x100004ee, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x50881d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x50881d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(unique, 0x100004ea, 4), (unique, 0x100004ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x50881d` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x50881f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (unique, 0x100004e2, 4)` | Signed integer less-than (<) |
| 399 | `0x50881f` | **CBRANCH** | `` | `(ram, 0x50890d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 400 | `0x50881f` | **COPY** | `(unique, 0x100004f2, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x508828` | **PTRSUB** | `(unique, 0x10000421, 4)` | `(const, 0x0, 4), (const, 0xb6dcdc, 4)` | Pointer subtraction or struct field offset access |
| 402 | `0x508828` | **INT_MULT** | `(unique, 0x100004b9, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| 403 | `0x508828` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000421, 4), (unique, 0x100004b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x508830` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000051e, 4)` | Load value from memory address |
| 405 | `0x508830` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 406 | `0x508830` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 407 | `0x508830` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x508830` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x508830` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x508830` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x508830` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 417 | `0x508830` | **CAST** | `(unique, 0x1000051e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x508833` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x508839` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 420 | `0x508839` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 421 | `0x508840` | **INT2FLOAT** | `(unique, 0x10000299, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 422 | `0x508844` | **FLOAT_MULT** | `(unique, 0x10000291, 4)` | `(unique, 0x10000299, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 423 | `0x50884a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000291, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 424 | `0x508853` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x508859` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x508859` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 427 | `0x508859` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x508861` | **INT2FLOAT** | `(unique, 0x100002a9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 429 | `0x508865` | **FLOAT_MULT** | `(unique, 0x100002a1, 4)` | `(unique, 0x100002a9, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 430 | `0x508871` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x100002a1, 4)` | Floating-point less-than |
| | | | | | |
| 431 | `0x508874` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x50887a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x50887a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 434 | `0x50887a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x508882` | **INT2FLOAT** | `(unique, 0x100002bd, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 436 | `0x508886` | **FLOAT_MULT** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002bd, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 437 | `0x50888c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002b5, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 438 | `0x508895` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x508897` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x508897` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 441 | `0x508897` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x50889f` | **INT2FLOAT** | `(unique, 0x100002cd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 443 | `0x5088a3` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002cd, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 444 | `0x5088af` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x100002c5, 4)` | Floating-point less-than |
| | | | | | |
| 445 | `0x5088b2` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x5088b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x5088b4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 448 | `0x5088b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x5088bc` | **INT2FLOAT** | `(unique, 0x100002e1, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 450 | `0x5088c0` | **FLOAT_MULT** | `(unique, 0x100002d9, 4)` | `(unique, 0x100002e1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x5088c6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002d9, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 452 | `0x5088cf` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x5088d1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x5088d1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 455 | `0x5088d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 456 | `0x5088d9` | **INT2FLOAT** | `(unique, 0x100002f1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 457 | `0x5088dd` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002f1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 458 | `0x5088e9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x100002e9, 4)` | Floating-point less-than |
| | | | | | |
| 459 | `0x5088ec` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x5088f1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 461 | `0x5088f1` | **CBRANCH** | `` | `(ram, 0x5088fb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x5088f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 4)` | Store value to memory address |
| 463 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5088f3` | **INDIRECT** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5088f3` | **PTRSUB** | `(unique, 0x10000419, 4)` | `(const, 0x0, 4), (const, 0xb6dc6c, 4)` | Pointer subtraction or struct field offset access |
| 470 | `0x5088f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000419, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x5088fa` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 472 | `0x5088fb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 473 | `0x5088fb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5088fb` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x5088fc` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x508901` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x100004e2, 4)` | Signed integer less-than (<) |
| 482 | `0x508901` | **CBRANCH** | `` | `(ram, 0x508830, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 483 | `0x508901` | **COPY** | `(unique, 0x100004f6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x50890d` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(unique, 0x100004f2, 4), (unique, 0x100004f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x50890d` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x50890d` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x50890d` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x50890d` | **MULTIEQUAL** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4), (ram, 0xb6ebfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x50890d` | **MULTIEQUAL** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4), (ram, 0xb6ec00, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x50890d` | **MULTIEQUAL** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4), (ram, 0xb6ec04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 491 | `0x508911` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 492 | `0x508911` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| 493 | `0x508911` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4)` | Direct copy/assignment of a value |
| 494 | `0x508911` | **COPY** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4)` | Direct copy/assignment of a value |
| 495 | `0x508911` | **COPY** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4)` | Direct copy/assignment of a value |
| 496 | `0x508911` | **COPY** | `(ram, 0xb6ebfc, 4)` | `(ram, 0xb6ebfc, 4)` | Direct copy/assignment of a value |
| 497 | `0x508911` | **COPY** | `(ram, 0xb6ec00, 4)` | `(ram, 0xb6ec00, 4)` | Direct copy/assignment of a value |
| 498 | `0x508911` | **COPY** | `(ram, 0xb6ec04, 4)` | `(ram, 0xb6ec04, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_MULT** | Integer multiplication |