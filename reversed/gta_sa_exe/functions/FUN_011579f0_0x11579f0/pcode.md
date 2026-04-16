# P-code Listing: `FUN_011579f0`

> **Function:** `FUN_011579f0` | **Entry:** `0x11579f0` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011570c0` | `0x11570c0` | — | [method.md](../FUN_011570c0_0x11570c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |
| byte * | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11579f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x11579f8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 2 | `0x11579f8` | **CBRANCH** | `` | `(ram, 0x1157a09, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1157a00` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x100, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 4 | `0x1157a00` | **CBRANCH** | `` | `(ram, 0x1157a09, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1157a02` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1157a08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x1157a09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1157a0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x1157a0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x1157a15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x1157a15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x1157a1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x1157a1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x1157a25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x1157a25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x1157a2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x1157a2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x1157a34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x1157a34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x1157a3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x1157a3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x1157a3f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x1157a44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x1157a44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x1157a4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x1157a4d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x1157a52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x1157a54` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x1157a55` | **PIECE** | `(unique, 0x1000002f, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 30 | `0x1157a59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x1157a5b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x1157a60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x1157a62` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x1157a63` | **PIECE** | `(unique, 0x1000002a, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 35 | `0x1157a67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x1157a69` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x1157a6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x1157a70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x1157a70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x1157a75` | **PIECE** | `(stack, 0xffffffffffffffb4, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 41 | `0x1157a75` | **PIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000002f, 2), (stack, 0xffffffffffffffb4, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 42 | `0x1157a7e` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x1157a7e` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1157a86` | **PIECE** | `(stack, 0xffffffffffffffb8, 3)` | `(unique, 0x17000, 1), (unique, 0x1000002a, 2)` | Concatenate two values into a larger one |
| 45 | `0x1157a86` | **PIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffb8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 46 | `0x1157a8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11570c0, 8)` | Direct function call |
| 47 | `0x1157a8a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1157a8a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1157a8a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x17000, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1157a8a` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(unique, 0x17000, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1157a8a` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(unique, 0x17000, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1157a8a` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(unique, 0x17000, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1157a8a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x17000, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1157a8a` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(unique, 0x17000, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1157a8a` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(unique, 0x17000, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1157a8a` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x17000, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x1157a91` | **COPY** | `(register, 0x4, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1157a96` | **COPY** | `(register, 0x18, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x1157a9b` | **BRANCH** | `` | `(ram, 0x1157aa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x1157aa0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 61 | `0x1157aa0` | **INT_XOR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| 62 | `0x1157aa0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 63 | `0x1157aa0` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 64 | `0x1157aa0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1157aa0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1157aa0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1157aa0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1157aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1157aa0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1157aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1157aa0` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1157aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1157aa0` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1157aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1157aa0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1157aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1157aa0` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1157aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1157aa0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1157aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1157aa0` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1157aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x1157aa4` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 84 | `0x1157aa4` | **INT_RIGHT** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 85 | `0x1157aa8` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x1ff, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x1157aae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 87 | `0x1157aae` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Bitwise OR |
| 88 | `0x1157aae` | **INT_ZEXT** | `(register, 0x4, 2)` | `(register, 0x5, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x1157aae` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000045, 2)` | Zero-extend integer to a larger bit-width |
| 90 | `0x1157aae` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0x14238c0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x1157aae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000031, 4), (register, 0x1c, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 92 | `0x1157aae` | **CAST** | `(unique, 0x10000045, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x1157ab6` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x1157ab7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 95 | `0x1157ab7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x1157ab8` | **CBRANCH** | `` | `(ram, 0x1157aa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x1157aba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x1157abe` | **CBRANCH** | `` | `(ram, 0x1157b08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x1157acb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 100 | `0x1157ad5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 101 | `0x1157adf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 102 | `0x1157ae9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 103 | `0x1157af3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 104 | `0x1157af9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x1157af9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 106 | `0x1157afc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x1157afc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 108 | `0x1157aff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x1157aff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 110 | `0x1157b02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x1157b07` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 112 | `0x1157b08` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x1157b10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |