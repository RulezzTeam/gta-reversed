# P-code Listing: `FUN_007defe0`

> **Function:** `FUN_007defe0` | **Entry:** `0x7defe0` | **Total ops:** 263

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int[4] | int[4 | — |
| uint[4] | uint[4 | — |
| byte | byte | — |
| int | int | — |
| uint | uint | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7defe0` | **COPY** | `(unique, 0x10000133, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7defe7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000147, 4)` | Load value from memory address |
| 2 | `0x7defe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7defe7` | **CAST** | `(unique, 0x10000147, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7defed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7deff1` | **CBRANCH** | `` | `(ram, 0x7df24d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7deff7` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000014b, 4), (const, 0x9, 4)` | Integer addition |
| 7 | `0x7deff7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7deff7` | **CAST** | `(unique, 0x1000014b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x7deff7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7deffe` | **INT_ZEXT** | `(unique, 0x1000007a, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x7df003` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 12 | `0x7df003` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7df00c` | **CBRANCH** | `` | `(ram, 0x7df045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7df00e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 15 | `0x7df00e` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x7df010` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7df019` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7df019` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7df019` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x7df01c` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000007a, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 21 | `0x7df01e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7df026` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7df02a` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000007a, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x7df02c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7df032` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7df032` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7df032` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x7df039` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000007a, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x7df03b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7df03f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7df043` | **BRANCH** | `` | `(ram, 0x7df055, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x7df045` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7df045` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7df045` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x7df048` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7df051` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7df055` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7df055` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7df059` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7df061` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000153, 4)` | Load value from memory address |
| 41 | `0x7df061` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 42 | `0x7df061` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x7df061` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7df061` | **CAST** | `(unique, 0x10000153, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7df065` | **CBRANCH** | `` | `(ram, 0x7df081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7df065` | **COPY** | `(unique, 0x1000013f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7df069` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7df069` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7df069` | **INT_ZEXT** | `(unique, 0x10000157, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x7df069` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7df06e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000015b, 4)` | Integer subtraction |
| 52 | `0x7df06e` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7df070` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 54 | `0x7df070` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7df070` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7df070` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000af, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 57 | `0x7df070` | **CAST** | `(unique, 0x1000015f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7df074` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 59 | `0x7df074` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7df074` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000bf, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7df07c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 62 | `0x7df081` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 63 | `0x7df081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 64 | `0x7df081` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7df081` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000013f, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7df081` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x7df084` | **CBRANCH** | `` | `(ram, 0x7df128, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7df08e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7df08e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x7df095` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x7df098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7df098` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7df09b` | **CBRANCH** | `` | `(ram, 0x7df0a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7df09d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x7df0a0` | **CBRANCH** | `` | `(ram, 0x7df0a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7df0a2` | **COPY** | `(stack, 0x4, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7df0a7` | **BRANCH** | `` | `(ram, 0x7df0bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x7df0a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x7df0ac` | **CBRANCH** | `` | `(ram, 0x7df0b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7df0ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x7df0b1` | **COPY** | `(stack, 0x4, 1)` | `(const, 0x11, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7df0b6` | **CBRANCH** | `` | `(ram, 0x7df0bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7df0b8` | **COPY** | `(stack, 0x4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7df0bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x7df0bd` | **MULTIEQUAL** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (stack, 0x4, 1), (stack, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x7df0bf` | **CBRANCH** | `` | `(ram, 0x7df24d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7df0cd` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0xc, 4)` | Two's complement negation (unary minus) |
| 88 | `0x7df0cd` | **COPY** | `(unique, 0x10000137, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 89 | `0x7df0cd` | **COPY** | `(unique, 0x10000143, 4)` | `(unique, 0x100001a7, 4)` | Direct copy/assignment of a value |
| 90 | `0x7df0cd` | **CAST** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7df0cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 92 | `0x7df0cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000137, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7df0cf` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000143, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x7df0d9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 95 | `0x7df0de` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001ab, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 96 | `0x7df0de` | **CBRANCH** | `` | `(ram, 0x7df114, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7df0de` | **CAST** | `(unique, 0x100001ab, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7df0e2` | **INT_2COMP** | `(register, 0x14, 4)` | `(register, 0x1c, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 99 | `0x7df0e4` | **BRANCH** | `` | `(ram, 0x7df0ea, 1)` | Unconditional jump to target address |
| 100 | `0x7df0e4` | **COPY** | `(unique, 0x1000013b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x7df0ea` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7df0ea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000013b, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x7df0ec` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 104 | `0x7df0ec` | **CBRANCH** | `` | `(ram, 0x7df0f6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7df0f2` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 106 | `0x7df0f2` | **INT_LEFT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa4500, 1)` | Left bit shift |
| 107 | `0x7df0f2` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 108 | `0x7df0f4` | **BRANCH** | `` | `(ram, 0x7df102, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x7df0fb` | **INT_AND** | `(unique, 0xaaa00, 1)` | `(unique, 0x10000038, 1), (const, 0x1f, 1)` | Bitwise AND |
| 110 | `0x7df0fb` | **SUBPIECE** | `(unique, 0x10000038, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 111 | `0x7df0fb` | **INT_RIGHT** | `(unique, 0x1000009d, 1)` | `(unique, 0x17000, 1), (unique, 0xaaa00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 112 | `0x7df0fe` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x1000009d, 1), (stack, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 113 | `0x7df102` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 114 | `0x7df102` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x7df104` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 116 | `0x7df106` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 117 | `0x7df108` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 118 | `0x7df10e` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 119 | `0x7df112` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100001af, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 120 | `0x7df112` | **CBRANCH** | `` | `(ram, 0x7df0e6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7df112` | **CAST** | `(unique, 0x100001af, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7df118` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7df119` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001b3, 4), (const, 0xffffffff, 4)` | Integer addition |
| 124 | `0x7df119` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x7df119` | **CAST** | `(unique, 0x100001b3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 126 | `0x7df119` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7df11e` | **CBRANCH** | `` | `(ram, 0x7df0cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7df127` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 129 | `0x7df128` | **CBRANCH** | `` | `(ram, 0x7df1be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7df138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x7df13a` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7df13e` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 133 | `0x7df141` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x7df147` | **CBRANCH** | `` | `(ram, 0x7df24d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7df14d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000133, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7df14d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x7df151` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x10000187, 4), (register, 0x14, 4)` | Unsigned integer remainder / modulo |
| 138 | `0x7df151` | **CAST** | `(unique, 0x10000187, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7df153` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x7df15b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 141 | `0x7df15e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 142 | `0x7df15e` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x7df15e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d3, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x7df162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 145 | `0x7df162` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x7df162` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000e3, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x7df168` | **INT_2COMP** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 148 | `0x7df16c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000018b, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 149 | `0x7df16c` | **CBRANCH** | `` | `(ram, 0x7df1a8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7df16c` | **CAST** | `(unique, 0x1000018b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7df170` | **INT_2COMP** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| 152 | `0x7df170` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7df176` | **BRANCH** | `` | `(ram, 0x7df17c, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x7df17c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7df17c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x7df17e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 157 | `0x7df17e` | **CBRANCH** | `` | `(ram, 0x7df186, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7df182` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 159 | `0x7df182` | **INT_LEFT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa4500, 1)` | Left bit shift |
| 160 | `0x7df182` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 161 | `0x7df184` | **BRANCH** | `` | `(ram, 0x7df18e, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x7df18b` | **INT_AND** | `(unique, 0xaaa00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 163 | `0x7df18b` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 164 | `0x7df18b` | **INT_RIGHT** | `(unique, 0x1000009e, 1)` | `(unique, 0x17000, 1), (unique, 0xaaa00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 165 | `0x7df18e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 166 | `0x7df18e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x1000009e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x7df190` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 168 | `0x7df192` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 169 | `0x7df198` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (unique, 0x17200, 4)` | Integer addition |
| 170 | `0x7df198` | **CAST** | `(unique, 0x10000193, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 171 | `0x7df198` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7df19c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 173 | `0x7df1a2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000019b, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 174 | `0x7df1a2` | **CBRANCH** | `` | `(ram, 0x7df178, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 175 | `0x7df1a2` | **CAST** | `(unique, 0x1000019b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7df1ac` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x7df1ac` | **CAST** | `(unique, 0x1000019f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 178 | `0x7df1ac` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7df1ad` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7df1ae` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 181 | `0x7df1b4` | **CBRANCH** | `` | `(ram, 0x7df14d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7df1bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 183 | `0x7df1c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x7df1ca` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 185 | `0x7df1cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x7df1d3` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7df1d7` | **CBRANCH** | `` | `(ram, 0x7df24d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7df1d9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7df1d9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000133, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7df1d9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x7df1dd` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(register, 0x14, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x7df1dd` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(stack, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x7df1dd` | **INT_DIV** | `(unique, 0x6fa00, 8)` | `(unique, 0x6f600, 8), (unique, 0x6f300, 8)` | Unsigned integer division |
| 194 | `0x7df1dd` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x10000163, 4), (register, 0x14, 4)` | Unsigned integer remainder / modulo |
| 195 | `0x7df1dd` | **CAST** | `(unique, 0x10000163, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7df1df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 197 | `0x7df1df` | **INT_ZEXT** | `(register, 0x18, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x7df1df` | **SUBPIECE** | `(register, 0x1a, 2)` | `(unique, 0x10000125, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 199 | `0x7df1df` | **PIECE** | `(register, 0x18, 4)` | `(register, 0x1a, 2), (register, 0x18, 2)` | Concatenate two values into a larger one |
| 200 | `0x7df1df` | **INT_RIGHT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000167, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x7df1df` | **CAST** | `(unique, 0x10000167, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7df1e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7df1e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x7df1e3` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0x7df1e3` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000129, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 206 | `0x7df1e3` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 207 | `0x7df1e3` | **INT_RIGHT** | `(unique, 0x10000129, 8)` | `(unique, 0x6fa00, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 208 | `0x7df1e8` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 209 | `0x7df1eb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x7df1eb` | **COPY** | `(register, 0xc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x7df1ed` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| 212 | `0x7df1ed` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7df1ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 214 | `0x7df1ef` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x7df1ef` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000f3, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x7df1f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 217 | `0x7df1f3` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x7df1f3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000103, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x7df1fb` | **INT_2COMP** | `(register, 0x8, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 220 | `0x7df1ff` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000016f, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 221 | `0x7df1ff` | **CBRANCH** | `` | `(ram, 0x7df236, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7df1ff` | **CAST** | `(unique, 0x1000016f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7df203` | **INT_2COMP** | `(register, 0x4, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 224 | `0x7df209` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7df209` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7df209` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x7df20d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 228 | `0x7df20d` | **CBRANCH** | `` | `(ram, 0x7df215, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x7df211` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 230 | `0x7df211` | **INT_LEFT** | `(register, 0x14, 4)` | `(unique, 0x10000175, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 231 | `0x7df211` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 232 | `0x7df211` | **CAST** | `(unique, 0x10000175, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7df213` | **BRANCH** | `` | `(ram, 0x7df218, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x7df215` | **INT_AND** | `(unique, 0xaaa00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 235 | `0x7df215` | **INT_RIGHT** | `(register, 0x14, 2)` | `(register, 0x14, 2), (unique, 0xaaa00, 1)` | Unsigned (logical) right bit shift |
| 236 | `0x7df215` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 237 | `0x7df215` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 238 | `0x7df215` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x10000173, 2)` | Zero-extend integer to a larger bit-width |
| 239 | `0x7df215` | **CAST** | `(unique, 0x10000173, 2)` | `(register, 0x14, 2)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7df218` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x7df21c` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Bitwise OR |
| 242 | `0x7df21c` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 243 | `0x7df21e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 244 | `0x7df224` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 245 | `0x7df22c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000179, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 246 | `0x7df22c` | **CBRANCH** | `` | `(ram, 0x7df209, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 247 | `0x7df22c` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7df236` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x7df23c` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x10000131, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 250 | `0x7df23c` | **INT_RIGHT** | `(unique, 0x10000131, 2)` | `(unique, 0x1000017d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 251 | `0x7df23c` | **CAST** | `(unique, 0x1000017d, 2)` | `(register, 0xc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x7df23e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xd, 1)` | Store value to memory address |
| | | | | | |
| 253 | `0x7df240` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x7df241` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xc, 1)` | Store value to memory address |
| 255 | `0x7df241` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 256 | `0x7df243` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x7df244` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (const, 0x1, 4)` | Integer addition |
| 258 | `0x7df244` | **CAST** | `(unique, 0x1000017f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 259 | `0x7df244` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7df245` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 261 | `0x7df24b` | **CBRANCH** | `` | `(ram, 0x7df1d9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x7df254` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_DIV** | Unsigned integer division |
| **PIECE** | Concatenate two values into a larger one |