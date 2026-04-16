# P-code Listing: `FUN_0044fce0`

> **Function:** `FUN_0044fce0` | **Entry:** `0x44fce0` | **Total ops:** 129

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
| uint | uint | — |
| int | int | — |
| short * | short | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44fce7` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x44fcef` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x44fcf3` | **FLOAT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000004, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x44fcf5` | **FLOAT_SQRT** | `(unique, 0x10000014, 4)` | `(unique, 0x1000000c, 4)` | Floating-point square root |
| | | | | | |
| 4 | `0x44fcf7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 5 | `0x44fd02` | **CBRANCH** | `` | `(ram, 0x44fd28, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x44fd0a` | **FLOAT_DIV** | `(unique, 0x1000001c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000014, 4)` | Floating-point division |
| | | | | | |
| 7 | `0x44fd16` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x1000001c, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x44fd1e` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0x1000001c, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x44fd26` | **BRANCH** | `` | `(ram, 0x44fd30, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x44fd2a` | **COPY** | `(unique, 0x10000198, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x44fd30` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000198, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x44fd30` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x100001a4, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x44fd3c` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x44fd3c` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffee, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 15 | `0x44fd43` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x44fd4b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x44fd4d` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0x10c4, 4)` | Integer addition |
| 18 | `0x44fd4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x44fd53` | **BRANCH** | `` | `(ram, 0x44fd60, 1)` | Unconditional jump to target address |
| 20 | `0x44fd53` | **COPY** | `(unique, 0x100002c1, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 21 | `0x44fd53` | **COPY** | `(unique, 0x100002c5, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x44fd60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x44fd60` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x44fd60` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100002c1, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x44fd60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002c5, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x44fd60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x44fd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x44fd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x44fd60` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0xfffffdd0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x44fd66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x44fd68` | **CBRANCH** | `` | `(ram, 0x44feb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x44fd6e` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x44fd73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x44fd76` | **CBRANCH** | `` | `(ram, 0x44fd85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x44fd78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x44fd79` | **CBRANCH** | `` | `(ram, 0x44fd89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x44fd7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x44fd7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x44fd7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0xffffffb8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x44fd83` | **BRANCH** | `` | `(ram, 0x44fd89, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x44fd85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x44fd87` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x44fd89` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x44fd89` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4), (unique, 0x172...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x44fd8d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100002d1, 4), (unique, 0x100002d5, 4)` | Signed integer less-than (<) |
| 46 | `0x44fd8d` | **CBRANCH** | `` | `(ram, 0x44feb0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 47 | `0x44fd8d` | **CAST** | `(unique, 0x100002d1, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 48 | `0x44fd8d` | **CAST** | `(unique, 0x100002d5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x44fd95` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x44fd98` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 51 | `0x44fd98` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 52 | `0x44fd98` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x44fd9c` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x44fda0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 55 | `0x44fda0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x44fda0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002bd, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x44fda0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x44fda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x44fda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x44fda7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x44fda7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x44fda7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x44fdab` | **INT2FLOAT** | `(unique, 0x100001f8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 64 | `0x44fdb3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x44fdb3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x44fdb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x44fdb7` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001f8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x44fdc1` | **INT2FLOAT** | `(unique, 0x10000280, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 69 | `0x44fdc9` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x10000280, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x44fdd3` | **INT2FLOAT** | `(unique, 0x10000278, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 71 | `0x44fdd7` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(unique, 0x10000278, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x44fddd` | **FLOAT_SUB** | `(unique, 0x10000268, 4)` | `(unique, 0x10000270, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x44fde1` | **FLOAT_ABS** | `(unique, 0x10000264, 4)` | `(unique, 0x10000268, 4)` | Floating-point absolute value |
| | | | | | |
| 74 | `0x44fde3` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000264, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x44fdeb` | **FLOAT_SUB** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000200, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 76 | `0x44fdef` | **FLOAT_ABS** | `(unique, 0x10000210, 4)` | `(unique, 0x1000020c, 4)` | Floating-point absolute value |
| | | | | | |
| 77 | `0x44fdf5` | **FLOAT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x10000210, 4), (unique, 0x1000025c, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x44fdfb` | **FLOAT_SUB** | `(unique, 0x1000023c, 4)` | `(unique, 0x100001d4, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x44fdff` | **FLOAT_ABS** | `(unique, 0x10000238, 4)` | `(unique, 0x1000023c, 4)` | Floating-point absolute value |
| | | | | | |
| 80 | `0x44fe05` | **FLOAT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000238, 4), (unique, 0x10000220, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x44fe0b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000022c, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 82 | `0x44fe14` | **CBRANCH** | `` | `(ram, 0x44fea2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x44fe1a` | **FLOAT_SUB** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001d4, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x44fe26` | **FLOAT_SUB** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000200, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x44fe2c` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(unique, 0x1000015c, 4), (unique, 0x1000015c, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x44fe32` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x100001f0, 4), (unique, 0x100001f0, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x44fe36` | **FLOAT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000124, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x44fe38` | **FLOAT_SQRT** | `(unique, 0x10000134, 4)` | `(unique, 0x1000012c, 4)` | Floating-point square root |
| | | | | | |
| 89 | `0x44fe3a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000134, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 90 | `0x44fe45` | **CBRANCH** | `` | `(ram, 0x44fe65, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x44fe4d` | **FLOAT_DIV** | `(unique, 0x1000013c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000134, 4)` | Floating-point division |
| | | | | | |
| 92 | `0x44fe59` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x1000013c, 4), (unique, 0x100001f0, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x44fe61` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x1000013c, 4), (unique, 0x1000015c, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x44fe63` | **BRANCH** | `` | `(ram, 0x44fe6d, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x44fe67` | **COPY** | `(unique, 0x10000170, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x44fe6d` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x1000016c, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| 97 | `0x44fe6d` | **MULTIEQUAL** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000114, 4), (unique, 0x1000015c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x44fe6d` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000170, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x44fe71` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000f0, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x44fe75` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000ac, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x44fe77` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c0, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x44fe7d` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x44fe83` | **FLOAT_SUB** | `(unique, 0x100000d0, 4)` | `(unique, 0x1000022c, 4), (unique, 0x100000cc, 4)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x44fe87` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d0, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 105 | `0x44fe90` | **CBRANCH** | `` | `(ram, 0x44fea2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x44fe9b` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 107 | `0x44fe9b` | **SUBPIECE** | `(unique, 0x10000299, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x44fe9b` | **PIECE** | `(unique, 0x1000029e, 4)` | `(register, 0x4, 2), (unique, 0x10000299, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 109 | `0x44fea0` | **BRANCH** | `` | `(ram, 0x44fea4, 1)` | Unconditional jump to target address |
| 110 | `0x44fea0` | **COPY** | `(unique, 0x100002c9, 4)` | `(unique, 0x100000d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x44fea4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 112 | `0x44fea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002c9, 4), (stack, 0xffffffffffffffe8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x44fea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000029e, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x44fea5` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x44feaa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100002dd, 4), (unique, 0x100002e1, 4)` | Signed integer less-than (<) |
| 116 | `0x44feaa` | **CBRANCH** | `` | `(ram, 0x44fda0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 117 | `0x44feaa` | **CAST** | `(unique, 0x100002dd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 118 | `0x44feaa` | **CAST** | `(unique, 0x100002e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x44feb0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 120 | `0x44feb0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x44feb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x44feb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x44feb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x44feb1` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x44feb7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x48, 4)` | Signed integer less-than (<) |
| 126 | `0x44feb7` | **CBRANCH** | `` | `(ram, 0x44fd60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x44feca` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 128 | `0x44fed0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |