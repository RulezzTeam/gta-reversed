# P-code Listing: `FUN_004c7e50`

> **Function:** `FUN_004c7e50` | **Entry:** `0x4c7e50` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| int[6] | int[6 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7e63` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c7e65` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x4c7e6d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| 3 | `0x4c7e6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4c7e77` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4c7e7b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4c7e83` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4c7e8b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4c7e93` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4c7e9b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4c7ea3` | **CBRANCH** | `` | `(ram, 0x4c7efd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4c7ea7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4c7eaa` | **CBRANCH** | `` | `(ram, 0x4c7ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4c7eac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4c7eb0` | **CBRANCH** | `` | `(ram, 0x4c7ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4c7eb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4c7eb6` | **CBRANCH** | `` | `(ram, 0x4c7ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4c7eb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4c7ebc` | **CBRANCH** | `` | `(ram, 0x4c7ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4c7ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4c7ec2` | **CBRANCH** | `` | `(ram, 0x4c7efd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4c7ec4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4c7ec7` | **CBRANCH** | `` | `(ram, 0x4c7ed3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4c7ecc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4c7ed2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x4c7ed2` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 26 | `0x4c7ed2` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4c7ed5` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x4c7ed7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x4c7ed9` | **CBRANCH** | `` | `(ram, 0x4c7edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4c7edb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xf, 4)` | Store value to memory address |
| 31 | `0x4c7edb` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4c7edb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000065, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4c7ee1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x4c7ee4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x4c7ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4c7ee8` | **CBRANCH** | `` | `(ram, 0x4c7eee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4c7eea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xf, 4)` | Store value to memory address |
| 38 | `0x4c7eea` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x4c7eea` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000075, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4c7ef0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0x4c7ef3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x4c7ef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x4c7ef7` | **CBRANCH** | `` | `(ram, 0x4c7efd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4c7ef9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xf, 4)` | Store value to memory address |
| 45 | `0x4c7ef9` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4c7ef9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000085, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x4c7eff` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 48 | `0x4c7f02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x4c7f04` | **CBRANCH** | `` | `(ram, 0x4c7f4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4c7f06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x4c7f09` | **CBRANCH** | `` | `(ram, 0x4c7f23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4c7f0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x4c7f0f` | **CBRANCH** | `` | `(ram, 0x4c7f23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4c7f11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x4c7f15` | **CBRANCH** | `` | `(ram, 0x4c7f23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4c7f17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x4c7f1b` | **CBRANCH** | `` | `(ram, 0x4c7f23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x4c7f1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x4c7f21` | **CBRANCH** | `` | `(ram, 0x4c7f4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4c7f25` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 61 | `0x4c7f28` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x4c7f2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x4c7f2c` | **CBRANCH** | `` | `(ram, 0x4c7f32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4c7f2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xf, 4)` | Store value to memory address |
| 65 | `0x4c7f2e` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x4c7f2e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000095, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x4c7f34` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 68 | `0x4c7f37` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x4c7f39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x4c7f3b` | **CBRANCH** | `` | `(ram, 0x4c7f41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4c7f3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xf, 4)` | Store value to memory address |
| 72 | `0x4c7f3d` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x4c7f3d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000a5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x4c7f41` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 75 | `0x4c7f44` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x4c7f46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x4c7f48` | **CBRANCH** | `` | `(ram, 0x4c7f4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4c7f4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xf, 4)` | Store value to memory address |
| 79 | `0x4c7f4a` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x4c7f4a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000b5, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x4c7f52` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x4c7f56` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 83 | `0x4c7f56` | **CBRANCH** | `` | `(ram, 0x4c7f71, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4c7f60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 85 | `0x4c7f60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 86 | `0x4c7f60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4c7f60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4c7f60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4c7f60` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4c7f60` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4c7f60` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x4c7f60` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000c5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x4c7f64` | **CBRANCH** | `` | `(ram, 0x4c7f6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4c7f66` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x4, 4)` | Store value to memory address |
| 95 | `0x4c7f66` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4c7f66` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x4c7f68` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x4c7f6b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x4c7f6c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x4c7f6c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4c7f6c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4c7f6c` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4c7f6c` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x4c7f6f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 105 | `0x4c7f6f` | **CBRANCH** | `` | `(ram, 0x4c7f60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x4c7f71` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4c7f71` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4c7f71` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x4c7f78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0x4c7f78` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 111 | `0x4c7f78` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |