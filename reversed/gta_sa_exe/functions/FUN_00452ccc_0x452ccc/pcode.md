# P-code Listing: `FUN_00452ccc`

> **Function:** `FUN_00452ccc` | **Entry:** `0x452ccc` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined1 | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452cd0` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x452cd4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x452cd4` | **CBRANCH** | `` | `(ram, 0x452e2d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x452cda` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x14, 4), (const, 0x3580, 4)` | Integer addition |
| 4 | `0x452cda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x452ce4` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x14, 4), (const, 0x3578, 4)` | Integer addition |
| 6 | `0x452ce4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x452cee` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x14, 4), (const, 0x3570, 4)` | Integer addition |
| 8 | `0x452cee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x452cf4` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x14, 4), (const, 0x357c, 4)` | Integer addition |
| 10 | `0x452cf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x452cfa` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x14, 4), (const, 0x3574, 4)` | Integer addition |
| 12 | `0x452cfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x452d00` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x14, 4), (const, 0x356c, 4)` | Integer addition |
| 14 | `0x452d00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x452d06` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x14, 4), (const, 0x3588, 4)` | Integer addition |
| 16 | `0x452d06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x452d18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 18 | `0x452d18` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x452d18` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x452d18` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x452d18` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x452d18` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x6800, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x452d18` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x6800, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x452d18` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x452d18` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x452d1a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x2c, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 27 | `0x452d23` | **CBRANCH** | `` | `(ram, 0x452df1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x452d29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x452d2b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x34, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 30 | `0x452d34` | **CBRANCH** | `` | `(ram, 0x452df1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x452d3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x452d3c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x3c, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 33 | `0x452d45` | **CBRANCH** | `` | `(ram, 0x452df1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x452d4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x452d51` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x30, 4)` | Floating-point less-than |
| 36 | `0x452d51` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x30, 4)` | Floating-point equality comparison |
| | | | | | |
| 37 | `0x452d57` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x452d5a` | **CBRANCH** | `` | `(ram, 0x452df1, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x452d64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x452d66` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x38, 4)` | Floating-point less-than |
| 41 | `0x452d66` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x38, 4)` | Floating-point equality comparison |
| | | | | | |
| 42 | `0x452d6c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x452d6f` | **CBRANCH** | `` | `(ram, 0x452df1, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x452d79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x452d7b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x40, 4)` | Floating-point less-than |
| 46 | `0x452d7b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x40, 4)` | Floating-point equality comparison |
| | | | | | |
| 47 | `0x452d81` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x452d84` | **CBRANCH** | `` | `(ram, 0x452df1, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x452d86` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 50 | `0x452d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x452d86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x452d8c` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 53 | `0x452d91` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x1c, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 54 | `0x452d91` | **CBRANCH** | `` | `(ram, 0x452db2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 55 | `0x452d91` | **COPY** | `(unique, 0x10000142, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x452d93` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 57 | `0x452d93` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000142, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x452d9a` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 59 | `0x452d9a` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x452d9c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x452d9c` | **CBRANCH** | `` | `(ram, 0x452d9e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x452d9c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x452d9c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 64 | `0x452d9c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 65 | `0x452d9c` | **BRANCH** | `` | `(ram, 0x452d9c, 1)` | Unconditional jump to target address |
| 66 | `0x452d9c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x452d9c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x452d9c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000152, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x452d9c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x452d9c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x452d9c` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 72 | `0x452d9c` | **COPY** | `(unique, 0x10000152, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x452d9e` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 74 | `0x452d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x452d9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x452da4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x452da5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 78 | `0x452da8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 79 | `0x452da8` | **CBRANCH** | `` | `(ram, 0x452d93, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x452db6` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 81 | `0x452db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x452db6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x452dbc` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x452dc7` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 85 | `0x452dc8` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x452dd3` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 87 | `0x452dd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 88 | `0x452dd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x452ddd` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x452de0` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 91 | `0x452de1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x452de4` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x452de7` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x452dee` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x452df1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x452df1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x452df1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x452df1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x452df1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x452df1` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x452df1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x452df1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x452df1` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x452df6` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x14, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x452dff` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x452e02` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x452e07` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 108 | `0x452e07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x452e07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x452e0d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x452e10` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x452e13` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x452e16` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x452e27` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 115 | `0x452e27` | **CBRANCH** | `` | `(ram, 0x452d18, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x452e31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x452e33` | **CBRANCH** | `` | `(ram, 0x452eea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x452e39` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 119 | `0x452e39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x452e39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x452e42` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 122 | `0x452e42` | **CBRANCH** | `` | `(ram, 0x452eea, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x452e4c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 124 | `0x452e4f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x356c, 4)` | Integer addition |
| 125 | `0x452e4f` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 126 | `0x452e4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 127 | `0x452e4f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x452e56` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 129 | `0x452e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x452e56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x452e60` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 132 | `0x452e63` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x3570, 4)` | Integer addition |
| 133 | `0x452e63` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 134 | `0x452e63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x30, 4)` | Store value to memory address |
| 135 | `0x452e63` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x452e6a` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 137 | `0x452e6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x452e6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x452e74` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 140 | `0x452e77` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x3574, 4)` | Integer addition |
| 141 | `0x452e77` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 142 | `0x452e77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x34, 4)` | Store value to memory address |
| 143 | `0x452e77` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x452e7e` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 145 | `0x452e7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x452e7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x452e88` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 148 | `0x452e8b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3578, 4)` | Integer addition |
| 149 | `0x452e8b` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 150 | `0x452e8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x38, 4)` | Store value to memory address |
| 151 | `0x452e8b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x452e92` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 153 | `0x452e92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x452e92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x452e9c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1e9, 4)` | Integer addition |
| | | | | | |
| 156 | `0x452ea2` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 157 | `0x452ea5` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| 158 | `0x452ea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x3c, 4)` | Store value to memory address |
| 159 | `0x452ea5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x452ea8` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 161 | `0x452ea8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x452ea8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x452eb6` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 164 | `0x452eb9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x3580, 4)` | Integer addition |
| 165 | `0x452eb9` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 166 | `0x452eb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x40, 4)` | Store value to memory address |
| 167 | `0x452eb9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x452ec0` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 169 | `0x452ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x452ec0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x452ec6` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 172 | `0x452ec9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3584, 4)` | Integer addition |
| 173 | `0x452ec9` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 174 | `0x452ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x44, 1)` | Store value to memory address |
| 175 | `0x452ec9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x452ed0` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 177 | `0x452ed0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x452ed0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x452eda` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 180 | `0x452edd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x3585, 4)` | Integer addition |
| 181 | `0x452edd` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 182 | `0x452edd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x48, 1)` | Store value to memory address |
| 183 | `0x452edd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x452ee4` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x14, 4), (const, 0x3568, 4)` | Integer addition |
| 185 | `0x452ee4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x452ee4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 187 | `0x452ee4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 188 | `0x452ee4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x452ef1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |