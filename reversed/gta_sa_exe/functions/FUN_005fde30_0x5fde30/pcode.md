# P-code Listing: `FUN_005fde30`

> **Function:** `FUN_005fde30` | **Entry:** `0x5fde30` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_005fdc00` | `0x5fdc00` | — | [method.md](../FUN_005fdc00_0x5fdc00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fde30` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x5fde33` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 2 | `0x5fde33` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 3 | `0x5fde33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4 | `0x5fde33` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5fde3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| | | | | | |
| 6 | `0x5fde41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x5fde46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x5fde48` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x5fde48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5fde48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5fde4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5fde50` | **CBRANCH** | `` | `(ram, 0x5fde57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5fde52` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 14 | `0x5fde52` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5fde55` | **BRANCH** | `` | `(ram, 0x5fde5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x5fde57` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x5fde57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5fde5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 19 | `0x5fde5a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5fde5c` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Integer addition |
| 21 | `0x5fde5c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5fde5c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x5fde5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5fde64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5fde64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5fde67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5fde67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5fde6e` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x5fde6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5fde6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5fde71` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 32 | `0x5fde71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x5fde71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5fde80` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x5fde80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x5fde80` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000262, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x5fde80` | **INT_RIGHT** | `(unique, 0x10000262, 4)` | `(unique, 0x10000282, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x5fde80` | **CAST** | `(unique, 0x10000282, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5fde87` | **CBRANCH** | `` | `(ram, 0x5fde91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5fde89` | **LOAD** | `(unique, 0x1000028a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x5fde89` | **PTRSUB** | `(unique, 0x10000212, 4)` | `(const, 0x0, 4), (const, 0xc8a8b0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x5fde89` | **INT_MULT** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 43 | `0x5fde89` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000222, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 44 | `0x5fde89` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5fde8f` | **BRANCH** | `` | `(ram, 0x5fde97, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x5fde91` | **LOAD** | `(unique, 0x10000286, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x5fde91` | **PTRSUB** | `(unique, 0x1000020a, 4)` | `(const, 0x0, 4), (const, 0xc8a8a8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5fde91` | **INT_MULT** | `(unique, 0x1000022a, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 49 | `0x5fde91` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4), (unique, 0x1000022a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 50 | `0x5fde91` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5fde97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x5fde97` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x5fde9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 54 | `0x5fde9b` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000039, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x5fde9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5fde9f` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000039, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 57 | `0x5fde9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5fdea8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5fdea8` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000039, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 60 | `0x5fdea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5fdeaf` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x1000006d, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x5fdeb7` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000061, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x5fdebf` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000055, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x5fdec7` | **CBRANCH** | `` | `(ram, 0x5fded1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5fdec9` | **LOAD** | `(unique, 0x10000292, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x5fdec9` | **PTRSUB** | `(unique, 0x10000216, 4)` | `(const, 0x0, 4), (const, 0xc8a8b4, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x5fdec9` | **INT_MULT** | `(unique, 0x1000023a, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 68 | `0x5fdec9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000216, 4), (unique, 0x1000023a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 69 | `0x5fdec9` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5fdecf` | **BRANCH** | `` | `(ram, 0x5fded7, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x5fded1` | **LOAD** | `(unique, 0x1000028e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x5fded1` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(const, 0x0, 4), (const, 0xc8a8ac, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x5fded1` | **INT_MULT** | `(unique, 0x10000242, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 74 | `0x5fded1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4), (unique, 0x10000242, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 75 | `0x5fded1` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5fded7` | **MULTIEQUAL** | `(unique, 0x100000d9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x5fdedd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x5fdedd` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000d9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 79 | `0x5fdedd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x5fdee2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x5fdee2` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000d9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 82 | `0x5fdee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5fdeeb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5fdeeb` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000d9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 85 | `0x5fdeeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5fdeee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x5fdeee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5fdef5` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000c9, 4), (unique, 0x10000085, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x5fdf03` | **FLOAT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x100000fd, 4), (unique, 0x1000011d, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x5fdf0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x5fdf1a` | **FLOAT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x100000f1, 4), (unique, 0x1000015d, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x5fdf23` | **CALL** | `(unique, 0x10000296, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 93 | `0x5fdf23` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000296, 10)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5fdf28` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 95 | `0x5fdf34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5fdf34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5fdf37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| 98 | `0x5fdf37` | **FLOAT_SUB** | `(unique, 0x10000189, 4)` | `(unique, 0x100000b1, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x5fdf42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x5fdf42` | **FLOAT_SUB** | `(unique, 0x100001c5, 4)` | `(unique, 0x1000014d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 101 | `0x5fdf42` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x5fdf49` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001c5, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x5fdf4d` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000189, 4), (unique, 0x10000189, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x5fdf4f` | **FLOAT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100001bd, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x5fdf51` | **FLOAT_SQRT** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a1, 4)` | Floating-point square root |
| | | | | | |
| 106 | `0x5fdf5b` | **CALL** | `(unique, 0x100002a0, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 107 | `0x5fdf5b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002a0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5fdf60` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 109 | `0x5fdf7a` | **CALL** | `` | `(ram, 0x5fdc00, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| | | | | | |
| 110 | `0x5fdf84` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |