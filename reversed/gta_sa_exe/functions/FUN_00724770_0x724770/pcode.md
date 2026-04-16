# P-code Listing: `FUN_00724770`

> **Function:** `FUN_00724770` | **Entry:** `0x724770` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724770` | **COPY** | `(unique, 0x10000100, 4)` | `(ram, 0xc7c6fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x724775` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x724777` | **CBRANCH** | `` | `(ram, 0x724882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x724786` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc7c6fc, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 4 | `0x724786` | **CBRANCH** | `` | `(ram, 0x724882, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x724791` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x724793` | **CBRANCH** | `` | `(ram, 0x72479a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x724795` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 8 | `0x724795` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x724798` | **BRANCH** | `` | `(ram, 0x72479f, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x72479a` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x72479a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x72479f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x7247a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x7247a5` | **FLOAT_SUB** | `(unique, 0x1000001f, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x7247a7` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x7247ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7247ae` | **FLOAT_SUB** | `(unique, 0x10000053, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 18 | `0x7247ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7247b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7247b5` | **FLOAT_SUB** | `(unique, 0x10000043, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x7247b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7247ba` | **FLOAT_MULT** | `(unique, 0x1000003f, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000043, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7247be` | **FLOAT_MULT** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000053, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x7247c0` | **FLOAT_ADD** | `(unique, 0x1000003b, 4)` | `(unique, 0x1000004f, 4), (unique, 0x1000003f, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x7247c4` | **FLOAT_MULT** | `(unique, 0x10000023, 4)` | `(unique, 0x1000001f, 4), (unique, 0x1000001f, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x7247c6` | **FLOAT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x10000023, 4), (unique, 0x1000003b, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x7247c8` | **FLOAT_SQRT** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000027, 4)` | Floating-point square root |
| | | | | | |
| 28 | `0x7247d0` | **FLOAT_DIV** | `(unique, 0x1000002f, 4)` | `(unique, 0x1000002b, 4), (ram, 0xb6f118, 4)` | Floating-point division |
| | | | | | |
| 29 | `0x7247d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 30 | `0x7247d6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7247d6` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7247d6` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7247d6` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0xc7cb88, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7247d6` | **INT_MULT** | `(unique, 0x100000b0, 4)` | `(ram, 0xc7c6fc, 4), (const, 0xe, 4)` | Integer multiplication |
| 35 | `0x7247d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4), (unique, 0x100000b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7247dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000002f, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| 37 | `0x7247dc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000002f, 4), (const, 0x42700000, 4)` | Floating-point equality comparison |
| | | | | | |
| 38 | `0x7247e4` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x7247e7` | **CBRANCH** | `` | `(ram, 0x724882, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7247f2` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xc7cb58, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x7247f2` | **INT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000100, 4), (const, 0xe, 4)` | Integer multiplication |
| 42 | `0x7247f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4), (unique, 0x100000b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7247f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 44 | `0x7247f8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7247f8` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x7247fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 47 | `0x7247fe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7247fe` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7247fe` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xc7cb5c, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x7247fe` | **INT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000100, 4), (const, 0xe, 4)` | Integer multiplication |
| 51 | `0x7247fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4), (unique, 0x100000c0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x724805` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 53 | `0x724805` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x724805` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x724805` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xc7cb60, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x724805` | **INT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000100, 4), (const, 0xe, 4)` | Integer multiplication |
| 57 | `0x724805` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4), (unique, 0x100000c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x72480c` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc7cb64, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x72480c` | **INT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x10000100, 4), (const, 0xe, 4)` | Integer multiplication |
| 60 | `0x72480c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4), (unique, 0x100000d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x724812` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 62 | `0x724812` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x724812` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x724818` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 65 | `0x724818` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x724818` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x724818` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xc7cb68, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x724818` | **INT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x10000100, 4), (const, 0xe, 4)` | Integer multiplication |
| 69 | `0x724818` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4), (unique, 0x100000d8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x72481f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 71 | `0x72481f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x72481f` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x72481f` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xc7cb6c, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x72481f` | **INT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000100, 4), (const, 0xe, 4)` | Integer multiplication |
| 75 | `0x72481f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4), (unique, 0x100000e0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x724826` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xc7cb70, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x724826` | **INT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x10000100, 4), (const, 0xe, 4)` | Integer multiplication |
| 78 | `0x724826` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4), (unique, 0x100000e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x72482c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 80 | `0x72482c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x72482c` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x724832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 4)` | Store value to memory address |
| 83 | `0x724832` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x724832` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x724832` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xc7cb74, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x724832` | **INT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000100, 4), (const, 0xe, 4)` | Integer multiplication |
| 87 | `0x724832` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4), (unique, 0x100000f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x724839` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 89 | `0x724839` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x724839` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x724839` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xc7cb78, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x724839` | **INT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000100, 4), (const, 0xe, 4)` | Integer multiplication |
| 93 | `0x724839` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4), (unique, 0x100000f8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x724840` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x724840` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0xc7cb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x724846` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010c, 4), (stack, 0x28, 4)` | Store value to memory address |
| 97 | `0x724846` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x724846` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x724846` | **CAST** | `(unique, 0x1000010c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x72484c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x72484c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000110, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 102 | `0x72484c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x72484c` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x72484c` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0xc7cb80, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x72484c` | **CAST** | `(unique, 0x10000110, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x724853` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x724853` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000114, 4), (stack, 0x30, 4)` | Store value to memory address |
| 108 | `0x724853` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x724853` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x724853` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0xc7cb84, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x724853` | **CAST** | `(unique, 0x10000114, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x72485a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x72485a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x34, 1)` | Store value to memory address |
| 114 | `0x72485a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x72485a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x72485a` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0xc7cb8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x724860` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x724860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x38, 1)` | Store value to memory address |
| 119 | `0x724860` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x724860` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x724860` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0xc7cb8d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x72486a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x72486a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x3c, 1)` | Store value to memory address |
| 124 | `0x72486a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x72486a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x72486a` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0xc7cb8e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x724874` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000100, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 128 | `0x724875` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x724875` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x40, 1)` | Store value to memory address |
| 130 | `0x724875` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x724875` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x724875` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0xc7cb8f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x724882` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x724882` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x724882` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x724883` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 137 | `0x724883` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 138 | `0x724883` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 139 | `0x724883` | **COPY** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |