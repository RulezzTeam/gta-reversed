# P-code Listing: `FUN_00425b30`

> **Function:** `FUN_00425b30` | **Entry:** `0x425b30` | **Total ops:** 276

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x425b3a` | **INT_ADD** | `(unique, 0x10000835, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x425b3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x425b3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x425b3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x425b3f` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5 | `0x425b3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x425b42` | **CBRANCH** | `` | `(ram, 0x425b47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x425b44` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x425b44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x425b47` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x425b4b` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x425b4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x425b4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x425b4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x425b50` | **INT_ADD** | `(unique, 0x10000845, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x425b50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x425b53` | **CBRANCH** | `` | `(ram, 0x425b58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x425b55` | **INT_ADD** | `(unique, 0x10000849, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x425b55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x425b58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x425b58` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x425b5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x425b5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 23 | `0x425b5c` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x425b5e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 25 | `0x425b65` | **CBRANCH** | `` | `(ram, 0x425b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x425b67` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 27 | `0x425b6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x425b6a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x425b6c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 30 | `0x425b6f` | **CBRANCH** | `` | `(ram, 0x425b74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x425b71` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 32 | `0x425b74` | **INT_ADD** | `(unique, 0x1000084d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x425b74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x425b74` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x425b74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x425b7b` | **INT_ADD** | `(unique, 0x10000851, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x425b7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x425b7b` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x425b7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000851, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x425b7e` | **INT_ADD** | `(unique, 0x10000855, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 41 | `0x425b7e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x425b7e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x425b7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x425b82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 45 | `0x425b82` | **PTRSUB** | `(unique, 0x100007e0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x425b82` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007e0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x425b89` | **INT_ADD** | `(unique, 0x10000859, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x425b89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x425b89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x425b8c` | **INT_ADD** | `(unique, 0x1000085d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x425b8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x425b8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x425b93` | **INT_ADD** | `(unique, 0x10000861, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 54 | `0x425b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x425b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x425b96` | **INT_ADD** | `(unique, 0x10000865, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x425b96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x425b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x425b9d` | **INT_ADD** | `(unique, 0x10000869, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 60 | `0x425b9d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x425b9d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x425b9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x425ba1` | **FLOAT_NEG** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 64 | `0x425bad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 65 | `0x425bad` | **PTRSUB** | `(unique, 0x100007e4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x425bad` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007e4, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x425bb8` | **INT_ADD** | `(unique, 0x1000086d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x425bb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x425bb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x425bbb` | **INT_ADD** | `(unique, 0x10000871, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 71 | `0x425bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x425bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x425bc2` | **INT_ADD** | `(unique, 0x10000875, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 74 | `0x425bc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x425bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000875, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x425bd1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x425bd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x425bd3` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 79 | `0x425bd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x425bd6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x425bdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 82 | `0x425bdf` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x425be1` | **FLOAT_SUB** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000224, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x425beb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 85 | `0x425beb` | **FLOAT_MULT** | `(unique, 0x10000238, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x425bf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x425bf1` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 88 | `0x425bf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x425bf4` | **FLOAT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x10000248, 4), (unique, 0x10000238, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x425bf6` | **COPY** | `(unique, 0x10000050, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x425c00` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x425c00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x425c00` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x425c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x425c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x425c02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x425c05` | **CBRANCH** | `` | `(ram, 0x425c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x425c07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x425c08` | **CBRANCH** | `` | `(ram, 0x425c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x425c0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 101 | `0x425c0e` | **FLOAT_MULT** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x425c10` | **FLOAT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000014, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x425c18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x425c18` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 105 | `0x425c18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x425c1b` | **FLOAT_SUB** | `(unique, 0x10000270, 4)` | `(unique, 0x10000268, 4), (unique, 0x10000278, 4)` | Floating-point subtraction |
| | | | | | |
| 107 | `0x425c25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 108 | `0x425c25` | **FLOAT_MULT** | `(unique, 0x10000290, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x425c2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x425c2b` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 111 | `0x425c2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x425c2e` | **FLOAT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x100002d8, 4), (unique, 0x10000290, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x425c30` | **FLOAT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x10000298, 4), (unique, 0x10000020, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x425c34` | **BRANCH** | `` | `(ram, 0x425c60, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x425c3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 116 | `0x425c3a` | **FLOAT_MULT** | `(unique, 0x100002ec, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x425c40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x425c40` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 119 | `0x425c40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x425c43` | **FLOAT_ADD** | `(unique, 0x100002f4, 4)` | `(unique, 0x10000304, 4), (unique, 0x100002ec, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x425c45` | **FLOAT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x100002f4, 4), (unique, 0x10000014, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x425c51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x425c51` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 124 | `0x425c51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x425c54` | **FLOAT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x100002c8, 4), (unique, 0x10000020, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x425c5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 127 | `0x425c5c` | **FLOAT_MULT** | `(unique, 0x100002b0, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x425c5e` | **FLOAT_SUB** | `(unique, 0x100002ac, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002b0, 4)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x425c64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000270, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x425c64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100002a0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x425c76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x425c76` | **FLOAT_MULT** | `(unique, 0x10000518, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 133 | `0x425c76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x425c79` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x425c85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 136 | `0x425c85` | **FLOAT_MULT** | `(unique, 0x10000528, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x425c87` | **FLOAT_SUB** | `(unique, 0x10000520, 4)` | `(unique, 0x10000518, 4), (unique, 0x10000528, 4)` | Floating-point subtraction |
| | | | | | |
| 138 | `0x425c97` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000520, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 139 | `0x425c9a` | **CBRANCH** | `` | `(ram, 0x425cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x425ca0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000021c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 141 | `0x425cab` | **CBRANCH** | `` | `(ram, 0x425ce6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x425cb3` | **FLOAT_DIV** | `(unique, 0x10000550, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000021c, 4)` | Floating-point division |
| | | | | | |
| 143 | `0x425cbb` | **FLOAT_SUB** | `(unique, 0x100005f4, 4)` | `(unique, 0x10000520, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 144 | `0x425cbf` | **FLOAT_MULT** | `(unique, 0x10000558, 4)` | `(unique, 0x100005f4, 4), (unique, 0x10000550, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x425cc1` | **FLOAT_NEG** | `(unique, 0x100005e4, 4)` | `(unique, 0x10000558, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 146 | `0x425cc3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100005e4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 147 | `0x425cce` | **CBRANCH** | `` | `(ram, 0x425d6b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x425cdc` | **FLOAT_ADD** | `(unique, 0x100005ec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x425cde` | **FLOAT_MULT** | `(unique, 0x10000560, 4)` | `(unique, 0x100005ec, 4), (unique, 0x10000550, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x425ce2` | **FLOAT_SUB** | `(unique, 0x1000056c, 4)` | `(unique, 0x100005e4, 4), (unique, 0x10000560, 4)` | Floating-point subtraction |
| | | | | | |
| 151 | `0x425ce4` | **BRANCH** | `` | `(ram, 0x425d50, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x425ce8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x425cf0` | **COPY** | `(unique, 0x10000500, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x425cf6` | **BRANCH** | `` | `(ram, 0x425daf, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x425cff` | **FLOAT_NEG** | `(unique, 0x10000608, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 156 | `0x425d11` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000520, 4), (unique, 0x10000608, 4)` | Floating-point less-than |
| | | | | | |
| 157 | `0x425d16` | **CBRANCH** | `` | `(ram, 0x425d79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x425d18` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000021c, 4)` | Floating-point less-than |
| | | | | | |
| 159 | `0x425d1b` | **CBRANCH** | `` | `(ram, 0x425ce6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x425d23` | **FLOAT_DIV** | `(unique, 0x100005b8, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000021c, 4)` | Floating-point division |
| | | | | | |
| 161 | `0x425d2b` | **FLOAT_ADD** | `(unique, 0x100005c4, 4)` | `(unique, 0x10000520, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 162 | `0x425d2f` | **FLOAT_MULT** | `(unique, 0x1000059c, 4)` | `(unique, 0x100005c4, 4), (unique, 0x100005b8, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x425d31` | **FLOAT_NEG** | `(unique, 0x10000594, 4)` | `(unique, 0x1000059c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 164 | `0x425d33` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000594, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 165 | `0x425d3e` | **CBRANCH** | `` | `(ram, 0x425d6b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x425d48` | **FLOAT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x425d4a` | **FLOAT_MULT** | `(unique, 0x100005a8, 4)` | `(unique, 0x100005b0, 4), (unique, 0x100005b8, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x425d4e` | **FLOAT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x100005a8, 4), (unique, 0x10000594, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x425d50` | **MULTIEQUAL** | `(unique, 0x10000570, 4)` | `(unique, 0x1000056c, 4), (unique, 0x10000580, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x425d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100005e4, 4), (unique, 0x10000594, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x425d56` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000570, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 172 | `0x425d56` | **COPY** | `(unique, 0x10000358, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x425d61` | **CBRANCH** | `` | `(ram, 0x425daf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x425d61` | **COPY** | `(unique, 0x10000821, 4)` | `(unique, 0x10000358, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x425d69` | **BRANCH** | `` | `(ram, 0x425daf, 1)` | Unconditional jump to target address |
| 176 | `0x425d69` | **COPY** | `(unique, 0x10000825, 4)` | `(unique, 0x10000570, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x425d6d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x425d75` | **COPY** | `(unique, 0x10000504, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x425d77` | **BRANCH** | `` | `(ram, 0x425daf, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x425d79` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021c, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 181 | `0x425d7c` | **CBRANCH** | `` | `(ram, 0x425d8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x425d84` | **FLOAT_SUB** | `(unique, 0x100004f4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000520, 4)` | Floating-point subtraction |
| | | | | | |
| 183 | `0x425d88` | **FLOAT_DIV** | `(unique, 0x100004ec, 4)` | `(unique, 0x100004f4, 4), (unique, 0x1000021c, 4)` | Floating-point division |
| | | | | | |
| 184 | `0x425d8c` | **BRANCH** | `` | `(ram, 0x425daf, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x425d92` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 186 | `0x425d92` | **COPY** | `(unique, 0x100004cc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x425d9d` | **CBRANCH** | `` | `(ram, 0x425daf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x425da5` | **FLOAT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x10000520, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x425da9` | **FLOAT_DIV** | `(unique, 0x100004b8, 4)` | `(unique, 0x100004c0, 4), (unique, 0x1000021c, 4)` | Floating-point division |
| | | | | | |
| 190 | `0x425dad` | **FLOAT_NEG** | `(unique, 0x100004b4, 4)` | `(unique, 0x100004b8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 191 | `0x425daf` | **MULTIEQUAL** | `(unique, 0x1000035c, 4)` | `(unique, 0x10000821, 4), (unique, 0x10000825, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x425daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x425dc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x425dc1` | **FLOAT_MULT** | `(unique, 0x10000630, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 195 | `0x425dc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x425dc4` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x425dd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 198 | `0x425dd0` | **FLOAT_MULT** | `(unique, 0x10000640, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x425dd2` | **FLOAT_ADD** | `(unique, 0x10000638, 4)` | `(unique, 0x10000640, 4), (unique, 0x10000630, 4)` | Floating-point addition |
| | | | | | |
| 200 | `0x425de2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000638, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 201 | `0x425de5` | **CBRANCH** | `` | `(ram, 0x425e4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x425ded` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000240, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 203 | `0x425dfe` | **CBRANCH** | `` | `(ram, 0x425e41, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x425e00` | **FLOAT_DIV** | `(unique, 0x10000440, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000240, 4)` | Floating-point division |
| | | | | | |
| 205 | `0x425e0c` | **FLOAT_SUB** | `(unique, 0x10000668, 4)` | `(unique, 0x10000638, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x425e10` | **FLOAT_MULT** | `(unique, 0x1000066c, 4)` | `(unique, 0x10000668, 4), (unique, 0x10000440, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x425e14` | **FLOAT_NEG** | `(unique, 0x10000670, 4)` | `(unique, 0x1000066c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 208 | `0x425e1a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000670, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 209 | `0x425e25` | **CBRANCH** | `` | `(ram, 0x425ec6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x425e33` | **FLOAT_ADD** | `(unique, 0x10000684, 4)` | `(unique, 0x1000002c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 211 | `0x425e37` | **FLOAT_MULT** | `(unique, 0x10000688, 4)` | `(unique, 0x10000684, 4), (unique, 0x10000440, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x425e3b` | **FLOAT_SUB** | `(unique, 0x1000068c, 4)` | `(unique, 0x10000670, 4), (unique, 0x10000688, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x425e3f` | **BRANCH** | `` | `(ram, 0x425eb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x425e41` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 215 | `0x425e41` | **COPY** | `(unique, 0x1000042c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x425e49` | **BRANCH** | `` | `(ram, 0x425f18, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x425e52` | **FLOAT_NEG** | `(unique, 0x100006c4, 4)` | `(unique, 0x1000002c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 218 | `0x425e5a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000638, 4), (unique, 0x100006c4, 4)` | Floating-point less-than |
| | | | | | |
| 219 | `0x425e5d` | **CBRANCH** | `` | `(ram, 0x425ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x425e73` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000240, 4)` | Floating-point less-than |
| | | | | | |
| 221 | `0x425e76` | **CBRANCH** | `` | `(ram, 0x425e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x425e78` | **FLOAT_DIV** | `(unique, 0x10000434, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000240, 4)` | Floating-point division |
| | | | | | |
| 223 | `0x425e84` | **FLOAT_ADD** | `(unique, 0x100006e0, 4)` | `(unique, 0x10000638, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x425e88` | **FLOAT_MULT** | `(unique, 0x100006e4, 4)` | `(unique, 0x100006e0, 4), (unique, 0x10000434, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x425e8c` | **FLOAT_NEG** | `(unique, 0x100006e8, 4)` | `(unique, 0x100006e4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 226 | `0x425e92` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100006e8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 227 | `0x425e9d` | **CBRANCH** | `` | `(ram, 0x425ec6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x425ea7` | **FLOAT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x1000002c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x425eab` | **FLOAT_MULT** | `(unique, 0x100006a0, 4)` | `(unique, 0x100006a8, 4), (unique, 0x10000434, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x425eaf` | **FLOAT_ADD** | `(unique, 0x10000698, 4)` | `(unique, 0x100006a0, 4), (unique, 0x100006e8, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x425eb3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000690, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 232 | `0x425eb3` | **MULTIEQUAL** | `(unique, 0x10000450, 4)` | `(unique, 0x10000670, 4), (unique, 0x100006e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x425eb3` | **MULTIEQUAL** | `(unique, 0x10000690, 4)` | `(unique, 0x1000068c, 4), (unique, 0x10000698, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x425ebe` | **CBRANCH** | `` | `(ram, 0x425f16, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x425ec4` | **BRANCH** | `` | `(ram, 0x425f18, 1)` | Unconditional jump to target address |
| 236 | `0x425ec4` | **COPY** | `(unique, 0x10000831, 4)` | `(unique, 0x10000690, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x425ec6` | **COPY** | `(unique, 0x10000448, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x425ecc` | **BRANCH** | `` | `(ram, 0x425f18, 1)` | Unconditional jump to target address |
| | | | | | |
| 239 | `0x425eda` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000240, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 240 | `0x425edd` | **CBRANCH** | `` | `(ram, 0x425ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x425ee3` | **FLOAT_SUB** | `(unique, 0x10000708, 4)` | `(unique, 0x17200, 4), (unique, 0x10000638, 4)` | Floating-point subtraction |
| | | | | | |
| 242 | `0x425ee7` | **FLOAT_DIV** | `(unique, 0x1000070c, 4)` | `(unique, 0x10000708, 4), (unique, 0x10000240, 4)` | Floating-point division |
| | | | | | |
| 243 | `0x425eeb` | **COPY** | `(unique, 0x10000428, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x425eef` | **BRANCH** | `` | `(ram, 0x425f18, 1)` | Unconditional jump to target address |
| | | | | | |
| 245 | `0x425ef5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000240, 4), (const, 0x0, 4)` | Floating-point less-than |
| 246 | `0x425ef5` | **COPY** | `(unique, 0x100003f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x425f00` | **CBRANCH** | `` | `(ram, 0x425f18, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x425f06` | **FLOAT_ADD** | `(unique, 0x10000724, 4)` | `(unique, 0x10000638, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 249 | `0x425f0a` | **FLOAT_DIV** | `(unique, 0x10000728, 4)` | `(unique, 0x10000724, 4), (unique, 0x10000240, 4)` | Floating-point division |
| | | | | | |
| 250 | `0x425f0e` | **FLOAT_NEG** | `(unique, 0x1000072c, 4)` | `(unique, 0x10000728, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 251 | `0x425f10` | **COPY** | `(unique, 0x100003e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x425f14` | **BRANCH** | `` | `(ram, 0x425f18, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x425f18` | **MULTIEQUAL** | `(unique, 0x100003e4, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000448, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x425f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000831, 4), (stack, 0xffffffffffffffcc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x425f20` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100003e4, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than |
| | | | | | |
| 256 | `0x425f23` | **CBRANCH** | `` | `(ram, 0x425f2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 257 | `0x425f23` | **COPY** | `(unique, 0x10000829, 4)` | `(unique, 0x100003e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x425f27` | **COPY** | `(unique, 0x1000082d, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x425f2b` | **MULTIEQUAL** | `(unique, 0x100003d0, 4)` | `(unique, 0x10000829, 4), (unique, 0x1000082d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x425f2f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003d0, 4), (unique, 0x1000035c, 4)` | Floating-point less-than |
| | | | | | |
| 261 | `0x425f38` | **CBRANCH** | `` | `(ram, 0x425f5a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x425f38` | **COPY** | `(unique, 0x10000811, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x425f3e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003d0, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point less-than |
| | | | | | |
| 264 | `0x425f47` | **CBRANCH** | `` | `(ram, 0x425f5a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x425f47` | **COPY** | `(unique, 0x10000815, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x425f49` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100003d0, 4), (unique, 0x10000054, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 267 | `0x425f52` | **CBRANCH** | `` | `(ram, 0x425f5a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 268 | `0x425f52` | **COPY** | `(unique, 0x10000819, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x425f56` | **COPY** | `(unique, 0x1000081d, 4)` | `(unique, 0x100003d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x425f5a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 271 | `0x425f5a` | **MULTIEQUAL** | `(unique, 0x10000208, 4)` | `(unique, 0x10000811, 4), (unique, 0x10000815, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x425f5b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 273 | `0x425f5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x425f5c` | **CBRANCH** | `` | `(ram, 0x425c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x425f68` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |