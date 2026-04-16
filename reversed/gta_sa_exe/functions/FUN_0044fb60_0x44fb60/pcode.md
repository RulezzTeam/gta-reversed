# P-code Listing: `FUN_0044fb60`

> **Function:** `FUN_0044fb60` | **Entry:** `0x44fb60` | **Total ops:** 126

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
| char | char | — |
| float | float | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44fb66` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x44fb68` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4), (const, 0x10c4, 4)` | Integer addition |
| 2 | `0x44fb68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x44fb6e` | **SUBPIECE** | `(stack, 0x24, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x44fb6e` | **COPY** | `(unique, 0x10000124, 1)` | `(stack, 0x24, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x44fb73` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x44fb77` | **BRANCH** | `` | `(ram, 0x44fb80, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x44fb80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x44fb80` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x44fb80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x44fb80` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x44fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x44fb80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x44fb80` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xfffffdd0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x44fb86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x44fb88` | **CBRANCH** | `` | `(ram, 0x44fcbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x44fb93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x44fb96` | **CBRANCH** | `` | `(ram, 0x44fbae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x44fb98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x44fb99` | **CBRANCH** | `` | `(ram, 0x44fbbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x44fb9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x44fb9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x44fb9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffffb8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x44fbac` | **BRANCH** | `` | `(ram, 0x44fbc1, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x44fbae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x44fbb3` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x44fbbb` | **BRANCH** | `` | `(ram, 0x44fbc1, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x44fbc1` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x44fbc1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x44fbcb` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x44fbd3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0x24, 4)` | Signed integer less-than (<) |
| 31 | `0x44fbd3` | **CBRANCH** | `` | `(ram, 0x44fcbc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x44fbdb` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x44fbde` | **COPY** | `(unique, 0x10000125, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x44fbe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x44fbe0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x44fbe0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000125, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x44fbe0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x44fbe0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xfffffdd0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x44fbea` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 40 | `0x44fbec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x44fbee` | **CBRANCH** | `` | `(ram, 0x44fbfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x44fbf0` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 43 | `0x44fbf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x44fbf0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 45 | `0x44fbf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x44fbf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x44fbf4` | **CBRANCH** | `` | `(ram, 0x44fcac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x44fbfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x44fc00` | **CBRANCH** | `` | `(ram, 0x44fc0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x44fc02` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Integer addition |
| 51 | `0x44fc02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x44fc02` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 53 | `0x44fc02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x44fc02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x44fc06` | **CBRANCH** | `` | `(ram, 0x44fcac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x44fc0c` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 57 | `0x44fc0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x44fc0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x44fc0f` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 60 | `0x44fc12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000124, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x44fc14` | **CBRANCH** | `` | `(ram, 0x44fcac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x44fc1a` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 63 | `0x44fc1a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x44fc1a` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x44fc1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x44fc22` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 67 | `0x44fc22` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x44fc22` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x44fc22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x44fc26` | **INT2FLOAT** | `(unique, 0x10000055, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 71 | `0x44fc2a` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 72 | `0x44fc2a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x44fc2a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x44fc2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x44fc2e` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0x10000055, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x44fc38` | **INT2FLOAT** | `(unique, 0x100000e5, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 77 | `0x44fc44` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x100000e5, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x44fc4a` | **INT2FLOAT** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 79 | `0x44fc4e` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000f1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x44fc58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x44fc5a` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000039, 4)` | Floating-point subtraction |
| | | | | | |
| 82 | `0x44fc60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x44fc60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x44fc63` | **FLOAT_SUB** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (unique, 0x1000005d, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x44fc69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x44fc69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x44fc6c` | **FLOAT_SUB** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ed, 4)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x44fc72` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000c9, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x44fc76` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000075, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x44fc78` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000095, 4), (unique, 0x100000c1, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x44fc7e` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x1000004d, 4), (unique, 0x1000004d, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x44fc82` | **FLOAT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000b1, 4), (unique, 0x10000099, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x44fc84` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a5, 4), (unique, 0x10000020, 4)` | Floating-point less-than |
| | | | | | |
| 94 | `0x44fc91` | **CBRANCH** | `` | `(ram, 0x44fca6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x44fc97` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 96 | `0x44fc9c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 97 | `0x44fc9c` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x14, 4), (unique, 0x6a00, 4)` | Integer addition |
| 98 | `0x44fc9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 99 | `0x44fc9c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x44fca0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| 101 | `0x44fca0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 102 | `0x44fca0` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 103 | `0x44fca0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 2)` | Store value to memory address |
| 104 | `0x44fca0` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x44fca0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x44fca5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x44fca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| 108 | `0x44fca6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x44fcaa` | **CBRANCH** | `` | `(ram, 0x44fcd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x44fcac` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x44fcb0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x44fcb1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 113 | `0x44fcb6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0x24, 4)` | Signed integer less-than (<) |
| 114 | `0x44fcb6` | **CBRANCH** | `` | `(ram, 0x44fbe0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x44fcbc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x44fcbc` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x44fcbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x44fcc0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 119 | `0x44fcc1` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x44fccb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x47, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 121 | `0x44fccb` | **CBRANCH** | `` | `(ram, 0x44fb80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x44fcd4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 123 | `0x44fcd4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x44fcda` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x44fcda` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |