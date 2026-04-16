# P-code Listing: `FUN_0068c3c0`

> **Function:** `FUN_0068c3c0` | **Entry:** `0x68c3c0` | **Total ops:** 375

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
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68c3c7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x68c3c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x68c3d0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x68c3d4` | **CBRANCH** | `` | `(ram, 0x68c436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x68c3d6` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x68c3d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x68c3d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x68c3d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x68c3db` | **CBRANCH** | `` | `(ram, 0x68c436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x68c3dd` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 10 | `0x68c3dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x68c3dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x68c3eb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 13 | `0x68c3ee` | **CBRANCH** | `` | `(ram, 0x68c436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x68c3f0` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x68c3f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x68c3f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x68c3f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x68c3f5` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x68c3f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x68c3f8` | **CBRANCH** | `` | `(ram, 0x68c3fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x68c3fa` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x68c3fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x68c3fd` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x68c3fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x68c3fd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x68c3fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x68c400` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x68c402` | **CBRANCH** | `` | `(ram, 0x68c409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x68c404` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 30 | `0x68c404` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x68c407` | **BRANCH** | `` | `(ram, 0x68c40c, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x68c409` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x68c409` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x68c40c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 35 | `0x68c40c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x68c40e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 37 | `0x68c40e` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x68c410` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x68c410` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x68c413` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x68c413` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 42 | `0x68c413` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x68c416` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x68c416` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x68c419` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x68c419` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 47 | `0x68c419` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x68c41e` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x68c422` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x1000008c, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x68c424` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x68c428` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x68c42a` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x68c436` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x68c437` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 55 | `0x68c437` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x68c437` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x68c43a` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x17200, 4), (const, 0x7ac, 4)` | Integer addition |
| 58 | `0x68c43a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x68c43a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x68c440` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x68c442` | **CBRANCH** | `` | `(ram, 0x68c4bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x68c442` | **COPY** | `(unique, 0x100004f0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x68c444` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 64 | `0x68c444` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x68c444` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x68c452` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x68c455` | **CBRANCH** | `` | `(ram, 0x68c4bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x68c455` | **COPY** | `(unique, 0x100004f4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x68c457` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 70 | `0x68c457` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x68c457` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 72 | `0x68c457` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x68c45a` | **CBRANCH** | `` | `(ram, 0x68c4bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x68c45a` | **COPY** | `(unique, 0x100004f8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x68c45c` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x68c45c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x68c45c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x68c45f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x68c461` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 80 | `0x68c461` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x68c464` | **CBRANCH** | `` | `(ram, 0x68c469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x68c466` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x68c466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x68c469` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 85 | `0x68c469` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x68c469` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x68c469` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x68c46c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x68c46e` | **CBRANCH** | `` | `(ram, 0x68c475, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x68c470` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 91 | `0x68c470` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x68c473` | **BRANCH** | `` | `(ram, 0x68c478, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x68c475` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x68c475` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x68c478` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 96 | `0x68c478` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x68c47a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 98 | `0x68c47a` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x68c47c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x68c47c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x68c47f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x68c47f` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 103 | `0x68c47f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x68c482` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x68c482` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x68c485` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x68c485` | **FLOAT_SUB** | `(unique, 0x10000104, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 108 | `0x68c485` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x68c48a` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000104, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x68c48e` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x1000012c, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x68c490` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000118, 4), (unique, 0x100000fc, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x68c494` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x68c496` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000f4, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x68c498` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e0, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| | | | | | |
| 115 | `0x68c4a7` | **CBRANCH** | `` | `(ram, 0x68c4ba, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x68c4ad` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 117 | `0x68c4b8` | **CBRANCH** | `` | `(ram, 0x68c4bc, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 118 | `0x68c4b8` | **COPY** | `(unique, 0x100004fc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x68c4ba` | **COPY** | `(unique, 0x10000500, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x68c4bc` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(unique, 0x17200, 4), (const, 0x7b0, 4)` | Integer addition |
| 121 | `0x68c4bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x68c4bc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100004f0, 4), (unique, 0x100004f4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x68c4bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x68c4c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x68c4c4` | **CBRANCH** | `` | `(ram, 0x68c53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 126 | `0x68c4c4` | **COPY** | `(unique, 0x100004dc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x68c4c6` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 128 | `0x68c4c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x68c4c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x68c4d4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x68c4d7` | **CBRANCH** | `` | `(ram, 0x68c53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 132 | `0x68c4d7` | **COPY** | `(unique, 0x100004e0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x68c4d9` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 134 | `0x68c4d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x68c4d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 136 | `0x68c4d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x68c4dc` | **CBRANCH** | `` | `(ram, 0x68c53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 138 | `0x68c4dc` | **COPY** | `(unique, 0x100004e4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x68c4de` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x68c4de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x68c4de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x68c4e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x68c4e3` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 144 | `0x68c4e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x68c4e6` | **CBRANCH** | `` | `(ram, 0x68c4eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x68c4e8` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 147 | `0x68c4e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x68c4eb` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 149 | `0x68c4eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x68c4eb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x68c4eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x68c4ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x68c4f0` | **CBRANCH** | `` | `(ram, 0x68c4f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x68c4f2` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 155 | `0x68c4f2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x68c4f5` | **BRANCH** | `` | `(ram, 0x68c4fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x68c4f7` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 158 | `0x68c4f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x68c4fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 160 | `0x68c4fa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x68c4fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 162 | `0x68c4fc` | **FLOAT_SUB** | `(unique, 0x10000160, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 163 | `0x68c4fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x68c4fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x68c501` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x68c501` | **FLOAT_SUB** | `(unique, 0x100001d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 167 | `0x68c501` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x68c504` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x68c504` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x68c507` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x68c507` | **FLOAT_SUB** | `(unique, 0x100001a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 172 | `0x68c507` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x68c50c` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001a8, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x68c510` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100001d0, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x68c512` | **FLOAT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001a0, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x68c516` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000160, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x68c518` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000198, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x68c51a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000184, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| | | | | | |
| 179 | `0x68c529` | **CBRANCH** | `` | `(ram, 0x68c53c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x68c52f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 181 | `0x68c53a` | **CBRANCH** | `` | `(ram, 0x68c53e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 182 | `0x68c53a` | **COPY** | `(unique, 0x100004e8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x68c53c` | **COPY** | `(unique, 0x100004ec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x68c53e` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(unique, 0x17200, 4), (const, 0x7b4, 4)` | Integer addition |
| 185 | `0x68c53e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x68c53e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100004dc, 4), (unique, 0x100004e0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x68c53e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x68c544` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x68c546` | **CBRANCH** | `` | `(ram, 0x68c5c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 190 | `0x68c546` | **COPY** | `(unique, 0x100004c8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x68c548` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 192 | `0x68c548` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x68c548` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x68c556` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 195 | `0x68c559` | **CBRANCH** | `` | `(ram, 0x68c5c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 196 | `0x68c559` | **COPY** | `(unique, 0x100004cc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x68c55b` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 198 | `0x68c55b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x68c55b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 200 | `0x68c55b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x68c55e` | **CBRANCH** | `` | `(ram, 0x68c5c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 202 | `0x68c55e` | **COPY** | `(unique, 0x100004d0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x68c560` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 204 | `0x68c560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x68c560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x68c563` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x68c565` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 208 | `0x68c565` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x68c568` | **CBRANCH** | `` | `(ram, 0x68c56d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x68c56a` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 211 | `0x68c56a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x68c56d` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x68c56d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x68c56d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x68c56d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x68c570` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x68c572` | **CBRANCH** | `` | `(ram, 0x68c579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x68c574` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 219 | `0x68c574` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x68c577` | **BRANCH** | `` | `(ram, 0x68c57c, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x68c579` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 222 | `0x68c579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x68c57c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 224 | `0x68c57c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x68c57e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 226 | `0x68c57e` | **FLOAT_SUB** | `(unique, 0x10000204, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 227 | `0x68c580` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x68c580` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x68c583` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x68c583` | **FLOAT_SUB** | `(unique, 0x10000274, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 231 | `0x68c583` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x68c586` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x68c586` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x68c589` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x68c589` | **FLOAT_SUB** | `(unique, 0x1000024c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 236 | `0x68c589` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x68c58e` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x1000024c, 4), (unique, 0x1000024c, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x68c592` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x10000274, 4), (unique, 0x10000274, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x68c594` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000244, 4)` | Floating-point addition |
| | | | | | |
| 240 | `0x68c598` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000204, 4)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x68c59a` | **FLOAT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000224, 4), (unique, 0x1000023c, 4)` | Floating-point addition |
| | | | | | |
| 242 | `0x68c59c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000228, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| | | | | | |
| 243 | `0x68c5ab` | **CBRANCH** | `` | `(ram, 0x68c5be, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x68c5b1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 245 | `0x68c5bc` | **CBRANCH** | `` | `(ram, 0x68c5c0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 246 | `0x68c5bc` | **COPY** | `(unique, 0x100004d4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x68c5be` | **COPY** | `(unique, 0x100004d8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x68c5c0` | **INT_ADD** | `(unique, 0x10000594, 4)` | `(unique, 0x17200, 4), (const, 0x7b8, 4)` | Integer addition |
| 249 | `0x68c5c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x68c5c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100004c8, 4), (unique, 0x100004cc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x68c5c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x68c5c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x68c5c8` | **CBRANCH** | `` | `(ram, 0x68c642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 254 | `0x68c5c8` | **COPY** | `(unique, 0x100004b4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x68c5ca` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 256 | `0x68c5ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 257 | `0x68c5ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x68c5d8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 259 | `0x68c5db` | **CBRANCH** | `` | `(ram, 0x68c642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 260 | `0x68c5db` | **COPY** | `(unique, 0x100004b8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x68c5dd` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 262 | `0x68c5dd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x68c5dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 264 | `0x68c5dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x68c5e0` | **CBRANCH** | `` | `(ram, 0x68c642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 266 | `0x68c5e0` | **COPY** | `(unique, 0x100004bc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x68c5e2` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 268 | `0x68c5e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x68c5e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x68c5e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x68c5e7` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 272 | `0x68c5e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x68c5ea` | **CBRANCH** | `` | `(ram, 0x68c5ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x68c5ec` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 275 | `0x68c5ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x68c5ef` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x68c5ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x68c5ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x68c5ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x68c5f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x68c5f4` | **CBRANCH** | `` | `(ram, 0x68c5fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x68c5f6` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 283 | `0x68c5f6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x68c5f9` | **BRANCH** | `` | `(ram, 0x68c5fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 285 | `0x68c5fb` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 286 | `0x68c5fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x68c5fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 288 | `0x68c5fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 289 | `0x68c600` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 290 | `0x68c600` | **FLOAT_SUB** | `(unique, 0x100002a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 291 | `0x68c602` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x68c602` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x68c605` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x68c605` | **FLOAT_SUB** | `(unique, 0x10000318, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 295 | `0x68c605` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x68c608` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x68c608` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x68c60b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x68c60b` | **FLOAT_SUB** | `(unique, 0x100002f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 300 | `0x68c60b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x68c610` | **FLOAT_MULT** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002f0, 4), (unique, 0x100002f0, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x68c614` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(unique, 0x10000318, 4), (unique, 0x10000318, 4)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x68c616` | **FLOAT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x10000304, 4), (unique, 0x100002e8, 4)` | Floating-point addition |
| | | | | | |
| 304 | `0x68c61a` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100002a8, 4)` | Floating-point multiplication |
| | | | | | |
| 305 | `0x68c61c` | **FLOAT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002e0, 4)` | Floating-point addition |
| | | | | | |
| 306 | `0x68c61e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002cc, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| | | | | | |
| 307 | `0x68c62d` | **CBRANCH** | `` | `(ram, 0x68c640, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x68c633` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 309 | `0x68c63e` | **CBRANCH** | `` | `(ram, 0x68c642, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 310 | `0x68c63e` | **COPY** | `(unique, 0x100004c0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x68c640` | **COPY** | `(unique, 0x100004c4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x68c642` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x17200, 4), (const, 0x7bc, 4)` | Integer addition |
| 313 | `0x68c642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 314 | `0x68c642` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100004b4, 4), (unique, 0x100004b8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x68c642` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x68c648` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x68c64b` | **CBRANCH** | `` | `(ram, 0x68c6cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x68c64d` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 319 | `0x68c64d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x68c64d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x68c65b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 322 | `0x68c65e` | **CBRANCH** | `` | `(ram, 0x68c6cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x68c660` | **INT_ADD** | `(unique, 0x100005c0, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 324 | `0x68c660` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x68c660` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 326 | `0x68c660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x68c663` | **CBRANCH** | `` | `(ram, 0x68c6cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x68c665` | **INT_ADD** | `(unique, 0x100005c4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 329 | `0x68c665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x68c665` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x68c668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x68c66a` | **INT_ADD** | `(unique, 0x100005c8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 333 | `0x68c66a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x68c66d` | **CBRANCH** | `` | `(ram, 0x68c672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x68c66f` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 336 | `0x68c66f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x68c672` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 338 | `0x68c672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x68c672` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x68c672` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x68c675` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x68c677` | **CBRANCH** | `` | `(ram, 0x68c67e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x68c679` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 344 | `0x68c679` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x68c67c` | **BRANCH** | `` | `(ram, 0x68c681, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x68c67e` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 347 | `0x68c67e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x68c681` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 349 | `0x68c681` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x68c683` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 351 | `0x68c683` | **FLOAT_SUB** | `(unique, 0x1000034c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 352 | `0x68c685` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x68c685` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x68c688` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x68c688` | **FLOAT_SUB** | `(unique, 0x100003bc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 356 | `0x68c688` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x68c68b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x68c68b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x68c68e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x68c68e` | **FLOAT_SUB** | `(unique, 0x10000394, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 361 | `0x68c68e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x68c693` | **FLOAT_MULT** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000394, 4), (unique, 0x10000394, 4)` | Floating-point multiplication |
| | | | | | |
| 363 | `0x68c697` | **FLOAT_MULT** | `(unique, 0x100003a8, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003bc, 4)` | Floating-point multiplication |
| | | | | | |
| 364 | `0x68c699` | **FLOAT_ADD** | `(unique, 0x10000384, 4)` | `(unique, 0x100003a8, 4), (unique, 0x1000038c, 4)` | Floating-point addition |
| | | | | | |
| 365 | `0x68c69d` | **FLOAT_MULT** | `(unique, 0x1000036c, 4)` | `(unique, 0x1000034c, 4), (unique, 0x1000034c, 4)` | Floating-point multiplication |
| | | | | | |
| 366 | `0x68c69f` | **FLOAT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x1000036c, 4), (unique, 0x10000384, 4)` | Floating-point addition |
| | | | | | |
| 367 | `0x68c6a1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000370, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| | | | | | |
| 368 | `0x68c6b0` | **CBRANCH** | `` | `(ram, 0x68c6c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x68c6b6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 370 | `0x68c6c1` | **CBRANCH** | `` | `(ram, 0x68c6cc, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x68c6c5` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x68c6c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 373 | `0x68c6ce` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x68c6d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |