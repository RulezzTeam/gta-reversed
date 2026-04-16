# P-code Listing: `thunk_FUN_01565b90`

> **Function:** `thunk_FUN_01565b90` | **Entry:** `0x459740` | **Total ops:** 122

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565b94` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x1565b94` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1565b96` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x1565b96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x1565b96` | **MULTIEQUAL** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1565b96` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x97d6f0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1565b96` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1565b9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x1565b9e` | **CBRANCH** | `` | `(ram, 0x1565bad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1565ba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x1565ba0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 11 | `0x1565ba0` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x1565ba0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000065, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x1565ba7` | **CBRANCH** | `` | `(ram, 0x1565c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1565bad` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x1565bad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x1565bad` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0x97d6f1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1565bb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x1565bb5` | **CBRANCH** | `` | `(ram, 0x1565bc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1565bb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x1565bb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 21 | `0x1565bb7` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0x97d844, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x1565bb7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000069, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x1565bbe` | **CBRANCH** | `` | `(ram, 0x1565c4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1565bc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x1565bc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x1565bc4` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0x97d6f2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x1565bca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x1565bcc` | **CBRANCH** | `` | `(ram, 0x1565bd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1565bce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 30 | `0x1565bce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 31 | `0x1565bce` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0x97d848, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x1565bce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x1565bd5` | **CBRANCH** | `` | `(ram, 0x1565c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1565bd7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x1565bd7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x1565bd7` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0x97d6f3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1565bdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x1565bdf` | **CBRANCH** | `` | `(ram, 0x1565bea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1565be1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 40 | `0x1565be1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 41 | `0x1565be1` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x97d84c, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x1565be1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000071, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x1565be8` | **CBRANCH** | `` | `(ram, 0x1565c5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1565bea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x1565bea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x1565bea` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0x97d6f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x1565bf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x1565bf2` | **CBRANCH** | `` | `(ram, 0x1565bfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1565bf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x1565bf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 51 | `0x1565bf4` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x97d850, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x1565bf4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000075, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x1565bfb` | **CBRANCH** | `` | `(ram, 0x1565c69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1565bfd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x1565bfd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x1565bfd` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0x97d6f5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x1565c03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x1565c05` | **CBRANCH** | `` | `(ram, 0x1565c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1565c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 60 | `0x1565c07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 61 | `0x1565c07` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x97d854, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x1565c07` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000079, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x1565c0e` | **CBRANCH** | `` | `(ram, 0x1565c74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x1565c10` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x1565c10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x1565c10` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x97d6f6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x1565c16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x1565c18` | **CBRANCH** | `` | `(ram, 0x1565c23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x1565c1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 70 | `0x1565c1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 71 | `0x1565c1a` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x97d858, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x1565c1a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x1565c21` | **CBRANCH** | `` | `(ram, 0x1565c7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1565c23` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000061, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x1565c23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x1565c23` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x97d6f7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x1565c29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x1565c2b` | **CBRANCH** | `` | `(ram, 0x1565c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x1565c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 80 | `0x1565c2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 81 | `0x1565c2d` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x97d85c, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x1565c2d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000081, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x1565c34` | **CBRANCH** | `` | `(ram, 0x1565c8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x1565c36` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 85 | `0x1565c3c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xf, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 86 | `0x1565c3c` | **CBRANCH** | `` | `(ram, 0x1565b96, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 87 | `0x1565c3c` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x1565c42` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x1565c42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 90 | `0x1565c42` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x97d6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x1565c49` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 92 | `0x1565c4b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x1565c4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 94 | `0x1565c4b` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0x97d6d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x1565c52` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x1565c56` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4), (const, 0x97d6d2, 4)` | Integer addition |
| 97 | `0x1565c56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 98 | `0x1565c56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x1565c5d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 100 | `0x1565c61` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (const, 0x97d6d3, 4)` | Integer addition |
| 101 | `0x1565c61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 102 | `0x1565c61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x1565c68` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 104 | `0x1565c6c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x1565c6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 106 | `0x1565c6c` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0x97d6d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x1565c73` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 108 | `0x1565c77` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x1565c77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 110 | `0x1565c77` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x97d6d5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x1565c7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 112 | `0x1565c82` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x1565c82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 114 | `0x1565c82` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0x97d6d6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x1565c89` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 116 | `0x1565c8a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 117 | `0x1565c8d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x1565c8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 119 | `0x1565c8d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x1565c8d` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0x97d6d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x1565c94` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |