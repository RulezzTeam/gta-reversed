# P-code Listing: `FUN_006e5a40`

> **Function:** `FUN_006e5a40` | **Entry:** `0x6e5a40` | **Total ops:** 118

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
| uint | uint | — |
| short * | short | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e5a40` | **INT2FLOAT** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4)` | P-code operation |
| 1 | `0x6e5a40` | **COPY** | `(unique, 0x100000ef, 4)` | `(ram, 0xc2288c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6e5a48` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000000c, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| 3 | `0x6e5a48` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000000c, 4), (const, 0xc53b8000, 4)` | Floating-point equality comparison |
| | | | | | |
| 4 | `0x6e5a51` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6e5a54` | **CBRANCH** | `` | `(ram, 0x6e5a79, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6e5a5b` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xfffff448, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6e5a5f` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6e5a63` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6e5a6b` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6e5a6f` | **INT_AND** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x6e5a77` | **BRANCH** | `` | `(ram, 0x6e5a7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x6e5a7d` | **INT2FLOAT** | `(unique, 0x10000018, 4)` | `(stack, 0x4, 4)` | P-code operation |
| 13 | `0x6e5a7d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6e5a7d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6e5a7d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6e5a7d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6e5a7d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x6e5a81` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x453b8000, 4), (unique, 0x10000018, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19 | `0x6e5a8c` | **CBRANCH** | `` | `(ram, 0x6e5ab3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6e5a8e` | **COPY** | `(register, 0xc, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6e5a93` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6e5a9b` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6e5aa3` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6e5aab` | **INT_AND** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x6e5ab3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6e5ab3` | **INT2FLOAT** | `(unique, 0x10000028, 4)` | `(stack, 0x8, 4)` | P-code operation |
| 27 | `0x6e5ab3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6e5ab3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x6e5ab3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6e5ab3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x6e5ab7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000028, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| 32 | `0x6e5ab7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000028, 4), (const, 0xc53b8000, 4)` | Floating-point equality comparison |
| | | | | | |
| 33 | `0x6e5abf` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x6e5ac2` | **CBRANCH** | `` | `(ram, 0x6e5aef, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6e5ac9` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xfffff448, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6e5acd` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6e5ad5` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6e5add` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6e5ae5` | **INT_AND** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x6e5aed` | **BRANCH** | `` | `(ram, 0x6e5af3, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x6e5af3` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(stack, 0x8, 4)` | P-code operation |
| 42 | `0x6e5af3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6e5af3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6e5af3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6e5af3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6e5af3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x6e5af7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x453b8000, 4), (unique, 0x10000030, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 48 | `0x6e5b02` | **CBRANCH** | `` | `(ram, 0x6e5b29, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6e5b04` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6e5b09` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6e5b11` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x6e5b19` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6e5b21` | **INT_AND** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x6e5b29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6e5b29` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6e5b29` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6e5b29` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6e5b29` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x6e5b2f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6e5b33` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc2288c, 4)` | Signed integer less-than (<) |
| 61 | `0x6e5b33` | **CBRANCH** | `` | `(ram, 0x6e5b65, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6e5b35` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x6e5b40` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6e5b40` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x6e5b40` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6e5b40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6e5b40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x6e5b44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x6e5b46` | **CBRANCH** | `` | `(ram, 0x6e5b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6e5b48` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 71 | `0x6e5b48` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 72 | `0x6e5b4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x6e5b4d` | **CBRANCH** | `` | `(ram, 0x6e5b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6e5b4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4)` | Load value from memory address |
| 75 | `0x6e5b4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6e5b4f` | **CAST** | `(unique, 0x100000f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6e5b52` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point equality comparison |
| | | | | | |
| 78 | `0x6e5b5b` | **CBRANCH** | `` | `(ram, 0x6e5ba8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6e5b5d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x6e5b5e` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x6e5b63` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc2288c, 4)` | Signed integer less-than (<) |
| 82 | `0x6e5b63` | **CBRANCH** | `` | `(ram, 0x6e5b40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x6e5b68` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xc2288c, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 84 | `0x6e5b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 85 | `0x6e5b6b` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x6e5b6b` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e5b6b` | **INT_MULT** | `(unique, 0x100000d5, 4)` | `(ram, 0xc2288c, 4), (const, 0xa, 4)` | Integer multiplication |
| 88 | `0x6e5b6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x6e5b72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 2)` | Store value to memory address |
| 90 | `0x6e5b72` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x6e5b72` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e5b72` | **INT_MULT** | `(unique, 0x100000dd, 4)` | `(ram, 0xc2288c, 4), (const, 0xa, 4)` | Integer multiplication |
| 93 | `0x6e5b72` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x6e5b79` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e5b79` | **INT_MULT** | `(unique, 0x100000e5, 4)` | `(ram, 0xc2288c, 4), (const, 0x5, 4)` | Integer multiplication |
| 96 | `0x6e5b79` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x6e5b83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 98 | `0x6e5b89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6e5b89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f7, 4), (stack, 0x10, 4)` | Store value to memory address |
| 100 | `0x6e5b89` | **PTRSUB** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e5b89` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6e5b90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6e5b90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fb, 4), (stack, 0x14, 4)` | Store value to memory address |
| 104 | `0x6e5b90` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e5b90` | **CAST** | `(unique, 0x100000fb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6e5b98` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc2288c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x6e5b9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6e5b9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ff, 4), (stack, 0x18, 4)` | Store value to memory address |
| 109 | `0x6e5b9a` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0xc22920, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e5b9a` | **CAST** | `(unique, 0x100000ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6e5b9d` | **COPY** | `(ram, 0xc2288c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x6e5ba3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000ef, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x6e5ba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x6e5ba7` | **COPY** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x6e5ba9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x6e5bad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x6e5bad` | **COPY** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |