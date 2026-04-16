# P-code Listing: `FUN_00765b7d`

> **Function:** `FUN_00765b7d` | **Entry:** `0x765b7d` | **Total ops:** 395

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char[4] | char[4 | — |
| int * | int | — |
| byte | byte | — |
| uint * | uint | — |
| undefined4 * | undefined4 | — |
| char[32] | char[32 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x765b86` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x765b8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x765b8d` | **CBRANCH** | `` | `(ram, 0x765b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x765b8f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x765b94` | **BRANCH** | `` | `(ram, 0x765bfc, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x765b99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x765b9b` | **CBRANCH** | `` | `(ram, 0x765ba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x765b9d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x765ba1` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002d0, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x765ba1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x765ba1` | **CAST** | `(unique, 0x100002d0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x765ba1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x765ba4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x765ba7` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x765bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x765bb5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x765bb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x46580000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x765bbc` | **CBRANCH** | `` | `(ram, 0x765bf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x765bbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffe0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x765bc3` | **CBRANCH** | `` | `(ram, 0x765cec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x765bc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x765bcb` | **CBRANCH** | `` | `(ram, 0x765bd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x765bd4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 23 | `0x765bd7` | **CBRANCH** | `` | `(ram, 0x765c01, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x765bdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x765bde` | **CBRANCH** | `` | `(ram, 0x765bea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x765be0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x765be0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x765be4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xa, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x765bea` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x765bf4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x765bf4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x765bf7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 33 | `0x765bf9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x765bfc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x765bfc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x765bfe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x765bfe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0x765c06` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x765c06` | **COPY** | `(stack, 0xffffffffffffffe1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x765c06` | **COPY** | `(stack, 0xffffffffffffffe2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x765c06` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x765c07` | **COPY** | `(stack, 0xffffffffffffffe4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x765c07` | **COPY** | `(stack, 0xffffffffffffffe5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x765c07` | **COPY** | `(stack, 0xffffffffffffffe6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x765c07` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x765c08` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x765c08` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x765c08` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x765c08` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x765c09` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x765c09` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x765c09` | **COPY** | `(stack, 0xffffffffffffffee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x765c09` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x765c0f` | **COPY** | `(stack, 0xffffffffffffffd0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x765c0f` | **COPY** | `(stack, 0xffffffffffffffd1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x765c0f` | **COPY** | `(stack, 0xffffffffffffffd2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x765c0f` | **COPY** | `(stack, 0xffffffffffffffd3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x765c10` | **COPY** | `(stack, 0xffffffffffffffd4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x765c10` | **COPY** | `(stack, 0xffffffffffffffd5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x765c10` | **COPY** | `(stack, 0xffffffffffffffd6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x765c10` | **COPY** | `(stack, 0xffffffffffffffd7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x765c11` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x765c11` | **COPY** | `(stack, 0xffffffffffffffd9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x765c11` | **COPY** | `(stack, 0xffffffffffffffda, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x765c11` | **COPY** | `(stack, 0xffffffffffffffdb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x765c12` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x765c12` | **COPY** | `(stack, 0xffffffffffffffdd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x765c12` | **COPY** | `(stack, 0xffffffffffffffde, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x765c12` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x765c13` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000ba, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x765c16` | **COPY** | `(unique, 0x10000284, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x765c1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 73 | `0x765c1b` | **MULTIEQUAL** | `(unique, 0x100002a4, 4)` | `(unique, 0x10000284, 4), (unique, 0x10000288, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x765c1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x48c00, 4), (stack, 0xfffffffffffffff0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x765c1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x765c1b` | **COPY** | `(unique, 0x100000ba, 4)` | `(unique, 0x100002a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x765c1d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002f4, 4)` | Signed integer less-than (<) |
| 78 | `0x765c1d` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x765c21` | **CBRANCH** | `` | `(ram, 0x765c4c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x765c23` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xf0001800, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x765c29` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x765c2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x80000800, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x765c34` | **CBRANCH** | `` | `(ram, 0x765c3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x765c36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 85 | `0x765c36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x765c36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x765c36` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 88 | `0x765c36` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x765c36` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000248, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x765c3b` | **BRANCH** | `` | `(ram, 0x765c91, 1)` | Unconditional jump to target address |
| 91 | `0x765c3b` | **COPY** | `(unique, 0x10000288, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x765c3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x90000800, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x765c43` | **CBRANCH** | `` | `(ram, 0x765c91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x765c43` | **COPY** | `(unique, 0x1000028c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x765c45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 96 | `0x765c45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x765c45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x765c45` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x765c45` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000fa, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x765c4a` | **BRANCH** | `` | `(ram, 0x765c91, 1)` | Unconditional jump to target address |
| 101 | `0x765c4a` | **COPY** | `(unique, 0x10000290, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x765c4c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x765c4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x765c50` | **CBRANCH** | `` | `(ram, 0x765c96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x765c52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xfffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x765c58` | **CBRANCH** | `` | `(ram, 0x765c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x765c5a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 108 | `0x765c5d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 109 | `0x765c62` | **BRANCH** | `` | `(ram, 0x765c8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x765c64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x765c67` | **CBRANCH** | `` | `(ram, 0x765c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x765c69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x765c6c` | **CBRANCH** | `` | `(ram, 0x765c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x765c6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x765c71` | **CBRANCH** | `` | `(ram, 0x765c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x765c73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x765c76` | **CBRANCH** | `` | `(ram, 0x765c91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 118 | `0x765c76` | **COPY** | `(unique, 0x10000298, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x765c78` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000ba, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x765c7b` | **BRANCH** | `` | `(ram, 0x765c91, 1)` | Unconditional jump to target address |
| 121 | `0x765c7b` | **COPY** | `(unique, 0x1000029c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x765c7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x765c81` | **CBRANCH** | `` | `(ram, 0x765c88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x765c83` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000ba, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x765c86` | **BRANCH** | `` | `(ram, 0x765c91, 1)` | Unconditional jump to target address |
| 126 | `0x765c86` | **COPY** | `(unique, 0x100002a0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x765c88` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 128 | `0x765c8b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 129 | `0x765c8e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x765c8e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x765c8e` | **COPY** | `(unique, 0x10000294, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x765c99` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x765c9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 134 | `0x765c9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x765c9b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x765c9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x765c9b` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 138 | `0x765c9b` | **PTRSUB** | `(unique, 0x1000025c, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x765c9b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000258, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x765ca0` | **CBRANCH** | `` | `(ram, 0x765cba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x765ca2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x765ca4` | **CBRANCH** | `` | `(ram, 0x765cb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x765cac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xa, 4)` | Store value to memory address |
| 144 | `0x765cac` | **INT_MULT** | `(unique, 0x1000011e, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 145 | `0x765cac` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x1000011e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x765cb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 147 | `0x765cb3` | **INT_MULT** | `(unique, 0x10000126, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 148 | `0x765cb3` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000126, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x765cb3` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x1000012a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x765cb7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 151 | `0x765cba` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x765cba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x765cbb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 154 | `0x765cbe` | **CBRANCH** | `` | `(ram, 0x765c9b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x765cc0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x765cc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 157 | `0x765cc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 158 | `0x765cc2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x765cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x765cc2` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x765cc2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000013a, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x765cc7` | **CBRANCH** | `` | `(ram, 0x765ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x765cc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x765ccb` | **CBRANCH** | `` | `(ram, 0x765cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x765cd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xc, 4)` | Store value to memory address |
| 166 | `0x765cd3` | **INT_MULT** | `(unique, 0x10000142, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 167 | `0x765cd3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x10000142, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x765cda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 169 | `0x765cda` | **INT_MULT** | `(unique, 0x1000014a, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 170 | `0x765cda` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014a, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x765cda` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x1000014e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x765cde` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 173 | `0x765ce1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 174 | `0x765ce1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x765ce2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 176 | `0x765ce5` | **CBRANCH** | `` | `(ram, 0x765cc2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x765cec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x765cf4` | **CBRANCH** | `` | `(ram, 0x765d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x765cfd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000be, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x765d00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 181 | `0x765d00` | **MULTIEQUAL** | `(unique, 0x100000be, 4)` | `(unique, 0x6c00, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x765d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x765d02` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 184 | `0x765d04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x765d07` | **CBRANCH** | `` | `(ram, 0x765d4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x765d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x765d09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x765d0e` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 189 | `0x765d11` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x700, 4)` | Bitwise AND |
| | | | | | |
| 190 | `0x765d17` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1800, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x765d1d` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 192 | `0x765d1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x765d25` | **CBRANCH** | `` | `(ram, 0x765d4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x765d27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x765d29` | **CBRANCH** | `` | `(ram, 0x765d49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x765d2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x765d2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x765d31` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 199 | `0x765d36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 200 | `0x765d36` | **INT_MULT** | `(unique, 0x10000162, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 201 | `0x765d36` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x10000162, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x765d3b` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002ec, 4), (const, 0xa, 4)` | Integer addition |
| 203 | `0x765d3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x765d3b` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 205 | `0x765d3b` | **CAST** | `(unique, 0x100002ec, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| 206 | `0x765d3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x765d3f` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x765d45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 209 | `0x765d45` | **INT_MULT** | `(unique, 0x1000016a, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 210 | `0x765d45` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000016a, 4), (const, 0x1, 4)` | Integer addition |
| 211 | `0x765d45` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x1000016e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x765d49` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 213 | `0x765d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 214 | `0x765d4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x765d50` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x765d52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x765d54` | **CBRANCH** | `` | `(ram, 0x765bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x765d5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xfffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x765d60` | **CBRANCH** | `` | `(ram, 0x765d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x765d62` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 221 | `0x765d65` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 222 | `0x765d6b` | **BRANCH** | `` | `(ram, 0x765d73, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x765d6d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 224 | `0x765d70` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 225 | `0x765d73` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x765d73` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x765d79` | **BRANCH** | `` | `(ram, 0x765d00, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x765d80` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 229 | `0x765d80` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x765d82` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x765d88` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 232 | `0x765d88` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 233 | `0x765d88` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 234 | `0x765d88` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x765d89` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 236 | `0x765d89` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 237 | `0x765d89` | **COPY** | `(stack, 0xffffffffffffffee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 238 | `0x765d89` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x765d91` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000c2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x765d94` | **COPY** | `(unique, 0x100002a8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x765d96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 242 | `0x765d96` | **MULTIEQUAL** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100002ac, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x765d96` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x765d96` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x765d96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x48c00, 4), (stack, 0xfffffffffffffff0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x765d96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x765d96` | **COPY** | `(unique, 0x100000c2, 4)` | `(unique, 0x100002cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x765d98` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002d8, 4)` | Signed integer less-than (<) |
| 249 | `0x765d98` | **CAST** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x765d9c` | **CBRANCH** | `` | `(ram, 0x765dd6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x765d9e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xf0001800, 4)` | Bitwise AND |
| | | | | | |
| 252 | `0x765da4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 253 | `0x765da9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xc0000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x765daf` | **CBRANCH** | `` | `(ram, 0x765db8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x765db1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 256 | `0x765db1` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x765db1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000186, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x765db6` | **BRANCH** | `` | `(ram, 0x765e1a, 1)` | Unconditional jump to target address |
| 259 | `0x765db6` | **COPY** | `(unique, 0x100002ac, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x765db8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xd0000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x765dbe` | **CBRANCH** | `` | `(ram, 0x765dc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x765dc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 263 | `0x765dc0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x765dc0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x765dc0` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 266 | `0x765dc0` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x765dc0` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (unique, 0x10000192, 4)` | Integer addition |
| 268 | `0x765dc0` | **CAST** | `(unique, 0x100002e4, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 269 | `0x765dc0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x765dc5` | **BRANCH** | `` | `(ram, 0x765e1a, 1)` | Unconditional jump to target address |
| 271 | `0x765dc5` | **COPY** | `(unique, 0x100002b0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x765dc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xe0000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x765dcd` | **CBRANCH** | `` | `(ram, 0x765e1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 274 | `0x765dcd` | **COPY** | `(unique, 0x100002b4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x765dcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 276 | `0x765dcf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x765dcf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x765dcf` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 279 | `0x765dcf` | **PTRSUB** | `(unique, 0x1000026c, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x765dcf` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000026c, 4), (unique, 0x10000268, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x765dd4` | **BRANCH** | `` | `(ram, 0x765e1a, 1)` | Unconditional jump to target address |
| 282 | `0x765dd4` | **COPY** | `(unique, 0x100002b8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x765dd6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 284 | `0x765dd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x765dda` | **CBRANCH** | `` | `(ram, 0x765e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x765ddc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xfffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x765de2` | **CBRANCH** | `` | `(ram, 0x765dee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x765de4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 289 | `0x765de7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 290 | `0x765dec` | **BRANCH** | `` | `(ram, 0x765e17, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x765dee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x765df1` | **CBRANCH** | `` | `(ram, 0x765e07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x765df3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x765df6` | **CBRANCH** | `` | `(ram, 0x765e07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x765df8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x765dfb` | **CBRANCH** | `` | `(ram, 0x765e07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x765dfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x765e00` | **CBRANCH** | `` | `(ram, 0x765e1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 299 | `0x765e00` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x765e02` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000c2, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x765e05` | **BRANCH** | `` | `(ram, 0x765e1a, 1)` | Unconditional jump to target address |
| 302 | `0x765e05` | **COPY** | `(unique, 0x100002c4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x765e07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x765e0a` | **CBRANCH** | `` | `(ram, 0x765e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x765e0c` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000c2, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x765e0f` | **BRANCH** | `` | `(ram, 0x765e1a, 1)` | Unconditional jump to target address |
| 307 | `0x765e0f` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x765e11` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 309 | `0x765e14` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 310 | `0x765e17` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x765e17` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x765e17` | **COPY** | `(unique, 0x100002bc, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x765e28` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x765e2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 315 | `0x765e2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 316 | `0x765e2a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x765e2a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x765e2a` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 319 | `0x765e2a` | **PTRSUB** | `(unique, 0x1000027c, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x765e2a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000027c, 4), (unique, 0x10000278, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x765e2f` | **CBRANCH** | `` | `(ram, 0x765e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x765e31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x765e33` | **CBRANCH** | `` | `(ram, 0x765e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x765e35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x5, 4)` | Store value to memory address |
| 325 | `0x765e35` | **INT_MULT** | `(unique, 0x100001ca, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 326 | `0x765e35` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x100001ca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x765e3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 328 | `0x765e3c` | **INT_MULT** | `(unique, 0x100001d6, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 329 | `0x765e3c` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x100001d6, 4), (const, 0x1, 4)` | Integer addition |
| 330 | `0x765e3c` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x100001da, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x765e40` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 332 | `0x765e41` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 333 | `0x765e41` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x765e42` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 335 | `0x765e45` | **CBRANCH** | `` | `(ram, 0x765e2a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x765e47` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x765e49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 338 | `0x765e49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 339 | `0x765e49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x765e49` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x765e49` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 342 | `0x765e49` | **PTRSUB** | `(unique, 0x100001ea, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 343 | `0x765e49` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002dc, 4), (unique, 0x100001e6, 4)` | Integer addition |
| 344 | `0x765e49` | **CAST** | `(unique, 0x100002dc, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| 345 | `0x765e49` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x765e4e` | **CBRANCH** | `` | `(ram, 0x765e60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x765e50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 348 | `0x765e52` | **CBRANCH** | `` | `(ram, 0x765e5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x765e54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xa, 4)` | Store value to memory address |
| 350 | `0x765e54` | **INT_MULT** | `(unique, 0x100001f2, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 351 | `0x765e54` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x100001f2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x765e5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 353 | `0x765e5b` | **INT_MULT** | `(unique, 0x100001fe, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 354 | `0x765e5b` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x100001fe, 4), (const, 0x1, 4)` | Integer addition |
| 355 | `0x765e5b` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x10000202, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x765e5f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 357 | `0x765e60` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 358 | `0x765e60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x765e61` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 360 | `0x765e64` | **CBRANCH** | `` | `(ram, 0x765e49, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x765e66` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x765e68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 363 | `0x765e68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 364 | `0x765e68` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x765e68` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x765e68` | **PTRSUB** | `(unique, 0x10000212, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 367 | `0x765e68` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000212, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x765e6d` | **CBRANCH** | `` | `(ram, 0x765e96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x765e6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 370 | `0x765e71` | **CBRANCH** | `` | `(ram, 0x765e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x765e73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 372 | `0x765e75` | **CBRANCH** | `` | `(ram, 0x765e7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x765e77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 374 | `0x765e77` | **INT_MULT** | `(unique, 0x1000021a, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 375 | `0x765e77` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x1000021a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x765e7a` | **BRANCH** | `` | `(ram, 0x765e91, 1)` | Unconditional jump to target address |
| | | | | | |
| 377 | `0x765e7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 378 | `0x765e7f` | **CBRANCH** | `` | `(ram, 0x765e8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x765e81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x4, 4)` | Store value to memory address |
| 380 | `0x765e81` | **INT_MULT** | `(unique, 0x10000222, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 381 | `0x765e81` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x10000222, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x765e88` | **BRANCH** | `` | `(ram, 0x765e91, 1)` | Unconditional jump to target address |
| | | | | | |
| 383 | `0x765e8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xb, 4)` | Store value to memory address |
| 384 | `0x765e8a` | **INT_MULT** | `(unique, 0x1000022a, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 385 | `0x765e8a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x1000022a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x765e91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 387 | `0x765e91` | **INT_MULT** | `(unique, 0x10000236, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 388 | `0x765e91` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000236, 4), (const, 0x1, 4)` | Integer addition |
| 389 | `0x765e91` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x1000023a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x765e95` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 391 | `0x765e96` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 392 | `0x765e96` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x765e97` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 394 | `0x765e9a` | **CBRANCH** | `` | `(ram, 0x765e68, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |