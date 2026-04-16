# P-code Listing: `FUN_007e6b90`

> **Function:** `FUN_007e6b90` | **Entry:** `0x7e6b90` | **Total ops:** 435

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint[2] | uint[2 | — |
| uint | uint | — |
| byte * | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e6b90` | **COPY** | `(unique, 0x10000151, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7e6b9a` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 2 | `0x7e6b9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7e6b9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7e6ba0` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 5 | `0x7e6ba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7e6ba0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7e6ba3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x7e6ba4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7e6ba6` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 10 | `0x7e6ba6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7e6bae` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 12 | `0x7e6bae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7e6bae` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7e6bae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7e6bb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x7e6bba` | **CBRANCH** | `` | `(ram, 0x7e6c90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7e6bc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7e6bc2` | **CBRANCH** | `` | `(ram, 0x7e6c90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7e6bc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x7e6bca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 21 | `0x7e6bca` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0x8831a8, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x7e6bca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000127, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7e6bd4` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x7e6bdd` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4)` | Integer addition |
| 25 | `0x7e6bdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7e6bdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7e6be6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x7e6be7` | **CBRANCH** | `` | `(ram, 0x7e6eb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7e6bed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x7e6bee` | **CBRANCH** | `` | `(ram, 0x7e6dad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7e6bf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7e6bf7` | **CBRANCH** | `` | `(ram, 0x7e6c97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7e6bfd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000010a, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x7e6bfd` | **INT_RIGHT** | `(unique, 0x1000010a, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 35 | `0x7e6c00` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 36 | `0x7e6c03` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7e6c0b` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x7e6c0e` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer addition |
| 39 | `0x7e6c0e` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7e6c10` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x7e6c11` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x7e6c14` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| 43 | `0x7e6c14` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7e6c16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x7e6c18` | **CBRANCH** | `` | `(ram, 0x7e6c74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7e6c1a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7e6c1a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7e6c1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x7e6c20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x7e6c24` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000010b, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x7e6c24` | **INT_RIGHT** | `(unique, 0x1000010b, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x7e6c24` | **COPY** | `(unique, 0x10000185, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 53 | `0x7e6c24` | **COPY** | `(unique, 0x100001a5, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7e6c27` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x7e6c27` | **CBRANCH** | `` | `(ram, 0x7e6c29, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7e6c27` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 57 | `0x7e6c27` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 58 | `0x7e6c27` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 59 | `0x7e6c27` | **BRANCH** | `` | `(ram, 0x7e6c27, 1)` | Unconditional jump to target address |
| 60 | `0x7e6c27` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7e6c27` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000189, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7e6c27` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a5, 4), (unique, 0x100001a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7e6c27` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7e6c27` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7e6c27` | **COPY** | `(unique, 0x10000189, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 66 | `0x7e6c27` | **COPY** | `(unique, 0x100001a9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7e6c2f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x7e6c32` | **COPY** | `(unique, 0x10000175, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 69 | `0x7e6c32` | **COPY** | `(unique, 0x1000019d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x7e6c34` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x7e6c34` | **CBRANCH** | `` | `(ram, 0x7e6c36, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7e6c34` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 73 | `0x7e6c34` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000209, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x7e6c34` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x10000211, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x7e6c34` | **LOAD** | `(unique, 0x10000149, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 76 | `0x7e6c34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000219, 4), (unique, 0x12...` | Store value to memory address |
| 77 | `0x7e6c34` | **BRANCH** | `` | `(ram, 0x7e6c34, 1)` | Unconditional jump to target address |
| 78 | `0x7e6c34` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7e6c34` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000179, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7e6c34` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100001a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7e6c34` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000149, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x7e6c34` | **COPY** | `(unique, 0x10000179, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 83 | `0x7e6c34` | **COPY** | `(unique, 0x100001a1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 84 | `0x7e6c34` | **CAST** | `(unique, 0x10000209, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 85 | `0x7e6c34` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| 86 | `0x7e6c34` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 87 | `0x7e6c34` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| 88 | `0x7e6c34` | **CAST** | `(unique, 0x10000219, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7e6c36` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000021d, 4)` | Signed integer less-than (<) |
| 90 | `0x7e6c36` | **CBRANCH** | `` | `(ram, 0x7e6c5f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7e6c36` | **COPY** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 92 | `0x7e6c36` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7e6c3c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7e6c3c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001b1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x7e6c3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x7e6c46` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000010c, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x7e6c46` | **INT_RIGHT** | `(unique, 0x1000010c, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x7e6c46` | **COPY** | `(unique, 0x10000169, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 99 | `0x7e6c46` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7e6c49` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x7e6c49` | **CBRANCH** | `` | `(ram, 0x7e6c4b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7e6c49` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 103 | `0x7e6c49` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 104 | `0x7e6c49` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 105 | `0x7e6c49` | **BRANCH** | `` | `(ram, 0x7e6c49, 1)` | Unconditional jump to target address |
| 106 | `0x7e6c49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7e6c49` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000169, 4), (unique, 0x1000016d, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7e6c49` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7e6c49` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7e6c49` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7e6c49` | **COPY** | `(unique, 0x1000016d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 112 | `0x7e6c49` | **COPY** | `(unique, 0x10000199, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7e6c51` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 114 | `0x7e6c54` | **INT_SUB** | `(unique, 0x10000225, 4)` | `(unique, 0x10000221, 4), (register, 0x8, 4)` | Integer subtraction |
| 115 | `0x7e6c54` | **CAST** | `(unique, 0x10000221, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 116 | `0x7e6c54` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7e6c56` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 118 | `0x7e6c56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x7e6c56` | **COPY** | `(unique, 0x10000161, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 120 | `0x7e6c56` | **COPY** | `(unique, 0x1000018d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x7e6c57` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x7e6c57` | **CBRANCH** | `` | `(ram, 0x7e6c59, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7e6c57` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 124 | `0x7e6c57` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000229, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x7e6c57` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000231, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x7e6c57` | **LOAD** | `(unique, 0x1000014d, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 127 | `0x7e6c57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000239, 4), (unique, 0x12...` | Store value to memory address |
| 128 | `0x7e6c57` | **BRANCH** | `` | `(ram, 0x7e6c57, 1)` | Unconditional jump to target address |
| 129 | `0x7e6c57` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7e6c57` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000165, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7e6c57` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000018d, 4), (unique, 0x10000191, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7e6c57` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x1000014d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 133 | `0x7e6c57` | **COPY** | `(unique, 0x10000165, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 134 | `0x7e6c57` | **COPY** | `(unique, 0x10000191, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 135 | `0x7e6c57` | **CAST** | `(unique, 0x10000229, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 136 | `0x7e6c57` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| 137 | `0x7e6c57` | **CAST** | `(unique, 0x10000231, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 138 | `0x7e6c57` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| 139 | `0x7e6c57` | **CAST** | `(unique, 0x10000239, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7e6c5d` | **CBRANCH** | `` | `(ram, 0x7e6c3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7e6c5d` | **COPY** | `(unique, 0x100001ad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7e6c5f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x7e6c67` | **INT_SUB** | `(unique, 0x10000241, 4)` | `(unique, 0x1000023d, 4), (register, 0x8, 4)` | Integer subtraction |
| 144 | `0x7e6c67` | **CAST** | `(unique, 0x1000023d, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 145 | `0x7e6c67` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7e6c69` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 147 | `0x7e6c6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x7e6c70` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 149 | `0x7e6c72` | **CBRANCH** | `` | `(ram, 0x7e6c1a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7e6c7e` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x10000151, 4), (const, 0x10b, 4)` | Integer addition |
| 151 | `0x7e6c7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x7e6c7e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x7e6c7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7e6c81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 155 | `0x7e6c83` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 156 | `0x7e6c86` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 157 | `0x7e6c8a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 158 | `0x7e6c8d` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x10000151, 4), (const, 0x104, 4)` | Integer addition |
| 159 | `0x7e6c8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 160 | `0x7e6c8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7e6c96` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 162 | `0x7e6c97` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 163 | `0x7e6c9a` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 164 | `0x7e6c9d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 165 | `0x7e6c9f` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 166 | `0x7e6ca1` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 167 | `0x7e6ca1` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7e6ca3` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| 169 | `0x7e6ca3` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7e6ca5` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 171 | `0x7e6ca5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x7e6caf` | **CBRANCH** | `` | `(ram, 0x7e6ce3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7e6cc0` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000088, 4), (const, 0x1, 4)` | Integer subtraction |
| 174 | `0x7e6cc0` | **INT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| | | | | | |
| 175 | `0x7e6cc9` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x1000008c, 4), (const, 0x1, 4)` | Integer subtraction |
| 176 | `0x7e6cc9` | **INT_MULT** | `(unique, 0x1000008c, 4)` | `(register, 0xc, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| | | | | | |
| 177 | `0x7e6ccb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x7e6cce` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 179 | `0x7e6cd1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x7e6cd9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x7e6ce1` | **BRANCH** | `` | `(ram, 0x7e6d12, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x7e6ce3` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 183 | `0x7e6ce6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x7e6cea` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 185 | `0x7e6cfc` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000090, 4), (const, 0x4, 4)` | Integer addition |
| 186 | `0x7e6cfc` | **INT_MULT** | `(unique, 0x10000090, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| | | | | | |
| 187 | `0x7e6cfe` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 188 | `0x7e6d01` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 189 | `0x7e6d04` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x7e6d0c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000094, 4), (const, 0x4, 4)` | Integer addition |
| 191 | `0x7e6d0c` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| | | | | | |
| 192 | `0x7e6d0e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x7e6d12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 194 | `0x7e6d12` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7e6d12` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7e6d12` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7e6d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7e6d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x7e6d14` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x7e6d1c` | **CBRANCH** | `` | `(ram, 0x7e6c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7e6d22` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7e6d22` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7e6d22` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7e6d22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7e6d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x7e6d28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x7e6d2a` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x10000098, 1), (const, 0x1f, 1)` | Bitwise AND |
| 208 | `0x7e6d2a` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 209 | `0x7e6d2a` | **SUBPIECE** | `(unique, 0x10000098, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 210 | `0x7e6d30` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 211 | `0x7e6d38` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001fd, 4)` | Signed integer less-than (<) |
| 212 | `0x7e6d38` | **CBRANCH** | `` | `(ram, 0x7e6d7c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7e6d38` | **COPY** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 214 | `0x7e6d38` | **CAST** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7e6d44` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7e6d44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7e6d44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001b5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x7e6d4e` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x4, 1), (unique, 0x100000a0, 1)` | Integer subtraction |
| | | | | | |
| 219 | `0x7e6d50` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 220 | `0x7e6d50` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(const, 0xf0f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 221 | `0x7e6d50` | **SUBPIECE** | `(unique, 0x100000a0, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 222 | `0x7e6d52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x7e6d54` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 224 | `0x7e6d54` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 225 | `0x7e6d58` | **INT_AND** | `(unique, 0xa4500, 1)` | `(unique, 0x100000a0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 226 | `0x7e6d58` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 227 | `0x7e6d5a` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 228 | `0x7e6d5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x7e6d5e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 230 | `0x7e6d60` | **CBRANCH** | `` | `(ram, 0x7e6d69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7e6d66` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x7e6d67` | **BRANCH** | `` | `(ram, 0x7e6d6d, 1)` | Unconditional jump to target address |
| 233 | `0x7e6d67` | **COPY** | `(unique, 0x10000171, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x7e6d69` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 235 | `0x7e6d6d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000171, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7e6d6d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x7e6d71` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer subtraction |
| 238 | `0x7e6d71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x7e6d76` | **CBRANCH** | `` | `(ram, 0x7e6d40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x7e6d7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 241 | `0x7e6d7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7e6d7c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x7e6d7e` | **CBRANCH** | `` | `(ram, 0x7e6d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x7e6d88` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x7e6d8d` | **BRANCH** | `` | `(ram, 0x7e6d93, 1)` | Unconditional jump to target address |
| 246 | `0x7e6d8d` | **COPY** | `(unique, 0x10000155, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x7e6d8f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 248 | `0x7e6d93` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000155, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7e6d93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x7e6d9b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 251 | `0x7e6d9c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 252 | `0x7e6d9c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 253 | `0x7e6da2` | **CBRANCH** | `` | `(ram, 0x7e6d22, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x7e6dad` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 255 | `0x7e6db0` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 256 | `0x7e6db3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 257 | `0x7e6db6` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 258 | `0x7e6db9` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 259 | `0x7e6db9` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7e6dbb` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| 261 | `0x7e6dbb` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7e6dbd` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 263 | `0x7e6dbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x7e6dc7` | **CBRANCH** | `` | `(ram, 0x7e6de9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x7e6dc9` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x1000010d, 4), (const, 0x1, 4)` | Integer subtraction |
| 266 | `0x7e6dc9` | **INT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 267 | `0x7e6dcd` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x10000111, 4), (const, 0x1, 4)` | Integer subtraction |
| 268 | `0x7e6dcd` | **INT_MULT** | `(unique, 0x10000111, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 269 | `0x7e6dd1` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x7100, 4), (const, 0x6, 4)` | Bitwise AND |
| | | | | | |
| 270 | `0x7e6dd4` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x7100, 4), (const, 0x6, 4)` | Bitwise AND |
| | | | | | |
| 271 | `0x7e6dd7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x7e6ddf` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x7e6de7` | **BRANCH** | `` | `(ram, 0x7e6e18, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x7e6de9` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 275 | `0x7e6df1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 276 | `0x7e6df9` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x3, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 277 | `0x7e6dfb` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 278 | `0x7e6dfe` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 279 | `0x7e6e01` | **INT_MULT** | `(unique, 0x100000ba, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 280 | `0x7e6e03` | **INT_SUB** | `(register, 0x18, 4)` | `(const, 0x3, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 281 | `0x7e6e05` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x7e6e09` | **INT_MULT** | `(unique, 0x100000c2, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 283 | `0x7e6e0b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7e6e10` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x7e6e18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x7e6e18` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7e6e18` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7e6e18` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100000c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7e6e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7e6e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x7e6e1a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x7e6e22` | **CBRANCH** | `` | `(ram, 0x7e6c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x7e6e28` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7e6e28` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7e6e28` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7e6e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7e6e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x7e6e2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 299 | `0x7e6e30` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x100000c6, 1), (const, 0x1f, 1)` | Bitwise AND |
| 300 | `0x7e6e30` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 301 | `0x7e6e30` | **SUBPIECE** | `(unique, 0x100000c6, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 302 | `0x7e6e36` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 303 | `0x7e6e3e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001f1, 4)` | Signed integer less-than (<) |
| 304 | `0x7e6e3e` | **CBRANCH** | `` | `(ram, 0x7e6e82, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x7e6e3e` | **COPY** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 306 | `0x7e6e3e` | **CAST** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7e6e4a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7e6e4a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7e6e4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001b9, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x7e6e54` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x6, 1), (unique, 0x100000ce, 1)` | Integer subtraction |
| | | | | | |
| 311 | `0x7e6e56` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 312 | `0x7e6e56` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(const, 0x3f3f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 313 | `0x7e6e56` | **SUBPIECE** | `(unique, 0x100000ce, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 314 | `0x7e6e58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 315 | `0x7e6e5a` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 316 | `0x7e6e5a` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 317 | `0x7e6e5e` | **INT_AND** | `(unique, 0xa4500, 1)` | `(unique, 0x100000ce, 1), (const, 0x1f, 1)` | Bitwise AND |
| 318 | `0x7e6e5e` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 319 | `0x7e6e60` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 320 | `0x7e6e62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x7e6e64` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 322 | `0x7e6e66` | **CBRANCH** | `` | `(ram, 0x7e6e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x7e6e6c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x7e6e6d` | **BRANCH** | `` | `(ram, 0x7e6e73, 1)` | Unconditional jump to target address |
| 325 | `0x7e6e6d` | **COPY** | `(unique, 0x1000017d, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x7e6e6f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| | | | | | |
| 327 | `0x7e6e73` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000017d, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7e6e73` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x7e6e77` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer subtraction |
| 330 | `0x7e6e77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 331 | `0x7e6e7c` | **CBRANCH** | `` | `(ram, 0x7e6e46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x7e6e82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 333 | `0x7e6e82` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7e6e82` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x7e6e84` | **CBRANCH** | `` | `(ram, 0x7e6e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x7e6e8e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x7e6e93` | **BRANCH** | `` | `(ram, 0x7e6e99, 1)` | Unconditional jump to target address |
| 338 | `0x7e6e93` | **COPY** | `(unique, 0x10000159, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x7e6e95` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| | | | | | |
| 340 | `0x7e6e99` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000159, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7e6e99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x7e6ea1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 343 | `0x7e6ea2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 344 | `0x7e6ea2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 345 | `0x7e6ea8` | **CBRANCH** | `` | `(ram, 0x7e6e28, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x7e6eb3` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 347 | `0x7e6eb6` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 348 | `0x7e6eb9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 349 | `0x7e6ebc` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 350 | `0x7e6ebf` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 351 | `0x7e6ebf` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x7e6ec1` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| 353 | `0x7e6ec1` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7e6ec3` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 355 | `0x7e6ec3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x7e6ecd` | **CBRANCH** | `` | `(ram, 0x7e6eed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x7e6ecf` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 358 | `0x7e6ed2` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 359 | `0x7e6ed5` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 360 | `0x7e6ed8` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 361 | `0x7e6edb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x7e6ee3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x7e6eeb` | **BRANCH** | `` | `(ram, 0x7e6f18, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x7e6eed` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 365 | `0x7e6ef5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 366 | `0x7e6efd` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 367 | `0x7e6eff` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 368 | `0x7e6f02` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 369 | `0x7e6f05` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x7e6f09` | **INT_SUB** | `(register, 0x18, 4)` | `(const, 0x7, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 371 | `0x7e6f0b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x7e6f10` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x7e6f18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 374 | `0x7e6f18` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7e6f18` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7e6f18` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7e6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7e6f18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x7e6f1e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x7e6f26` | **CBRANCH** | `` | `(ram, 0x7e6c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x7e6f2c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7e6f2c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7e6f2c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7e6f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7e6f2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x7e6f32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 387 | `0x7e6f34` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x100000ec, 1), (const, 0x1f, 1)` | Bitwise AND |
| 388 | `0x7e6f34` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 389 | `0x7e6f34` | **SUBPIECE** | `(unique, 0x100000ec, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 390 | `0x7e6f3a` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 391 | `0x7e6f3e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001e5, 4)` | Signed integer less-than (<) |
| 392 | `0x7e6f3e` | **CBRANCH** | `` | `(ram, 0x7e6f82, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 393 | `0x7e6f3e` | **COPY** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 394 | `0x7e6f3e` | **CAST** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x7e6f44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 396 | `0x7e6f44` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7e6f44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7e6f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001bd, 4), (unique, 0x100001c1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x7e6f4b` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x7, 1), (unique, 0x100000f4, 1)` | Integer subtraction |
| | | | | | |
| 400 | `0x7e6f52` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 401 | `0x7e6f52` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(const, 0x7f7f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 402 | `0x7e6f52` | **SUBPIECE** | `(unique, 0x100000f4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 403 | `0x7e6f56` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 404 | `0x7e6f56` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 405 | `0x7e6f5a` | **INT_AND** | `(unique, 0xa4500, 1)` | `(unique, 0x100000f4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 406 | `0x7e6f5a` | **INT_LEFT** | `(register, 0xc, 1)` | `(register, 0x0, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 407 | `0x7e6f5c` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 408 | `0x7e6f5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x7e6f60` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 410 | `0x7e6f62` | **CBRANCH** | `` | `(ram, 0x7e6f6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x7e6f68` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x7e6f69` | **BRANCH** | `` | `(ram, 0x7e6f6f, 1)` | Unconditional jump to target address |
| 413 | `0x7e6f69` | **COPY** | `(unique, 0x10000181, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x7e6f6b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| | | | | | |
| 415 | `0x7e6f6f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000181, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7e6f6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x7e6f73` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer subtraction |
| 418 | `0x7e6f73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 419 | `0x7e6f78` | **CBRANCH** | `` | `(ram, 0x7e6f44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 420 | `0x7e6f78` | **COPY** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x7e6f82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 422 | `0x7e6f82` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7e6f82` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x7e6f84` | **CBRANCH** | `` | `(ram, 0x7e6f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x7e6f8e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x7e6f93` | **BRANCH** | `` | `(ram, 0x7e6f99, 1)` | Unconditional jump to target address |
| 427 | `0x7e6f93` | **COPY** | `(unique, 0x1000015d, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x7e6f95` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| | | | | | |
| 429 | `0x7e6f99` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000015d, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7e6f99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x7e6fa1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 432 | `0x7e6fa6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 433 | `0x7e6fa6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 434 | `0x7e6fac` | **CBRANCH** | `` | `(ram, 0x7e6f2c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |