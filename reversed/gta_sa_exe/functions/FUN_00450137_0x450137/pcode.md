# P-code Listing: `FUN_00450137`

> **Function:** `FUN_00450137` | **Entry:** `0x450137` | **Total ops:** 317

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| float | float | — |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| short * | short | — |
| float10 | float10 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44ff20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x44ff20` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffdd1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x44ff26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x44ff28` | **CBRANCH** | `` | `(ram, 0x45016d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x44ff28` | **COPY** | `(unique, 0x10000241, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x44ff36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x80, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x44ff39` | **CBRANCH** | `` | `(ram, 0x44ff53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x44ff3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x80, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x44ff3c` | **CBRANCH** | `` | `(ram, 0x44ff64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x44ff3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x44ff40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x44ff40` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xffffffb9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x44ff51` | **BRANCH** | `` | `(ram, 0x44ff68, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x44ff53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x44ff57` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x44ff62` | **BRANCH** | `` | `(ram, 0x44ff68, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x44ff68` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x44ff68` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x44ff6f` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000029f, 4), (unique, 0x100002a3, 4)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x44ff6f` | **CBRANCH** | `` | `(ram, 0x45016d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 20 | `0x44ff6f` | **COPY** | `(unique, 0x10000245, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 21 | `0x44ff6f` | **CAST** | `(unique, 0x1000029f, 4)` | `(stack, 0xa0, 4)` | Type cast without changing bit representation |
| 22 | `0x44ff6f` | **CAST** | `(unique, 0x100002a3, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x44ff77` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x20, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x44ff7a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 25 | `0x44ff7a` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 26 | `0x44ff7a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x44ff7e` | **COPY** | `(unique, 0x10000235, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x44ff80` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x44ff80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000235, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x44ff80` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x44ff80` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x44ff80` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x44ff80` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x44ff87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x98, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x44ff89` | **CBRANCH** | `` | `(ram, 0x44ff95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x44ff8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002ab, 4)` | Load value from memory address |
| 37 | `0x44ff8b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 38 | `0x44ff8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x44ff8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x44ff8b` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x44ff8f` | **CBRANCH** | `` | `(ram, 0x450152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x44ff95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002af, 4)` | Load value from memory address |
| 43 | `0x44ff95` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x44ff95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x44ff95` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x44ff9a` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x44ff9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x44ff9f` | **CBRANCH** | `` | `(ram, 0x450152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x44ffa5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x44ffa5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x44ffa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x44ffad` | **INT2FLOAT** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 53 | `0x44ffb1` | **FLOAT_MULT** | `(unique, 0x1000001e, 4)` | `(unique, 0x10000022, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x44ffc3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 55 | `0x44ffc3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x44ffca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x44ffca` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x44ffca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x44ffce` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 60 | `0x44ffd6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 61 | `0x44ffd6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x44ffdc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 63 | `0x44ffe0` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 64 | `0x44ffe4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 65 | `0x44ffe4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x44ffea` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 67 | `0x44ffee` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x7c, 4)` | P-code operation |
| 68 | `0x44ffee` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x44fff2` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 70 | `0x44fff4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 71 | `0x44fff4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x44fffc` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x78, 4)` | P-code operation |
| 73 | `0x44fffc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 74 | `0x450000` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 75 | `0x450006` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 76 | `0x450008` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000001e, 4)` | P-code operation |
| | | | | | |
| 77 | `0x45000c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x74, 4)` | P-code operation |
| 78 | `0x45000c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x450010` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 80 | `0x450016` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 81 | `0x450018` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 82 | `0x45001c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 83 | `0x450023` | **CBRANCH** | `` | `(ram, 0x450152, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x45002b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| 85 | `0x45002b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000026, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x45002b` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 87 | `0x45002e` | **CBRANCH** | `` | `(ram, 0x450152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x450034` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x450034` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x450034` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x45003c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x45003c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x1c, 4), (const, 0xfffffe60, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x450042` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 94 | `0x450042` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 95 | `0x450042` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x450050` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 97 | `0x450050` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x450050` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x450050` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x450050` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x450050` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x450050` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x450050` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0x1000001e, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x450050` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x450050` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x450050` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x450050` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x450050` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x450056` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 110 | `0x450059` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x38, 4), (const, 0x804, 4)` | Integer addition |
| 111 | `0x450059` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 112 | `0x450059` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 113 | `0x450059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 114 | `0x450059` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x450060` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x450066` | **CBRANCH** | `` | `(ram, 0x450140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x45006e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 118 | `0x450071` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x450074` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 120 | `0x45007d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x98, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x45007f` | **CBRANCH** | `` | `(ram, 0x45008b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x450081` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 123 | `0x450081` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x450081` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 125 | `0x450081` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x450081` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x450085` | **CBRANCH** | `` | `(ram, 0x450140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x45008b` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 129 | `0x45008b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x45008b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x45008e` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 132 | `0x450091` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x450093` | **CBRANCH** | `` | `(ram, 0x450140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x450099` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 135 | `0x450099` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x450099` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x450099` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4500a1` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 139 | `0x4500a1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4500a1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x4500a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4500a5` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 143 | `0x4500a9` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 144 | `0x4500a9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x4500a9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x4500a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4500ad` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000050, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x4500bb` | **INT2FLOAT** | `(unique, 0x100000f0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 149 | `0x4500cb` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x100000f0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x4500d5` | **INT2FLOAT** | `(unique, 0x100000fc, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 151 | `0x4500d9` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000fc, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x4500e7` | **FLOAT_SUB** | `(unique, 0x10000048, 4)` | `(stack, 0x24, 4), (unique, 0x10000034, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x4500f1` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(stack, 0x28, 4), (unique, 0x10000058, 4)` | Floating-point subtraction |
| | | | | | |
| 154 | `0x4500fb` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(stack, 0x2c, 4), (unique, 0x100000f8, 4)` | Floating-point subtraction |
| | | | | | |
| 155 | `0x450101` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000d4, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x450105` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000070, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x450107` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (unique, 0x100000cc, 4)` | Floating-point addition |
| | | | | | |
| 158 | `0x45010d` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x10000048, 4), (unique, 0x10000048, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x450111` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 160 | `0x450113` | **FLOAT_SQRT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a0, 4)` | Floating-point square root |
| | | | | | |
| 161 | `0x450122` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a8, 4), (stack, 0x90, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 162 | `0x450125` | **CBRANCH** | `` | `(ram, 0x450140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x45012e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x30, 4)` | P-code operation |
| | | | | | |
| 164 | `0x450132` | **INT_AND** | `(stack, 0x10, 4)` | `(stack, 0x18, 4), (const, 0xffff, 4)` | Bitwise AND |
| 165 | `0x450132` | **COPY** | `(unique, 0x1000023d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 166 | `0x450132` | **COPY** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x450137` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x450137` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 169 | `0x450137` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000023d, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x450137` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000251, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x450137` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x450137` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x450137` | **SUBPIECE** | `(stack, 0x10, 2)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 174 | `0x450137` | **PIECE** | `(stack, 0x10, 4)` | `(register, 0x14, 2), (stack, 0x10, 2)` | Concatenate two values into a larger one |
| 175 | `0x450137` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x450137` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x450137` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x450137` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x450137` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x450137` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x450137` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x450137` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x450137` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x450137` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x450137` | **COPY** | `(unique, 0x1000022d, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x45013c` | **COPY** | `(unique, 0x10000239, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x450140` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x450140` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000239, 4), (register, 0x14, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x450140` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x450140` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x450140` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x450140` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x450140` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x450140` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x450140` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x450140` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x450140` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x450140` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x450144` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x450147` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x34, 4), (const, 0x1, 4)` | Integer subtraction |
| 201 | `0x450147` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x45014c` | **CBRANCH** | `` | `(ram, 0x450050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x450152` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x450152` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x450152` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x450152` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x450152` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x450152` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x450159` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 210 | `0x45015a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x45015f` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000261, 4), (unique, 0x10000265, 4)` | Signed integer less-than-or-equal (<=) |
| 212 | `0x45015f` | **CBRANCH** | `` | `(ram, 0x44ff80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 213 | `0x45015f` | **COPY** | `(unique, 0x10000231, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 214 | `0x45015f` | **COPY** | `(unique, 0x10000249, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 215 | `0x45015f` | **CAST** | `(unique, 0x10000261, 4)` | `(stack, 0xa0, 4)` | Type cast without changing bit representation |
| 216 | `0x45015f` | **CAST** | `(unique, 0x10000265, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x45016d` | **MULTIEQUAL** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000245, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x45016d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x45016d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x45016d` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x45016d` | **COPY** | `(register, 0x18, 4)` | `(unique, 0x1000024d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x450171` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 223 | `0x450172` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x450180` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x47, 4), (unique, 0x10000269, 4)` | Signed integer less-than (<) |
| 225 | `0x450180` | **CBRANCH** | `` | `(ram, 0x44ff20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 226 | `0x450180` | **CAST** | `(unique, 0x10000269, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x450186` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0x94, 4)` | P-code operation |
| 228 | `0x450186` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 229 | `0x450192` | **CBRANCH** | `` | `(ram, 0x4502e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x4501aa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x84, 4), (stack, 0x10, 4)` | Store value to memory address |
| | | | | | |
| 231 | `0x4501b0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x88, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 232 | `0x4501b2` | **INT_RIGHT** | `(unique, 0x100001f7, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 233 | `0x4501b7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 234 | `0x4501bc` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100001f7, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 235 | `0x4501bf` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000022d, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 236 | `0x4501c2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 237 | `0x4501c5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x38, 4), (const, 0x804, 4)` | Integer addition |
| 238 | `0x4501c5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 239 | `0x4501c5` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 240 | `0x4501c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 241 | `0x4501c5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4501cc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 243 | `0x4501d1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x38, 4), (const, 0x804, 4)` | Integer addition |
| 244 | `0x4501d1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 245 | `0x4501d1` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 246 | `0x4501d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 247 | `0x4501d1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4501d8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x4501d8` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 250 | `0x4501d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 251 | `0x4501d8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 252 | `0x4501d8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4501dd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 254 | `0x4501e6` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| 255 | `0x4501e6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x4501e6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 257 | `0x4501e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x4501ea` | **INT2FLOAT** | `(unique, 0x1000016c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 259 | `0x4501f1` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 260 | `0x4501f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x4501f1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 262 | `0x4501f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x4501f5` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x1000016c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x450202` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 265 | `0x450202` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 266 | `0x450202` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 267 | `0x450202` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 268 | `0x450202` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x450207` | **INT2FLOAT** | `(unique, 0x100001a4, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 270 | `0x450215` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 271 | `0x450215` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 272 | `0x450215` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 273 | `0x450215` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 274 | `0x450215` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x45021a` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(unique, 0x100001a4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x450220` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 277 | `0x450222` | **INT2FLOAT** | `(unique, 0x100001b0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 278 | `0x450230` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001b0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x45023a` | **INT2FLOAT** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 280 | `0x450248` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(unique, 0x10000168, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x45024e` | **INT2FLOAT** | `(unique, 0x100001bc, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 282 | `0x450255` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001bc, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x45025f` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 284 | `0x45025f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x45025f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 286 | `0x45025f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x45026a` | **INT2FLOAT** | `(unique, 0x100001c8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 288 | `0x450271` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x45027b` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000128, 4)` | Floating-point subtraction |
| | | | | | |
| 290 | `0x45028d` | **FLOAT_SUB** | `(unique, 0x1000019c, 4)` | `(unique, 0x100001b8, 4), (unique, 0x10000174, 4)` | Floating-point subtraction |
| | | | | | |
| 291 | `0x4502a7` | **FLOAT_SUB** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001ac, 4)` | Floating-point subtraction |
| | | | | | |
| 292 | `0x4502bf` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 293 | `0x4502bf` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x10000255, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4502bf` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10000259, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4502bf` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x1000025d, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4502bf` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x100001d0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4502bf` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x100001ac, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4502bf` | **COPY** | `(unique, 0x10000255, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 299 | `0x4502bf` | **COPY** | `(unique, 0x10000259, 4)` | `(unique, 0x1000014c, 4)` | Direct copy/assignment of a value |
| 300 | `0x4502bf` | **COPY** | `(unique, 0x1000025d, 4)` | `(unique, 0x1000019c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x4502c4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000014c, 4)` | P-code operation |
| | | | | | |
| 302 | `0x4502c8` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 303 | `0x4502ca` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000019c, 4)` | P-code operation |
| | | | | | |
| 304 | `0x4502ce` | **CALLOTHER** | `(unique, 0x1000028d, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 305 | `0x4502ce` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000028d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x4502d0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 307 | `0x4502d0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x4502e0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 309 | `0x4502e0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8c, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 310 | `0x4502e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 311 | `0x450300` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000297, 4), (const, 0xfff...` | Store value to memory address |
| 312 | `0x450300` | **CAST** | `(unique, 0x10000297, 4)` | `(stack, 0x84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x450306` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029b, 4), (const, 0xfff...` | Store value to memory address |
| 314 | `0x450306` | **CAST** | `(unique, 0x1000029b, 4)` | `(stack, 0x88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x45030b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 316 | `0x450315` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SQRT** | Floating-point square root |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |