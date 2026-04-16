# P-code Listing: `FUN_00706f60`

> **Function:** `FUN_00706f60` | **Entry:** `0x706f60` | **Total ops:** 415

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| int | int | — |
| char * | char | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706f62` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x706f64` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc4ac9a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x706f70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x706f70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x706f70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x706f70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x706f73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x706f75` | **CBRANCH** | `` | `(ram, 0x706fe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x706f77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9 | `0x706f77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x706f7a` | **CBRANCH** | `` | `(ram, 0x706fc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x706f7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x706f7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x706f7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x706f81` | **CBRANCH** | `` | `(ram, 0x706fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x706f83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x706f83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x706f86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x706f88` | **CBRANCH** | `` | `(ram, 0x706fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x706f8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xa8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x706f8a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x706f90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x706f92` | **CBRANCH** | `` | `(ram, 0x706fd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x706f94` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x706f94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x706f9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x706f9c` | **CBRANCH** | `` | `(ram, 0x706fd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x706f9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x118, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x706f9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x706fa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x706fa6` | **CBRANCH** | `` | `(ram, 0x706fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x706fa8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x150, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x706fa8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x706fae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x706fb0` | **CBRANCH** | `` | `(ram, 0x706fdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x706fb2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x706fb7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 37 | `0x706fbf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000650, 4), (const, 0xc4b71a, 4)` | Signed integer less-than (<) |
| 38 | `0x706fbf` | **CBRANCH** | `` | `(ram, 0x706f70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 39 | `0x706fbf` | **CAST** | `(unique, 0x10000650, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x706fc3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x706fc4` | **BRANCH** | `` | `(ram, 0x706fe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x706fc6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 43 | `0x706fc9` | **BRANCH** | `` | `(ram, 0x706fe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x706fcb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 45 | `0x706fce` | **BRANCH** | `` | `(ram, 0x706fe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x706fd0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 47 | `0x706fd3` | **BRANCH** | `` | `(ram, 0x706fe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x706fd5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 49 | `0x706fd8` | **BRANCH** | `` | `(ram, 0x706fe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x706fda` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 51 | `0x706fdd` | **BRANCH** | `` | `(ram, 0x706fe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x706fdf` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 53 | `0x706fe2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x706fe5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Signed integer less-than (<) |
| 55 | `0x706fe5` | **CBRANCH** | `` | `(ram, 0x7072d2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x706feb` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 57 | `0x706feb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x706fee` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x706ff3` | **PTRSUB** | `(unique, 0x10000654, 4)` | `(const, 0x0, 4), (const, 0xc4ac3c, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x706ff3` | **COPY** | `(unique, 0x10000638, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 61 | `0x706ff3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x706ff8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x706ff8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x706ff8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x706ff8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000638, 4), (unique, 0x1000063c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x706ff8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x706ff8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x706ffb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x706fff` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x707003` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x707005` | **FLOAT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000039, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x707007` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000029, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 73 | `0x707016` | **CBRANCH** | `` | `(ram, 0x707045, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x707016` | **COPY** | `(unique, 0x10000628, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x707018` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x707018` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x70701b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x70701b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x707020` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x707024` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x707026` | **FLOAT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000079, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x707028` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000069, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 83 | `0x707037` | **CBRANCH** | `` | `(ram, 0x707045, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x707037` | **COPY** | `(unique, 0x1000062c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x707039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x707039` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x70703c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000658, 4), (unique, 0x1000065c, 4)` | Unsigned integer less-than (<) |
| 88 | `0x70703c` | **CAST** | `(unique, 0x10000658, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 89 | `0x70703c` | **CAST** | `(unique, 0x1000065c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x70703e` | **CBRANCH** | `` | `(ram, 0x707045, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 91 | `0x70703e` | **COPY** | `(unique, 0x10000630, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x707040` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 93 | `0x707043` | **COPY** | `(unique, 0x10000634, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x707045` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x707045` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000628, 4), (unique, 0x1000062c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x707045` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x707045` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x707048` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x707048` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x70704d` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x707051` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x707053` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000b9, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x707055` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a9, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 104 | `0x707064` | **CBRANCH** | `` | `(ram, 0x707093, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x707064` | **COPY** | `(unique, 0x10000618, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x707066` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x707066` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x707069` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x707069` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x70706e` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x707072` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x707074` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000f9, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x707076` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e9, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 114 | `0x707085` | **CBRANCH** | `` | `(ram, 0x707093, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x707085` | **COPY** | `(unique, 0x1000061c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x707087` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x707087` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x70708a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000660, 4), (unique, 0x10000664, 4)` | Unsigned integer less-than (<) |
| 119 | `0x70708a` | **CAST** | `(unique, 0x10000660, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 120 | `0x70708a` | **CAST** | `(unique, 0x10000664, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x70708c` | **CBRANCH** | `` | `(ram, 0x707093, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 122 | `0x70708c` | **COPY** | `(unique, 0x10000620, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x70708e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 124 | `0x707091` | **COPY** | `(unique, 0x10000624, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x707093` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x707093` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000618, 4), (unique, 0x1000061c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x707093` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x707093` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x707096` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x707096` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x70709b` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x70709f` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x7070a1` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000139, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x7070a3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000129, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x7070b2` | **CBRANCH** | `` | `(ram, 0x7070e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7070b2` | **COPY** | `(unique, 0x10000608, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 137 | `0x7070b2` | **COPY** | `(unique, 0x10000640, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7070b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7070b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x7070b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x7070b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x7070bc` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x7070c0` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x7070c2` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000179, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x7070c4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000169, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 146 | `0x7070d3` | **CBRANCH** | `` | `(ram, 0x7070e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7070d3` | **COPY** | `(unique, 0x1000060c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 148 | `0x7070d3` | **COPY** | `(unique, 0x10000644, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7070d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x7070d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7070db` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000668, 4), (unique, 0x1000066c, 4)` | Unsigned integer less-than (<) |
| 152 | `0x7070db` | **CAST** | `(unique, 0x10000668, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 153 | `0x7070db` | **CAST** | `(unique, 0x1000066c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7070dd` | **CBRANCH** | `` | `(ram, 0x7070e3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7070dd` | **COPY** | `(unique, 0x10000610, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 156 | `0x7070dd` | **COPY** | `(unique, 0x10000648, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7070e1` | **COPY** | `(unique, 0x10000614, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 158 | `0x7070e1` | **COPY** | `(unique, 0x1000064c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x7070e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x7070e3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000608, 4), (unique, 0x1000060c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7070e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000640, 4), (unique, 0x10000644, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7070e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x7070e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x7070e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7070f1` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x7070f5` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x7070f7` | **FLOAT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a5, 4), (unique, 0x100001b9, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x7070f9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a9, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x707108` | **CBRANCH** | `` | `(ram, 0x707140, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x707108` | **COPY** | `(unique, 0x100005f8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x70710a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x70710a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x707110` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x707110` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x707118` | **FLOAT_MULT** | `(unique, 0x100001f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x70711c` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x70711e` | **FLOAT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001f9, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x707120` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e9, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 179 | `0x70712f` | **CBRANCH** | `` | `(ram, 0x707140, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x70712f` | **COPY** | `(unique, 0x100005fc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x707131` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x707131` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x707137` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000670, 4), (unique, 0x10000674, 4)` | Unsigned integer less-than (<) |
| 184 | `0x707137` | **CAST** | `(unique, 0x10000670, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 185 | `0x707137` | **CAST** | `(unique, 0x10000674, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x707139` | **CBRANCH** | `` | `(ram, 0x707140, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 187 | `0x707139` | **COPY** | `(unique, 0x10000600, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x70713b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 189 | `0x70713e` | **COPY** | `(unique, 0x10000604, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x707140` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x707140` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100005f8, 4), (unique, 0x100005fc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x707140` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x707140` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x707146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x707146` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x70714e` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x707152` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x707154` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000239, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x707156` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000229, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 200 | `0x707165` | **CBRANCH** | `` | `(ram, 0x70719d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x707165` | **COPY** | `(unique, 0x100005e8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x707167` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x707167` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x70716d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x70716d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x707175` | **FLOAT_MULT** | `(unique, 0x10000279, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x707179` | **FLOAT_MULT** | `(unique, 0x10000265, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x70717b` | **FLOAT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x10000265, 4), (unique, 0x10000279, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x70717d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000269, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 210 | `0x70718c` | **CBRANCH** | `` | `(ram, 0x70719d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x70718c` | **COPY** | `(unique, 0x100005ec, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x70718e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x70718e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x707194` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000678, 4), (unique, 0x1000067c, 4)` | Unsigned integer less-than (<) |
| 215 | `0x707194` | **CAST** | `(unique, 0x10000678, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 216 | `0x707194` | **CAST** | `(unique, 0x1000067c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x707196` | **CBRANCH** | `` | `(ram, 0x70719d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 218 | `0x707196` | **COPY** | `(unique, 0x100005f0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x707198` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 220 | `0x70719b` | **COPY** | `(unique, 0x100005f4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x70719d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x70719d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100005e8, 4), (unique, 0x100005ec, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x70719d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x70719d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x7071a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x7071a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x7071ab` | **FLOAT_MULT** | `(unique, 0x100002b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x7071af` | **FLOAT_MULT** | `(unique, 0x100002a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x7071b1` | **FLOAT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002b9, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x7071b3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002a9, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 231 | `0x7071c2` | **CBRANCH** | `` | `(ram, 0x7071fa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7071c2` | **COPY** | `(unique, 0x100005d8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x7071c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 234 | `0x7071c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x7071ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 236 | `0x7071ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x7071d2` | **FLOAT_MULT** | `(unique, 0x100002f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x7071d6` | **FLOAT_MULT** | `(unique, 0x100002e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x7071d8` | **FLOAT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002f9, 4)` | Floating-point addition |
| | | | | | |
| 240 | `0x7071da` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002e9, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 241 | `0x7071e9` | **CBRANCH** | `` | `(ram, 0x7071fa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x7071e9` | **COPY** | `(unique, 0x100005dc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x7071eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x7071eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x4c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x7071f1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000680, 4), (unique, 0x10000684, 4)` | Unsigned integer less-than (<) |
| 246 | `0x7071f1` | **CAST** | `(unique, 0x10000680, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 247 | `0x7071f1` | **CAST** | `(unique, 0x10000684, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7071f3` | **CBRANCH** | `` | `(ram, 0x7071fa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 249 | `0x7071f3` | **COPY** | `(unique, 0x100005e0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x7071f5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 251 | `0x7071f8` | **COPY** | `(unique, 0x100005e4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x7071fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x7071fa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100005d8, 4), (unique, 0x100005dc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7071fa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7071fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x707200` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 257 | `0x707200` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x707208` | **FLOAT_MULT** | `(unique, 0x10000339, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 259 | `0x70720c` | **FLOAT_MULT** | `(unique, 0x10000325, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x70720e` | **FLOAT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x10000325, 4), (unique, 0x10000339, 4)` | Floating-point addition |
| | | | | | |
| 261 | `0x707210` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000329, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 262 | `0x70721f` | **CBRANCH** | `` | `(ram, 0x707257, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x70721f` | **COPY** | `(unique, 0x100005c8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x707221` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 265 | `0x707221` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x56, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x707227` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x707227` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x57, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x70722f` | **FLOAT_MULT** | `(unique, 0x10000379, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x707233` | **FLOAT_MULT** | `(unique, 0x10000365, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x707235` | **FLOAT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x10000365, 4), (unique, 0x10000379, 4)` | Floating-point addition |
| | | | | | |
| 271 | `0x707237` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000369, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 272 | `0x707246` | **CBRANCH** | `` | `(ram, 0x707257, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x707246` | **COPY** | `(unique, 0x100005cc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x707248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 275 | `0x707248` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x5a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x70724e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000688, 4), (unique, 0x1000068c, 4)` | Unsigned integer less-than (<) |
| 277 | `0x70724e` | **CAST** | `(unique, 0x10000688, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 278 | `0x70724e` | **CAST** | `(unique, 0x1000068c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x707250` | **CBRANCH** | `` | `(ram, 0x707257, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 280 | `0x707250` | **COPY** | `(unique, 0x100005d0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x707252` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 282 | `0x707255` | **COPY** | `(unique, 0x100005d4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x707257` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x707257` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100005c8, 4), (unique, 0x100005cc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x707257` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x707257` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x70725d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x70725d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x63, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x707265` | **FLOAT_MULT** | `(unique, 0x100003b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x707269` | **FLOAT_MULT** | `(unique, 0x100003a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x70726b` | **FLOAT_ADD** | `(unique, 0x100003a9, 4)` | `(unique, 0x100003a5, 4), (unique, 0x100003b9, 4)` | Floating-point addition |
| | | | | | |
| 292 | `0x70726d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003a9, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 293 | `0x70727c` | **CBRANCH** | `` | `(ram, 0x7072b4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 294 | `0x70727c` | **COPY** | `(unique, 0x100005b8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x70727e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x70727e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x707284` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 298 | `0x707284` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x65, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x70728c` | **FLOAT_MULT** | `(unique, 0x100003f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x707290` | **FLOAT_MULT** | `(unique, 0x100003e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 301 | `0x707292` | **FLOAT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x100003e5, 4), (unique, 0x100003f9, 4)` | Floating-point addition |
| | | | | | |
| 302 | `0x707294` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003e9, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 303 | `0x7072a3` | **CBRANCH** | `` | `(ram, 0x7072b4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x7072a3` | **COPY** | `(unique, 0x100005bc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x7072a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 306 | `0x7072a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x68, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x7072ab` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000690, 4), (unique, 0x10000694, 4)` | Unsigned integer less-than (<) |
| 308 | `0x7072ab` | **CAST** | `(unique, 0x10000690, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 309 | `0x7072ab` | **CAST** | `(unique, 0x10000694, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7072ad` | **CBRANCH** | `` | `(ram, 0x7072b4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 311 | `0x7072ad` | **COPY** | `(unique, 0x100005c0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x7072af` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 313 | `0x7072b2` | **COPY** | `(unique, 0x100005c4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x7072b4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 315 | `0x7072b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100005b8, 4), (unique, 0x100005bc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7072b4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x7072b7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 318 | `0x7072ba` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x70, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x7072c3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0x30, 4)` | Signed integer less-than (<) |
| 320 | `0x7072c3` | **CBRANCH** | `` | `(ram, 0x706ff8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7072c3` | **COPY** | `(unique, 0x1000063c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x7072cc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Signed integer less-than (<) |
| 323 | `0x7072cc` | **CBRANCH** | `` | `(ram, 0x707381, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x7072d2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x7072dc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 326 | `0x7072df` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000049b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 327 | `0x7072df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 1)` | Store value to memory address |
| 328 | `0x7072df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7072df` | **PTRSUB** | `(unique, 0x1000049b, 4)` | `(const, 0x0, 4), (const, 0xc4ac62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x7072e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 331 | `0x7072e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7072e5` | **PTRSUB** | `(unique, 0x10000493, 4)` | `(const, 0x0, 4), (const, 0xc4ac5c, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x7072e5` | **INT_MULT** | `(unique, 0x1000054b, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 334 | `0x7072e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000493, 4), (unique, 0x1000054b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x7072ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 336 | `0x7072f1` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(const, 0x0, 4), (const, 0xc4ac30, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x7072f1` | **INT_MULT** | `(unique, 0x10000553, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 338 | `0x7072f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046b, 4), (unique, 0x10000553, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x7072f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 340 | `0x7072f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x7072f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x7072f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x7072fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 344 | `0x7072fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7072fc` | **PTRSUB** | `(unique, 0x1000046f, 4)` | `(const, 0x0, 4), (const, 0xc4ac34, 4)` | Pointer subtraction or struct field offset access |
| 346 | `0x7072fc` | **INT_MULT** | `(unique, 0x1000055f, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 347 | `0x7072fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000046f, 4), (unique, 0x1000055f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x7072ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x7072ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x707302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 351 | `0x707302` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x707302` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(const, 0x0, 4), (const, 0xc4ac38, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x707302` | **INT_MULT** | `(unique, 0x1000056b, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 354 | `0x707302` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4), (unique, 0x1000056b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x70730d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 356 | `0x70730d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x70730d` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(const, 0x0, 4), (const, 0xc4ac3c, 4)` | Pointer subtraction or struct field offset access |
| 358 | `0x70730d` | **INT_MULT** | `(unique, 0x10000573, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 359 | `0x70730d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000477, 4), (unique, 0x10000573, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x707317` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 361 | `0x707317` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x707317` | **PTRSUB** | `(unique, 0x1000047b, 4)` | `(const, 0x0, 4), (const, 0xc4ac40, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0x707317` | **INT_MULT** | `(unique, 0x1000057b, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 364 | `0x707317` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047b, 4), (unique, 0x1000057b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x707321` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 366 | `0x707321` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x707321` | **PTRSUB** | `(unique, 0x1000047f, 4)` | `(const, 0x0, 4), (const, 0xc4ac44, 4)` | Pointer subtraction or struct field offset access |
| 368 | `0x707321` | **INT_MULT** | `(unique, 0x10000583, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 369 | `0x707321` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047f, 4), (unique, 0x10000583, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x70732c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 371 | `0x70732c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x70732c` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(const, 0x0, 4), (const, 0xc4ac48, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x70732c` | **INT_MULT** | `(unique, 0x1000058b, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 374 | `0x70732c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000483, 4), (unique, 0x1000058b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x707336` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 2)` | Store value to memory address |
| 376 | `0x707336` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x707336` | **PTRSUB** | `(unique, 0x10000497, 4)` | `(const, 0x0, 4), (const, 0xc4ac60, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x707336` | **INT_MULT** | `(unique, 0x10000593, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| 379 | `0x707336` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000497, 4), (unique, 0x10000593, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x707341` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000049f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 381 | `0x707341` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 1)` | Store value to memory address |
| 382 | `0x707341` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x707341` | **PTRSUB** | `(unique, 0x1000049f, 4)` | `(const, 0x0, 4), (const, 0xc4ac63, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x70734b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 385 | `0x70734b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 1)` | Store value to memory address |
| 386 | `0x70734b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x70734b` | **PTRSUB** | `(unique, 0x100004a3, 4)` | `(const, 0x0, 4), (const, 0xc4ac64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x707355` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a7, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 389 | `0x707355` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x2c, 1)` | Store value to memory address |
| 390 | `0x707355` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x707355` | **PTRSUB** | `(unique, 0x100004a7, 4)` | `(const, 0x0, 4), (const, 0xc4ac65, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 392 | `0x70735f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x30, 4)` | Store value to memory address |
| 393 | `0x70735f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x70735f` | **PTRSUB** | `(unique, 0x10000487, 4)` | `(const, 0x0, 4), (const, 0xc4ac4c, 4)` | Pointer subtraction or struct field offset access |
| 395 | `0x70735f` | **INT_MULT** | `(unique, 0x1000059b, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 396 | `0x70735f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000487, 4), (unique, 0x1000059b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x707369` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x34, 4)` | Store value to memory address |
| 398 | `0x707369` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x707369` | **PTRSUB** | `(unique, 0x1000048f, 4)` | `(const, 0x0, 4), (const, 0xc4ac58, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x707369` | **INT_MULT** | `(unique, 0x100005a3, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 401 | `0x707369` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000048f, 4), (unique, 0x100005a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 402 | `0x707369` | **COPY** | `(unique, 0x100005b4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x707375` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(register, 0x0, 4), (const, 0xc4ac50, 4)` | Integer addition |
| 404 | `0x707375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x38, 4)` | Store value to memory address |
| 405 | `0x707375` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x707375` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x70737b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 408 | `0x70737b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x70737b` | **PTRSUB** | `(unique, 0x1000048b, 4)` | `(const, 0x0, 4), (const, 0xc4ac54, 4)` | Pointer subtraction or struct field offset access |
| 410 | `0x70737b` | **INT_MULT** | `(unique, 0x100005ab, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| 411 | `0x70737b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000048b, 4), (unique, 0x100005ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x707381` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x707383` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 414 | `0x707383` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |