# P-code Listing: `FUN_0044fee0`

> **Function:** `FUN_0044fee0` | **Entry:** `0x44fee0` | **Total ops:** 262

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
| float | float | — |
| uint * | uint | — |
| char | char | — |
| short | short | — |
| byte | byte | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44fee3` | **COPY** | `(unique, 0x10000009, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x44feef` | **SUBPIECE** | `(stack, 0x30, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x44feef` | **COPY** | `(unique, 0x1000035a, 1)` | `(stack, 0x30, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x44fefb` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0x10c4, 4)` | Integer addition |
| 4 | `0x44fefb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x44ff05` | **SUBPIECE** | `(stack, 0xffffffffffffffa2, 2)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x44ff05` | **PIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa2, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 7 | `0x44ff0a` | **SUBPIECE** | `(stack, 0xffffffffffffffa6, 2)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x44ff0a` | **PIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa6, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 9 | `0x44ff0f` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x44ff1b` | **BRANCH** | `` | `(ram, 0x44ff20, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x44ff20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x44ff20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x44ff20` | **MULTIEQUAL** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000009, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x44ff20` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x44ff20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x44ff20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x44ff20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x44ff20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x44ff20` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffdd0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x44ff26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x44ff28` | **CBRANCH** | `` | `(ram, 0x45016d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x44ff36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x44ff39` | **CBRANCH** | `` | `(ram, 0x44ff53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x44ff3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x44ff3c` | **CBRANCH** | `` | `(ram, 0x44ff64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x44ff3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x44ff40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x44ff40` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xffffffb8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x44ff51` | **BRANCH** | `` | `(ram, 0x44ff68, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x44ff53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x44ff57` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x44ff62` | **BRANCH** | `` | `(ram, 0x44ff68, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x44ff68` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x44ff68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x44ff6f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0x30, 4)` | Signed integer less-than (<) |
| 36 | `0x44ff6f` | **CBRANCH** | `` | `(ram, 0x45016d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x44ff77` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x44ff7a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 39 | `0x44ff7a` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 40 | `0x44ff7a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x44ff7e` | **COPY** | `(unique, 0x1000035b, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x44ff80` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7400, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x44ff80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000035b, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x44ff80` | **MULTIEQUAL** | `(unique, 0x10000011, 4)` | `(unique, 0x1000000d, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x44ff80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x44ff80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x44ff87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x44ff89` | **CBRANCH** | `` | `(ram, 0x44ff95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x44ff8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000038f, 4)` | Load value from memory address |
| 50 | `0x44ff8b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 51 | `0x44ff8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x44ff8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x44ff8b` | **CAST** | `(unique, 0x1000038f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x44ff8f` | **CBRANCH** | `` | `(ram, 0x450152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x44ff95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000393, 4)` | Load value from memory address |
| 56 | `0x44ff95` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x44ff95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x44ff95` | **CAST** | `(unique, 0x10000393, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x44ff9a` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 60 | `0x44ff9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000035a, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x44ff9f` | **CBRANCH** | `` | `(ram, 0x450152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x44ffa5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x44ffa5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x44ffa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x44ffad` | **INT2FLOAT** | `(unique, 0x10000146, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 66 | `0x44ffb1` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x10000146, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x44ffc3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 68 | `0x44ffc3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x44ffca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x44ffca` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x44ffca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x44ffce` | **INT2FLOAT** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 73 | `0x44ffd6` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000f9, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x44ffe0` | **INT2FLOAT** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 75 | `0x44ffe4` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000cd, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x44ffee` | **FLOAT_SUB** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000c5, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x44fff2` | **FLOAT_ABS** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000bd, 4)` | Floating-point absolute value |
| | | | | | |
| 78 | `0x44fff4` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000b9, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x44fffc` | **FLOAT_SUB** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000f1, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 80 | `0x450000` | **FLOAT_ABS** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000e1, 4)` | Floating-point absolute value |
| | | | | | |
| 81 | `0x450006` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000b1, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x45000c` | **FLOAT_SUB** | `(unique, 0x10000101, 4)` | `(unique, 0x10000142, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x450010` | **FLOAT_ABS** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000101, 4)` | Floating-point absolute value |
| | | | | | |
| 84 | `0x450016` | **FLOAT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000099, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x45001c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008d, 4), (unique, 0x10000011, 4)` | Floating-point less-than |
| | | | | | |
| 86 | `0x450023` | **CBRANCH** | `` | `(ram, 0x450152, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x45002b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| 88 | `0x45002b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x45002b` | **INT_AND** | `(unique, 0x1000014a, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 90 | `0x45002e` | **CBRANCH** | `` | `(ram, 0x450152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x450034` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x450034` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x450034` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x45003c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x45003c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffe60, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x450042` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 97 | `0x450042` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 98 | `0x450042` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x450050` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 100 | `0x450050` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x450050` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x450050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x450050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x450050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x450056` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x450059` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 107 | `0x450059` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x450059` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 109 | `0x450059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 110 | `0x450059` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x450060` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x450066` | **CBRANCH** | `` | `(ram, 0x450140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 113 | `0x450066` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0x10000035, 4)` | Direct copy/assignment of a value |
| 114 | `0x450066` | **COPY** | `(unique, 0x10000373, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x45006e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 116 | `0x450071` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 117 | `0x450074` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 118 | `0x45007d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x45007f` | **CBRANCH** | `` | `(ram, 0x45008b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x450081` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 121 | `0x450081` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x450081` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 123 | `0x450081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 124 | `0x450081` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x450085` | **CBRANCH** | `` | `(ram, 0x450140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 126 | `0x450085` | **COPY** | `(unique, 0x10000363, 4)` | `(unique, 0x10000035, 4)` | Direct copy/assignment of a value |
| 127 | `0x450085` | **COPY** | `(unique, 0x10000377, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x45008b` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 129 | `0x45008b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x45008b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x45008e` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 132 | `0x450091` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000035a, 1), (register, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x450093` | **CBRANCH** | `` | `(ram, 0x450140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x450093` | **COPY** | `(unique, 0x10000367, 4)` | `(unique, 0x10000035, 4)` | Direct copy/assignment of a value |
| 135 | `0x450093` | **COPY** | `(unique, 0x1000037b, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x450099` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x450099` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x450099` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x450099` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x4500a1` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 141 | `0x4500a1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x4500a1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 143 | `0x4500a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4500a5` | **INT2FLOAT** | `(unique, 0x10000174, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 145 | `0x4500a9` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 146 | `0x4500a9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x4500a9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x4500a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4500ad` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000174, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x4500bb` | **INT2FLOAT** | `(unique, 0x10000214, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 151 | `0x4500cb` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000214, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x4500d5` | **INT2FLOAT** | `(unique, 0x10000220, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 153 | `0x4500d9` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000220, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x4500e7` | **FLOAT_SUB** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000158, 4)` | Floating-point subtraction |
| | | | | | |
| 155 | `0x4500f1` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0x100000f1, 4), (unique, 0x1000017c, 4)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x4500fb` | **FLOAT_SUB** | `(unique, 0x100001f8, 4)` | `(unique, 0x100000c5, 4), (unique, 0x1000021c, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x450101` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001f8, 4), (unique, 0x100001f8, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x450105` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000194, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x450107` | **FLOAT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001f0, 4)` | Floating-point addition |
| | | | | | |
| 160 | `0x45010d` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x1000016c, 4), (unique, 0x1000016c, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x450111` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100001b8, 4)` | Floating-point addition |
| | | | | | |
| 162 | `0x450113` | **FLOAT_SQRT** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c4, 4)` | Floating-point square root |
| | | | | | |
| 163 | `0x450122` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (unique, 0x100001cc, 4)` | Floating-point less-than |
| | | | | | |
| 164 | `0x450125` | **CBRANCH** | `` | `(ram, 0x450140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 165 | `0x450125` | **COPY** | `(unique, 0x1000036b, 4)` | `(unique, 0x10000035, 4)` | Direct copy/assignment of a value |
| 166 | `0x450125` | **COPY** | `(unique, 0x1000037f, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x450137` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 168 | `0x450137` | **SUBPIECE** | `(unique, 0x1000031b, 2)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 169 | `0x450137` | **PIECE** | `(unique, 0x10000320, 4)` | `(register, 0x14, 2), (unique, 0x1000031b, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 170 | `0x45013c` | **COPY** | `(unique, 0x1000036f, 4)` | `(unique, 0x1000008d, 4)` | Direct copy/assignment of a value |
| 171 | `0x45013c` | **COPY** | `(unique, 0x10000383, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x450140` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(unique, 0x1000035f, 4), (unique, 0x10000363, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x450140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x450140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x450144` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x450147` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer subtraction |
| 177 | `0x450147` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x45014c` | **CBRANCH** | `` | `(ram, 0x450050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x450152` | **MULTIEQUAL** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000011, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x450152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x450152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x450159` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 183 | `0x45015a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x45015f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0x30, 4)` | Signed integer less-than (<) |
| 185 | `0x45015f` | **CBRANCH** | `` | `(ram, 0x44ff80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x45016d` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(unique, 0x1000000d, 4), (unique, 0x1000000d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x45016d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x45016d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x45016d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x45016d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x450171` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 192 | `0x450172` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x450180` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x48, 4)` | Signed integer less-than (<) |
| 194 | `0x450180` | **CBRANCH** | `` | `(ram, 0x44ff20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x450186` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x24, 4), (unique, 0x10000111, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 196 | `0x450192` | **CBRANCH** | `` | `(ram, 0x4502e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x4501aa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 198 | `0x4501b0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 199 | `0x4501b2` | **INT_RIGHT** | `(unique, 0x10000324, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 200 | `0x4501b7` | **INT_RIGHT** | `(unique, 0x10000328, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 201 | `0x4501bc` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000324, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 202 | `0x4501bf` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 203 | `0x4501c2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10000328, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 204 | `0x4501c5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 205 | `0x4501c5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 206 | `0x4501c5` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 207 | `0x4501c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 208 | `0x4501c5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4501cc` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 210 | `0x4501d1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 211 | `0x4501d1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 212 | `0x4501d1` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 213 | `0x4501d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 214 | `0x4501d1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4501d8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 216 | `0x4501d8` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 217 | `0x4501d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 218 | `0x4501d8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 219 | `0x4501d8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x4501dd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 221 | `0x4501e6` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| 222 | `0x4501e6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x4501e6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 224 | `0x4501e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x4501ea` | **INT2FLOAT** | `(unique, 0x1000028c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 226 | `0x4501f5` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(unique, 0x1000028c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x450202` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 228 | `0x450202` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 229 | `0x450202` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 230 | `0x450202` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 231 | `0x450202` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x450207` | **INT2FLOAT** | `(unique, 0x100002c4, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 233 | `0x450215` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 234 | `0x450215` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 235 | `0x450215` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 236 | `0x450215` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 237 | `0x450215` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x45021a` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0x100002c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x45023a` | **INT2FLOAT** | `(unique, 0x10000288, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 240 | `0x450248` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0x10000288, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x45024e` | **INT2FLOAT** | `(unique, 0x100002dc, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 242 | `0x450255` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002dc, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x45027b` | **FLOAT_SUB** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000280, 4), (unique, 0x10000248, 4)` | Floating-point subtraction |
| | | | | | |
| 244 | `0x45028d` | **FLOAT_SUB** | `(unique, 0x100002bc, 4)` | `(unique, 0x100002d8, 4), (unique, 0x10000294, 4)` | Floating-point subtraction |
| | | | | | |
| 245 | `0x4502bf` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 246 | `0x4502c4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000026c, 4)` | P-code operation |
| | | | | | |
| 247 | `0x4502c8` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 248 | `0x4502ca` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100002bc, 4)` | P-code operation |
| | | | | | |
| 249 | `0x4502ce` | **CALLOTHER** | `(unique, 0x100003cb, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 250 | `0x4502ce` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100003cb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4502d0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 252 | `0x4502d0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x4502e0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 254 | `0x4502e0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 255 | `0x4502e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 256 | `0x450300` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d5, 4), (const, 0xfff...` | Store value to memory address |
| 257 | `0x450300` | **CAST** | `(unique, 0x100003d5, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x450306` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d9, 4), (const, 0xfff...` | Store value to memory address |
| 259 | `0x450306` | **CAST** | `(unique, 0x100003d9, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x45030b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 261 | `0x450315` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_SUB** | Integer subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |