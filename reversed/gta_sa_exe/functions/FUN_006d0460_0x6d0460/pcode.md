# P-code Listing: `FUN_006d0460`

> **Function:** `FUN_006d0460` | **Entry:** `0x6d0460` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| byte | byte | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0468` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6d046d` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6d046f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6d046f` | **CBRANCH** | `` | `(ram, 0x6d0471, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d046f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x6d046f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x6d046f` | **BRANCH** | `` | `(ram, 0x6d046f, 1)` | Unconditional jump to target address |
| 7 | `0x6d046f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6d046f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6d046f` | **INDIRECT** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6d046f` | **MULTIEQUAL** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (ram, 0x8d3490, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6d046f` | **INDIRECT** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6d046f` | **MULTIEQUAL** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (ram, 0xc1cb30, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6d046f` | **INDIRECT** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6d046f` | **MULTIEQUAL** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (ram, 0xc1cb34, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6d046f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6d046f` | **COPY** | `(unique, 0x100000d7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6d0471` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000e3, 4), (const, 0x4a, 4)` | Integer addition |
| 18 | `0x6d0471` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6d0471` | **CAST** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 20 | `0x6d0471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6d0474` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x6d047d` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x6d047f` | **INT2FLOAT** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 24 | `0x6d0483` | **FLOAT_DIV** | `(unique, 0x10000014, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000018, 4)` | Floating-point division |
| | | | | | |
| 25 | `0x6d0493` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6d0493` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(ram, 0x8d3490, 4), (unique, 0x100000eb, 4)` | Floating-point multiplication |
| 27 | `0x6d0493` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6d0493` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6d0496` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x6d049e` | **LOAD** | `(unique, 0x100000ef, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6d049e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6d049e` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6d04a1` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0xa900, 4), (unique, 0x1000008e, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x6d04a9` | **CBRANCH** | `` | `(ram, 0x6d0518, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6d04ad` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6d04b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x6d04b0` | **MULTIEQUAL** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (ram, 0x8d3490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x6d04ba` | **INT_MULT** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 39 | `0x6d04ba` | **PTRADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (unique, 0x100000a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6d04ba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6d04bd` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 42 | `0x6d04c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x6d04cc` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x6d04d6` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x6d04da` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4), (unique, 0x1000008e, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x6d04de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x6d04de` | **INDIRECT** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6d04de` | **INDIRECT** | `(ram, 0xc1cb30, 4)` | `(unique, 0x100000db, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6d04de` | **INDIRECT** | `(ram, 0xc1cb34, 4)` | `(unique, 0x100000df, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6d04de` | **COPY** | `(unique, 0x100000db, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 51 | `0x6d04de` | **COPY** | `(unique, 0x100000df, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x6d04e0` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000f7, 4), (const, 0x4a, 4)` | Integer addition |
| 53 | `0x6d04e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6d04e0` | **CAST** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 55 | `0x6d04e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6d04e3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 57 | `0x6d04e3` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0x6d04e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x6d04e5` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x6d04e7` | **CBRANCH** | `` | `(ram, 0x6d0505, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6d04ef` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000040, 4), (const, 0x3ed70a3d, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x6d04f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6d04f1` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000048, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x6d04f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 65 | `0x6d04f3` | **INDIRECT** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6d04f3` | **INDIRECT** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6d04f3` | **INDIRECT** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6d04f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x6d04fc` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000040, 4), (const, 0x3f2aacda, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x6d04fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x6d04fe` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x6d0500` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 73 | `0x6d0500` | **INDIRECT** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6d0500` | **INDIRECT** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6d0500` | **INDIRECT** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6d0500` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x6d0503` | **BRANCH** | `` | `(ram, 0x6d050b, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x6d0505` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6d0505` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x6d0508` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 81 | `0x6d0508` | **INDIRECT** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6d0508` | **INDIRECT** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6d0508` | **INDIRECT** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6d0508` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6d0508` | **CAST** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6d050b` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x10000103, 4), (const, 0x4a, 4)` | Integer addition |
| 87 | `0x6d050b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x6d050b` | **MULTIEQUAL** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (ram, 0x8d3490, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6d050b` | **MULTIEQUAL** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (ram, 0xc1cb30, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x6d050b` | **MULTIEQUAL** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (ram, 0xc1cb34, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6d050b` | **CAST** | `(unique, 0x10000103, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 92 | `0x6d050b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6d0510` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 94 | `0x6d0510` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x6d0514` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 96 | `0x6d0514` | **CBRANCH** | `` | `(ram, 0x6d04b0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6d0518` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x6d0518` | **MULTIEQUAL** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (ram, 0x8d3490, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6d0518` | **MULTIEQUAL** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (ram, 0xc1cb30, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6d0518` | **MULTIEQUAL** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (ram, 0xc1cb34, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6d0518` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x6d0520` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 103 | `0x6d0520` | **INDIRECT** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6d0520` | **INDIRECT** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6d0520` | **INDIRECT** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x6d0522` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbc23d70...` | Store value to memory address |
| 107 | `0x6d0522` | **INDIRECT** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6d0522` | **INDIRECT** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6d0522` | **INDIRECT** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d0522` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x6d0525` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 112 | `0x6d0525` | **INDIRECT** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6d0525` | **INDIRECT** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6d0525` | **INDIRECT** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6d0525` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x6d0528` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbc23d70...` | Store value to memory address |
| 117 | `0x6d0528` | **INDIRECT** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6d0528` | **INDIRECT** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6d0528` | **INDIRECT** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6d0528` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x6d052f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 122 | `0x6d052f` | **COPY** | `(ram, 0x8d3490, 4)` | `(ram, 0x8d3490, 4)` | Direct copy/assignment of a value |
| 123 | `0x6d052f` | **COPY** | `(ram, 0xc1cb30, 4)` | `(ram, 0xc1cb30, 4)` | Direct copy/assignment of a value |
| 124 | `0x6d052f` | **COPY** | `(ram, 0xc1cb34, 4)` | `(ram, 0xc1cb34, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_MULT** | Integer multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |