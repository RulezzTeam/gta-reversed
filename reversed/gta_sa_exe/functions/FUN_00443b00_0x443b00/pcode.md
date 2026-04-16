# P-code Listing: `FUN_00443b00`

> **Function:** `FUN_00443b00` | **Entry:** `0x443b00` | **Total ops:** 247

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015616e0` | `0x421740` | — | [method.md](../thunk_FUN_015616e0_0x421740/method.md) | No |
| `thunk_FUN_01565130` | `0x421770` | — | [method.md](../thunk_FUN_01565130_0x421770/method.md) | No |
| `FUN_005725b0` | `0x5725b0` | — | [method.md](../FUN_005725b0_0x5725b0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short * | short | — |
| float10 | float10 | — |
| uint | uint | — |
| float | float | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x443b0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x421740, 8), (ram, 0xba3794, 2)` | Direct function call |
| 1 | `0x443b0f` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x443b0f` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x443b0f` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x443b0f` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x443b0f` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x443b0f` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x443b0f` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x443b20` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x443b24` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xba3794, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x443b24` | **CBRANCH** | `` | `(ram, 0x443d38, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x443b30` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x443b30` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x443b30` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x443b30` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x443b30` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x443b30` | **MULTIEQUAL** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (ram, 0x96abd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x443b30` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x443b30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x443b31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x421770, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 20 | `0x443b31` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x443b31` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x443b31` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x443b31` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x443b31` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x443b31` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x443b31` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x443b36` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x443b3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x443b3b` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000191, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x443b3b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 31 | `0x443b3b` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0xba37b4, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x443b3b` | **INT_MULT** | `(unique, 0x10000155, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| 33 | `0x443b3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000155, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 34 | `0x443b3b` | **INT_RIGHT** | `(unique, 0x10000191, 4)` | `(unique, 0x100001a9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x443b3b` | **CAST** | `(unique, 0x100001a9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x443b45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x443b4c` | **CBRANCH** | `` | `(ram, 0x443d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x443b52` | **INT_ZEXT** | `(unique, 0x1000003a, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x443b55` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x1000003a, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x443b58` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x443b58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x443b58` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100001ad, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x443b58` | **PTRSUB** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4), (const, 0xba1df2, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x443b58` | **CAST** | `(unique, 0x100001ad, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x443b5f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x443b5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x443b5f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001ae, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x443b5f` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x443b5f` | **CAST** | `(unique, 0x100001ae, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x443b66` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 51 | `0x443b6b` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x13, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 52 | `0x443b6b` | **CBRANCH** | `` | `(ram, 0x443d24, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x443b71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba3794, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x443b79` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x443b81` | **CBRANCH** | `` | `(ram, 0x443d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x443b87` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xba37a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x443b8c` | **COPY** | `(unique, 0x100001a1, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x443b90` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x443b90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x443b90` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x443b90` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x443b90` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x443b90` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x443b90` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x443b90` | **MULTIEQUAL** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (ram, 0x96abd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x443b90` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x443b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x443b90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x443b94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x443b97` | **CBRANCH** | `` | `(ram, 0x443d05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x443b9d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 72 | `0x443b9d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x443ba4` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 74 | `0x443bb0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x451c4000, 4), (unique, 0x10000050, 4)` | Floating-point less-than |
| | | | | | |
| 75 | `0x443bb3` | **CBRANCH** | `` | `(ram, 0x443c04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x443bb5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x443bb5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x443bb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x443bbd` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 80 | `0x443bc1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005c, 4), (const, 0x451c4000, 4)` | Floating-point less-than |
| | | | | | |
| 81 | `0x443bcc` | **CBRANCH** | `` | `(ram, 0x443c04, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x443bce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x443bce` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x443bce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x443bd6` | **INT2FLOAT** | `(unique, 0x10000064, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 86 | `0x443be2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc4d04000, 4), (unique, 0x10000064, 4)` | Floating-point less-than |
| | | | | | |
| 87 | `0x443be5` | **CBRANCH** | `` | `(ram, 0x443c04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x443be7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x443be7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x443be7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x443bef` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 92 | `0x443bf3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (const, 0xc4d04000, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x443bfe` | **CBRANCH** | `` | `(ram, 0x443d05, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x443c04` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100001af, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x443c04` | **CAST** | `(unique, 0x100001af, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x443c07` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 97 | `0x443c0a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 98 | `0x443c0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x443c0a` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(const, 0x0, 4), (const, 0xba1df1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x443c11` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xf, 1), (unique, 0x100001b1, 1)` | Unsigned integer less-than (<) |
| 101 | `0x443c11` | **CBRANCH** | `` | `(ram, 0x443d05, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x443c11` | **CAST** | `(unique, 0x100001b1, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x443c17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x443c1a` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x443c1a` | **INT_MULT** | `(unique, 0x10000171, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 106 | `0x443c1a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000171, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x443c22` | **CALL** | `(unique, 0x100001b2, 10)` | `(ram, 0x5725b0, 8), (unique, 0x6800, 4), (unique, 0x6600, 4)` | Direct function call |
| 108 | `0x443c22` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x443c22` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x443c22` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x443c22` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x443c22` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x443c22` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x443c22` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x443c22` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x443c27` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 117 | `0x443c27` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 118 | `0x443c35` | **CBRANCH** | `` | `(ram, 0x443d01, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x443c3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x443c3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x443c3b` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x443c43` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x443c43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x443c43` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001bc, 1), (unique, 0x100001bd, 1)` | Unsigned integer less-than (<) |
| 125 | `0x443c43` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(const, 0x0, 4), (const, 0xba1df2, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x443c43` | **CAST** | `(unique, 0x100001bc, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 127 | `0x443c43` | **CAST** | `(unique, 0x100001bd, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x443c4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 129 | `0x443c4f` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x443c65` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x443c65` | **INT_2COMP** | `(unique, 0x10000091, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 132 | `0x443c67` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000091, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x443c6a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 134 | `0x443c72` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 135 | `0x443c72` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 136 | `0x443c75` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x443c75` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 138 | `0x443c75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x443c79` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x443c79` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x443c79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x443c7d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 143 | `0x443c83` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x443c83` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x443c83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x443c87` | **INT2FLOAT** | `(unique, 0x1000009d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 147 | `0x443c8b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 148 | `0x443c91` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x1000009d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x443c9b` | **COPY** | `(ram, 0x96abd0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x443ca9` | **INT2FLOAT** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 151 | `0x443cb2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x443cb7` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000ad, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x443ccb` | **CALL** | `(unique, 0x100001be, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 154 | `0x443ccb` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(register, 0x0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x443ccb` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(unique, 0x1000019d, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x443ccb` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(unique, 0x6800, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x443ccb` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(unique, 0x10000099, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x443ccb` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(unique, 0x100000a9, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x443ccb` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x443ccb` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x443ccb` | **COPY** | `(unique, 0x1000019d, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 162 | `0x443ccb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x443cd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 164 | `0x443cd6` | **FLOAT_SUB** | `(unique, 0x1000010d, 4)` | `(ram, 0x96abc8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 165 | `0x443ce1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x443ce1` | **FLOAT_SUB** | `(unique, 0x10000125, 4)` | `(ram, 0x96abcc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 167 | `0x443ce1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x443ce6` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000125, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x443cea` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x1000010d, 4), (unique, 0x1000010d, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x443cec` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000121, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x443cee` | **FLOAT_SQRT** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4)` | Floating-point square root |
| | | | | | |
| 172 | `0x443cf4` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000119, 4)` | Test whether floating-point value is NaN |
| 173 | `0x443cf4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000119, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| 174 | `0x443cf4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000119, 4), (const, 0x42700000, 4)` | Floating-point equality comparison |
| 175 | `0x443cf4` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x443cf4` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 177 | `0x443cf4` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x443cf4` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 179 | `0x443cf4` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 180 | `0x443cf4` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x443cf4` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 182 | `0x443cf4` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 183 | `0x443cfa` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000195, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 184 | `0x443cfa` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 185 | `0x443cfa` | **INT_RIGHT** | `(unique, 0x10000195, 4)` | `(unique, 0x100001c2, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x443cfa` | **CAST** | `(unique, 0x100001c2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x443cfc` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x100000f5, 1), (unique, 0x100000ea, 1)` | Boolean AND |
| 188 | `0x443cfc` | **INT_EQUAL** | `(unique, 0x100000ea, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 189 | `0x443cfc` | **INT_EQUAL** | `(unique, 0x100000f5, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x443cff` | **CBRANCH** | `` | `(ram, 0x443d42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x443d05` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x443d05` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x443d05` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x443d05` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4), (ram, 0x96abc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x443d05` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4), (ram, 0x96abcc, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x443d05` | **MULTIEQUAL** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (ram, 0x96abd0, 4), (ram, 0x96abd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x443d05` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2), (ram, 0xba3794, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x443d09` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xba3794, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 199 | `0x443d10` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 200 | `0x443d11` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x443d1a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001c6, 4), (unique, 0x100001ca, 4)` | Signed integer less-than (<) |
| 202 | `0x443d1a` | **CBRANCH** | `` | `(ram, 0x443b90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 203 | `0x443d1a` | **COPY** | `(unique, 0x100001a5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x443d1a` | **CAST** | `(unique, 0x100001c6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 205 | `0x443d1a` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x443d24` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xba3794, 2)` | Zero-extend integer to a larger bit-width |
| 207 | `0x443d24` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x443d24` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x443d24` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x443d24` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x443d24` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4), (ram, 0x96abc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x443d24` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4), (ram, 0x96abcc, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x443d24` | **MULTIEQUAL** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (ram, 0x96abd0, 4), (ram, 0x96abd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x443d24` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2), (ram, 0xba3794, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x443d2b` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 216 | `0x443d32` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x100001ce, 4)` | Signed integer less-than (<) |
| 217 | `0x443d32` | **CBRANCH** | `` | `(ram, 0x443b30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 218 | `0x443d32` | **CAST** | `(unique, 0x100001ce, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x443d38` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x443d38` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x443d38` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x443d38` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (ram, 0x96ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x443d38` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x443d38` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x443d38` | **MULTIEQUAL** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (ram, 0x96abd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x443d38` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x443d3b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 228 | `0x443d41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 229 | `0x443d41` | **COPY** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| 230 | `0x443d41` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| 231 | `0x443d41` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| 232 | `0x443d41` | **COPY** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4)` | Direct copy/assignment of a value |
| 233 | `0x443d41` | **COPY** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4)` | Direct copy/assignment of a value |
| 234 | `0x443d41` | **COPY** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4)` | Direct copy/assignment of a value |
| 235 | `0x443d41` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x443d45` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000199, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 237 | `0x443d45` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 238 | `0x443d45` | **INT_RIGHT** | `(unique, 0x10000199, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 239 | `0x443d4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 240 | `0x443d4b` | **COPY** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| 241 | `0x443d4b` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| 242 | `0x443d4b` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| 243 | `0x443d4b` | **COPY** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4)` | Direct copy/assignment of a value |
| 244 | `0x443d4b` | **COPY** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4)` | Direct copy/assignment of a value |
| 245 | `0x443d4b` | **COPY** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4)` | Direct copy/assignment of a value |
| 246 | `0x443d4b` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BOOL_AND** | Boolean AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |