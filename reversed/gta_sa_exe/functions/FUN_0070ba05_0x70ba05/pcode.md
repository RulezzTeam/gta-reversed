# P-code Listing: `FUN_0070ba05`

> **Function:** `FUN_0070ba05` | **Entry:** `0x70ba05` | **Total ops:** 395

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0070b730` | `0x70b730` | — | [method.md](../FUN_0070b730_0x70b730/method.md) | No |
| `FUN_00707670` | `0x707670` | — | [method.md](../FUN_00707670_0x707670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| float | float | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70ba05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x70ba0b` | **CBRANCH** | `` | `(ram, 0x70ba18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x70ba0d` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x70ba0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x70ba16` | **BRANCH** | `` | `(ram, 0x70ba23, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x70ba1d` | **PTRSUB** | `(unique, 0x100002f3, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x70ba1d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x70ba23` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x70ba27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x70ba27` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x70ba2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x70ba2a` | **FLOAT_SUB** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x70ba2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x70ba2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x70ba2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x70ba30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x70ba30` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 17 | `0x70ba30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x70ba33` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0x1000007a, 4), (unique, 0x10000032, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x70ba35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x70ba38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x70ba38` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x70ba3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x70ba3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 24 | `0x70ba3d` | **FLOAT_SUB** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x70ba3f` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000062, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x70ba41` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000003a, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x70ba4b` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x70ba57` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100002df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x70ba57` | **INT_RIGHT** | `(unique, 0x100002df, 4)` | `(unique, 0x100002fb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x70ba57` | **CAST** | `(unique, 0x100002fb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x70ba59` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0x3c, 4)` | Test whether floating-point value is NaN |
| 32 | `0x70ba59` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x3c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 33 | `0x70ba59` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x3c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 34 | `0x70ba59` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x70ba59` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 36 | `0x70ba59` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x70ba59` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 38 | `0x70ba59` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 39 | `0x70ba59` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x70ba59` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 41 | `0x70ba59` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 42 | `0x70ba5f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000004e, 4), (unique, 0x1000008e, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x70ba62` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 44 | `0x70ba64` | **CBRANCH** | `` | `(ram, 0x70ba76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x70ba69` | **CBRANCH** | `` | `(ram, 0x70bb1a, 1), (unique, 0x10000191, 1)` | Conditional branch based on boolean condition |
| 46 | `0x70ba69` | **BOOL_NEGATE** | `(unique, 0x10000191, 1)` | `(unique, 0x53000, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 47 | `0x70ba6f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x70ba6f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x70ba6f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x70ba72` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100002e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x70ba72` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 52 | `0x70ba72` | **INT_RIGHT** | `(unique, 0x100002e3, 4)` | `(unique, 0x1000034f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x70ba72` | **CAST** | `(unique, 0x1000034f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x70ba75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x70ba75` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 56 | `0x70ba75` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x70ba79` | **CBRANCH** | `` | `(ram, 0x70bb1a, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| 58 | `0x70ba79` | **BOOL_NEGATE** | `(unique, 0x10000192, 1)` | `(unique, 0x53000, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 59 | `0x70ba83` | **FLOAT_SQRT** | `(unique, 0x100000ae, 4)` | `(unique, 0x1000004e, 4)` | Floating-point square root |
| | | | | | |
| 60 | `0x70ba89` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(stack, 0x3c, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x70ba91` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c2, 4), (unique, 0x100000ae, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 62 | `0x70ba98` | **CBRANCH** | `` | `(ram, 0x70bb16, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x70bac3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 64 | `0x70bac3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70bac3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x70badb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 67 | `0x70badb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70badb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x70baf3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 70 | `0x70baf3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70baf3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x70bb0b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 73 | `0x70bb0b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70bb0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x70bb14` | **BRANCH** | `` | `(ram, 0x70bb18, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x70bb1a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x70bb1a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x70bb1a` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (register, 0x0, 1), (...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x70bb1a` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1), (register, 0x0, 1), (...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x70bb1a` | **MULTIEQUAL** | `(stack, 0x30, 1)` | `(stack, 0x30, 1), (stack, 0x30, 1), (register, 0x0, 1), (...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x70bb1a` | **MULTIEQUAL** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (stack, 0x24, 2), (register, 0x0, 2), (...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x70bb1e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x70bb20` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x70bb20` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x70bb20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x70bb26` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x70bb26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 88 | `0x70bb26` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0xc4a030, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x70bb26` | **INT_MULT** | `(unique, 0x10000269, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| 90 | `0x70bb26` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4), (unique, 0x10000269, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x70bb2c` | **CBRANCH** | `` | `(ram, 0x70bb3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x70bb2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x70bb2e` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0xc4a034, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x70bb2e` | **INT_MULT** | `(unique, 0x10000271, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| 95 | `0x70bb2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4), (unique, 0x10000271, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x70bb34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x70bb36` | **CBRANCH** | `` | `(ram, 0x70bc49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x70bb3c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x70bb3d` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 100 | `0x70bb41` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0x30, 2)` | Signed integer less-than (<) |
| 101 | `0x70bb41` | **CBRANCH** | `` | `(ram, 0x70bb20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x70bb43` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x70bb45` | **BRANCH** | `` | `(ram, 0x70bb50, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x70bb50` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x70bb50` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x70bb50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x70bb56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x70bb56` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0xc4a034, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x70bb56` | **INT_MULT** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 110 | `0x70bb56` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4), (unique, 0x10000279, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x70bb5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x70bb5e` | **CBRANCH** | `` | `(ram, 0x70bb67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x70bb60` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 114 | `0x70bb61` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 115 | `0x70bb65` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0x30, 2)` | Signed integer less-than (<) |
| 116 | `0x70bb65` | **CBRANCH** | `` | `(ram, 0x70bb50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x70bb67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x30, 2)` | Integer inequality comparison (!=) |
| 118 | `0x70bb67` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x70bb67` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x70bb6b` | **CBRANCH** | `` | `(ram, 0x70ba6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x70bb71` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x70bb71` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x70bb71` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x70bb7e` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x70bb7e` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 126 | `0x70bb81` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 127 | `0x70bb84` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000229, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 128 | `0x70bb84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 1)` | Store value to memory address |
| 129 | `0x70bb84` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70bb84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70bb84` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(const, 0x0, 4), (const, 0xc4a066, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x70bb8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 133 | `0x70bb8e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70bb8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70bb8e` | **PTRSUB** | `(unique, 0x10000219, 4)` | `(const, 0x0, 4), (const, 0xc4a060, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x70bb8e` | **INT_MULT** | `(unique, 0x10000281, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| 137 | `0x70bb8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000219, 4), (unique, 0x10000281, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x70bb98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 2)` | Store value to memory address |
| 139 | `0x70bb98` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70bb98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x70bb98` | **PTRSUB** | `(unique, 0x10000221, 4)` | `(const, 0x0, 4), (const, 0xc4a064, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x70bb98` | **INT_MULT** | `(unique, 0x10000289, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer multiplication |
| 143 | `0x70bb98` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4), (unique, 0x10000289, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x70bba3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000231, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 145 | `0x70bba3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 1)` | Store value to memory address |
| 146 | `0x70bba3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70bba3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70bba3` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(const, 0x0, 4), (const, 0xc4a067, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x70bbad` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000239, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 150 | `0x70bbad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x2c, 1)` | Store value to memory address |
| 151 | `0x70bbad` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x70bbad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x70bbad` | **PTRSUB** | `(unique, 0x10000239, 4)` | `(const, 0x0, 4), (const, 0xc4a068, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x70bbb7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 155 | `0x70bbb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x30, 1)` | Store value to memory address |
| 156 | `0x70bbb7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70bbb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70bbb7` | **PTRSUB** | `(unique, 0x10000241, 4)` | `(const, 0x0, 4), (const, 0xc4a069, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x70bbbd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000209, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 160 | `0x70bbbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032b, 4), (stack, 0x34, 4)` | Store value to memory address |
| 161 | `0x70bbbd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x70bbbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x70bbbd` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(const, 0x0, 4), (const, 0xc4a058, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x70bbbd` | **CAST** | `(unique, 0x1000032b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x70bbc3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000211, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 166 | `0x70bbc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032f, 4), (stack, 0x38, 4)` | Store value to memory address |
| 167 | `0x70bbc3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x70bbc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x70bbc3` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(const, 0x0, 4), (const, 0xc4a05c, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x70bbc3` | **CAST** | `(unique, 0x1000032f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x70bbc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 172 | `0x70bbc9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x70bbc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x70bbc9` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0xc4a030, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x70bbc9` | **INT_MULT** | `(unique, 0x10000291, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| 176 | `0x70bbc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4), (unique, 0x10000291, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x70bbcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 178 | `0x70bbd2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 179 | `0x70bbd2` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0xc4a03c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x70bbd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000333, 4), (unique, 0x17...` | Store value to memory address |
| 181 | `0x70bbd8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x70bbd8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x70bbd8` | **CAST** | `(unique, 0x10000333, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x70bbda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x70bbda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x70bbdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 187 | `0x70bbdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000337, 4), (unique, 0x17...` | Store value to memory address |
| 188 | `0x70bbdd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x70bbdd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x70bbdd` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4), (const, 0xc4a040, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x70bbdd` | **CAST** | `(unique, 0x10000337, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x70bbe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x70bbe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x70bbe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 195 | `0x70bbe7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033b, 4), (unique, 0x17...` | Store value to memory address |
| 196 | `0x70bbe7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x70bbe7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x70bbe7` | **PTRSUB** | `(unique, 0x100001e5, 4)` | `(const, 0x0, 4), (const, 0xc4a044, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x70bbe7` | **CAST** | `(unique, 0x1000033b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x70bbf2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 201 | `0x70bbf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033f, 4), (stack, 0x14, 4)` | Store value to memory address |
| 202 | `0x70bbf2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x70bbf2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x70bbf2` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4), (const, 0xc4a048, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x70bbf2` | **CAST** | `(unique, 0x1000033f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x70bbfc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 207 | `0x70bbfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000343, 4), (stack, 0x18, 4)` | Store value to memory address |
| 208 | `0x70bbfc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x70bbfc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x70bbfc` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0xc4a04c, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x70bbfc` | **CAST** | `(unique, 0x10000343, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x70bc06` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 213 | `0x70bc06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000347, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 214 | `0x70bc06` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x70bc06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x70bc06` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(const, 0x0, 4), (const, 0xc4a050, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x70bc06` | **COPY** | `(unique, 0x100002eb, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 218 | `0x70bc06` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x70bc13` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000201, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 220 | `0x70bc13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034b, 4), (stack, 0x20, 4)` | Store value to memory address |
| 221 | `0x70bc13` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x70bc13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x70bc13` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(const, 0x0, 4), (const, 0xc4a054, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x70bc13` | **CAST** | `(unique, 0x1000034b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x70bc19` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000249, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 226 | `0x70bc19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 227 | `0x70bc19` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x70bc19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x70bc19` | **PTRSUB** | `(unique, 0x10000249, 4)` | `(const, 0x0, 4), (const, 0xc4a06a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x70bc20` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000251, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 231 | `0x70bc20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x40, 1)` | Store value to memory address |
| 232 | `0x70bc20` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x70bc20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x70bc20` | **PTRSUB** | `(unique, 0x10000251, 4)` | `(const, 0x0, 4), (const, 0xc4a06c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x70bc26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 236 | `0x70bc26` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x70bc26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x70bc26` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0xc4a038, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x70bc26` | **INT_MULT** | `(unique, 0x100002a1, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| 240 | `0x70bc26` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100002a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x70bc2c` | **CALL** | `` | `(ram, 0x70b730, 8), (register, 0x1c, 4)` | Direct function call |
| 242 | `0x70bc2c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x70bc2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x70bc31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x70bc31` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0xc4a034, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x70bc31` | **INT_MULT** | `(unique, 0x100002a9, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| 247 | `0x70bc31` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100002a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x70bc3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x70bc3c` | **CBRANCH** | `` | `(ram, 0x70ba6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x70bc45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x70bc48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 252 | `0x70bc48` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 253 | `0x70bc48` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x70bc4d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 2), (const, 0x30, 2)` | Signed integer less-than (<) |
| 255 | `0x70bc4d` | **CBRANCH** | `` | `(ram, 0x70bb43, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x70bc53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 257 | `0x70bc56` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 258 | `0x70bc59` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 259 | `0x70bc5c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 260 | `0x70bc5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ff, 4)` | Load value from memory address |
| 261 | `0x70bc5c` | **FLOAT_SUB** | `(unique, 0x100000fe, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 262 | `0x70bc5c` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0xc4a03c, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x70bc5c` | **CAST** | `(unique, 0x100002ff, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x70bc62` | **FLOAT_ABS** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4)` | Floating-point absolute value |
| | | | | | |
| 265 | `0x70bc64` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000102, 4), (stack, 0x44, 4)` | Floating-point less-than |
| | | | | | |
| 266 | `0x70bc6d` | **CBRANCH** | `` | `(ram, 0x70bc89, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x70bc6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x70bc6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x70bc72` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x70bc72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000303, 4)` | Load value from memory address |
| 271 | `0x70bc72` | **FLOAT_SUB** | `(unique, 0x10000122, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 272 | `0x70bc72` | **PTRSUB** | `(unique, 0x100001d5, 4)` | `(const, 0x0, 4), (const, 0xc4a040, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x70bc72` | **CAST** | `(unique, 0x10000303, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x70bc78` | **FLOAT_ABS** | `(unique, 0x10000126, 4)` | `(unique, 0x10000122, 4)` | Floating-point absolute value |
| | | | | | |
| 275 | `0x70bc7a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000126, 4), (stack, 0x44, 4)` | Floating-point less-than |
| | | | | | |
| 276 | `0x70bc83` | **CBRANCH** | `` | `(ram, 0x70bd1a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x70bc89` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000102, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 278 | `0x70bc94` | **CBRANCH** | `` | `(ram, 0x70bd0a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x70bc96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x70bc96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x70bc99` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x70bc99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000307, 4)` | Load value from memory address |
| 283 | `0x70bc99` | **FLOAT_SUB** | `(unique, 0x10000136, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 284 | `0x70bc99` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(const, 0x0, 4), (const, 0xc4a040, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x70bc99` | **CAST** | `(unique, 0x10000307, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x70bc9f` | **FLOAT_ABS** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4)` | Floating-point absolute value |
| | | | | | |
| 287 | `0x70bca1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013a, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 288 | `0x70bcac` | **CBRANCH** | `` | `(ram, 0x70bd0a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x70bcae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x70bcae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x70bcb1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x70bcb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000030b, 4)` | Load value from memory address |
| 293 | `0x70bcb1` | **FLOAT_SUB** | `(unique, 0x1000019c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 294 | `0x70bcb1` | **PTRSUB** | `(unique, 0x100001e1, 4)` | `(const, 0x0, 4), (const, 0xc4a044, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x70bcb1` | **CAST** | `(unique, 0x1000030b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x70bcb7` | **FLOAT_ABS** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4)` | Floating-point absolute value |
| | | | | | |
| 297 | `0x70bcb9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a0, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 298 | `0x70bcc4` | **CBRANCH** | `` | `(ram, 0x70bd0a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x70bcca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x70bcca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000030f, 4)` | Load value from memory address |
| 301 | `0x70bcca` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 302 | `0x70bcca` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0xc4a048, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x70bcca` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x70bcd5` | **CBRANCH** | `` | `(ram, 0x70bd0a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x70bcdb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f5, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x70bcdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000313, 4)` | Load value from memory address |
| 307 | `0x70bcdb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 308 | `0x70bcdb` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(const, 0x0, 4), (const, 0xc4a04c, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x70bcdb` | **CAST** | `(unique, 0x10000313, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x70bce6` | **CBRANCH** | `` | `(ram, 0x70bd0a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x70bcec` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x70bcec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000317, 4)` | Load value from memory address |
| 313 | `0x70bcec` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 314 | `0x70bcec` | **PTRSUB** | `(unique, 0x100001fd, 4)` | `(const, 0x0, 4), (const, 0xc4a050, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x70bcec` | **CAST** | `(unique, 0x10000317, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x70bcf7` | **CBRANCH** | `` | `(ram, 0x70bd0a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x70bcfd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000205, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x70bcfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000031b, 4)` | Load value from memory address |
| 319 | `0x70bcfd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x20, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 320 | `0x70bcfd` | **PTRSUB** | `(unique, 0x10000205, 4)` | `(const, 0x0, 4), (const, 0xc4a054, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x70bcfd` | **CAST** | `(unique, 0x1000031b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x70bd08` | **CBRANCH** | `` | `(ram, 0x70bd1c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x70bd10` | **CALL** | `` | `(ram, 0x707670, 8)` | Direct function call |
| 324 | `0x70bd10` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70bd10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x70bd15` | **BRANCH** | `` | `(ram, 0x70bb71, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x70bd24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 328 | `0x70bd24` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x70bd24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x70bd24` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(const, 0x0, 4), (const, 0xc4a060, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x70bd24` | **INT_MULT** | `(unique, 0x100002bd, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 332 | `0x70bd24` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4), (unique, 0x100002bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x70bd2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x70bd2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 1)` | Store value to memory address |
| 335 | `0x70bd2e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x70bd2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x70bd2e` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(const, 0x0, 4), (const, 0xc4a066, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x70bd39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000235, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 339 | `0x70bd39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 1)` | Store value to memory address |
| 340 | `0x70bd39` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x70bd39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x70bd39` | **PTRSUB** | `(unique, 0x10000235, 4)` | `(const, 0x0, 4), (const, 0xc4a067, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x70bd43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 2)` | Store value to memory address |
| 344 | `0x70bd43` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x70bd43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x70bd43` | **PTRSUB** | `(unique, 0x10000225, 4)` | `(const, 0x0, 4), (const, 0xc4a064, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x70bd43` | **INT_MULT** | `(unique, 0x100002c5, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| 348 | `0x70bd43` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4), (unique, 0x100002c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x70bd4e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000245, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x70bd4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x30, 1)` | Store value to memory address |
| 351 | `0x70bd4e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x70bd4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x70bd4e` | **PTRSUB** | `(unique, 0x10000245, 4)` | `(const, 0x0, 4), (const, 0xc4a069, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 354 | `0x70bd59` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x70bd59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x2c, 1)` | Store value to memory address |
| 356 | `0x70bd59` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x70bd59` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x70bd59` | **PTRSUB** | `(unique, 0x1000023d, 4)` | `(const, 0x0, 4), (const, 0xc4a068, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x70bd63` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000215, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x70bd63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031f, 4), (stack, 0x38, 4)` | Store value to memory address |
| 361 | `0x70bd63` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x70bd63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x70bd63` | **PTRSUB** | `(unique, 0x10000215, 4)` | `(const, 0x0, 4), (const, 0xc4a05c, 4)` | Pointer subtraction or struct field offset access |
| 364 | `0x70bd63` | **COPY** | `(unique, 0x100002ef, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 365 | `0x70bd63` | **CAST** | `(unique, 0x1000031f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x70bd6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 367 | `0x70bd6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000323, 4), (stack, 0x34, 4)` | Store value to memory address |
| 368 | `0x70bd6f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x70bd6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x70bd6f` | **PTRSUB** | `(unique, 0x1000020d, 4)` | `(const, 0x0, 4), (const, 0xc4a058, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x70bd6f` | **CAST** | `(unique, 0x10000323, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x70bd7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 373 | `0x70bd7a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x70bd7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x70bd7a` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0xc4a038, 4)` | Pointer subtraction or struct field offset access |
| 376 | `0x70bd7a` | **INT_MULT** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 377 | `0x70bd7a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100002cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x70bd80` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 379 | `0x70bd80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 380 | `0x70bd80` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x70bd80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x70bd80` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(const, 0x0, 4), (const, 0xc4a06a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x70bd87` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000255, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 384 | `0x70bd87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x40, 1)` | Store value to memory address |
| 385 | `0x70bd87` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x70bd87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x70bd87` | **PTRSUB** | `(unique, 0x10000255, 4)` | `(const, 0x0, 4), (const, 0xc4a06c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x70bd8d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100002e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 389 | `0x70bd8d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 390 | `0x70bd8d` | **INT_RIGHT** | `(unique, 0x100002e7, 4)` | `(unique, 0x10000327, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 391 | `0x70bd8d` | **CAST** | `(unique, 0x10000327, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x70bd90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 393 | `0x70bd90` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 394 | `0x70bd90` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **FLOAT_ABS** | Floating-point absolute value |