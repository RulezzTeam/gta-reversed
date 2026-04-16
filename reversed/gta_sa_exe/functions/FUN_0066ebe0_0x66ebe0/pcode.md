# P-code Listing: `FUN_0066ebe0`

> **Function:** `FUN_0066ebe0` | **Entry:** `0x66ebe0` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006698e0` | `0x6698e0` | — | [method.md](../FUN_006698e0_0x6698e0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00669980` | `0x669980` | — | [method.md](../FUN_00669980_0x669980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66ebe7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x66ebef` | **CBRANCH** | `` | `(ram, 0x66edab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x66ebf5` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 3 | `0x66ebf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x66ebf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x66ebf8` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 6 | `0x66ebf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x66ebf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x66ebfb` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 9 | `0x66ebfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10 | `0x66ebfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x66ebfe` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x66ebfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x66ebfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x66ec01` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x66ec08` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 16 | `0x66ec08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 17 | `0x66ec08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x66ec0b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 19 | `0x66ec0b` | **CBRANCH** | `` | `(ram, 0x66ed7c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x66ec11` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 21 | `0x66ec11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x66ec11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x66ec14` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 24 | `0x66ec14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x66ec14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x66ec17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x66ec1b` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 28 | `0x66ec1b` | **CBRANCH** | `` | `(ram, 0x66ec20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x66ec1d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 30 | `0x66ec20` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 31 | `0x66ec20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x66ec22` | **CBRANCH** | `` | `(ram, 0x66ec31, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x66ec25` | **COPY** | `(register, 0x0, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x66ec2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x66ec38` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x66ec42` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x66ec45` | **CALL** | `(unique, 0x10000183, 4)` | `(ram, 0x6698e0, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 38 | `0x66ec45` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x66ec4a` | **LOAD** | `(unique, 0x10000187, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 40 | `0x66ec4a` | **INT_MULT** | `(unique, 0x1000013f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 41 | `0x66ec4a` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x1000013f, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x66ec4a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000143, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 43 | `0x66ec4a` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x66ec4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 45 | `0x66ec4e` | **FLOAT_SUB** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x66ec58` | **LOAD** | `(unique, 0x1000018b, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 47 | `0x66ec58` | **INT_MULT** | `(unique, 0x1000014b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 48 | `0x66ec58` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000014b, 4), (const, 0x2, 4)` | Integer addition |
| 49 | `0x66ec58` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x1000014f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 50 | `0x66ec58` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x66ec5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x66ec5c` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 53 | `0x66ec5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x66ec8e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 55 | `0x66ec93` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 56 | `0x66ec93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x66ec93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x66ec97` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x66ec9e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x66ec9e` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 61 | `0x66ec9e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x66eca2` | **CALL** | `(unique, 0x10000197, 4)` | `(ram, 0x669980, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 63 | `0x66eca2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x66eca7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x66eca7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x66ecaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x66ecaa` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 68 | `0x66ecaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x66ecb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x66ecb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 71 | `0x66ecb3` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x66ecc5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 73 | `0x66eccf` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000054, 4), (unique, 0x1000007c, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x66ecd8` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000048, 4), (unique, 0x10000090, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x66ecdc` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000108, 4), (unique, 0x100000a0, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x66ece6` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000a8, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x66ece8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f34fdf4, 4), (unique, 0x100000b4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 78 | `0x66ecf3` | **CBRANCH** | `` | `(ram, 0x66ed71, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x66ecf5` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b4, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x66ecfb` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x3f15f880, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x66ed01` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c0, 4)` | Floating-point subtraction |
| | | | | | |
| 82 | `0x66ed07` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000c4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 83 | `0x66ed12` | **CBRANCH** | `` | `(ram, 0x66ed1e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x66ed16` | **COPY** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x66ed1c` | **BRANCH** | `` | `(ram, 0x66ed33, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x66ed26` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000c4, 4)` | Floating-point less-than |
| | | | | | |
| 87 | `0x66ed29` | **CBRANCH** | `` | `(ram, 0x66ed33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x66ed2d` | **COPY** | `(unique, 0x100000dc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x66ed33` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 90 | `0x66ed33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x66ed33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 92 | `0x66ed33` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000c4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x66ed33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x66ed37` | **CBRANCH** | `` | `(ram, 0x66ed55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x66ed39` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000c8, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x66ed44` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 97 | `0x66ed44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40a0000...` | Store value to memory address |
| 98 | `0x66ed44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x66ed47` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 100 | `0x66ed47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40a0000...` | Store value to memory address |
| 101 | `0x66ed47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x66ed4a` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 103 | `0x66ed4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x66ed4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x66ed4d` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 106 | `0x66ed4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 107 | `0x66ed4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x66ed50` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 109 | `0x66ed53` | **BRANCH** | `` | `(ram, 0x66ed79, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x66ed55` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x66ed60` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 112 | `0x66ed60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4080000...` | Store value to memory address |
| 113 | `0x66ed60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x66ed63` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 115 | `0x66ed63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4080000...` | Store value to memory address |
| 116 | `0x66ed63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x66ed66` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 118 | `0x66ed66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x66ed66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x66ed69` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 121 | `0x66ed69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 122 | `0x66ed69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x66ed6c` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 124 | `0x66ed6f` | **BRANCH** | `` | `(ram, 0x66ed79, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x66ed71` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 126 | `0x66ed71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x66ed71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x66ed76` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 129 | `0x66ed79` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 130 | `0x66ed79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 131 | `0x66ed79` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x66ed79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x66ed7c` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 134 | `0x66ed7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x66ed7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x66ed7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000120, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x66ed7f` | **INT_AND** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x66ed81` | **CBRANCH** | `` | `(ram, 0x66eda0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x66ed83` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| | | | | | |
| 140 | `0x66ed86` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 141 | `0x66ed91` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 142 | `0x66ed91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 143 | `0x66ed91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x66ed94` | **COPY** | `(register, 0x0, 4)` | `(const, 0x39e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x66ed9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 146 | `0x66eda0` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff9f, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x66eda3` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 148 | `0x66eda3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 149 | `0x66eda3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x66edab` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x66edaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |