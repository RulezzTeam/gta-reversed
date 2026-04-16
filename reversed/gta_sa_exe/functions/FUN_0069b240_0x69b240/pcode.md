# P-code Listing: `FUN_0069b240`

> **Function:** `FUN_0069b240` | **Entry:** `0x69b240` | **Total ops:** 417

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069b1b0` | `0x69b1b0` | — | [method.md](../FUN_0069b1b0_0x69b1b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b253` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69b258` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x69b25f` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x69b25f` | **COPY** | `(unique, 0x1000079f, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x69b267` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x69b267` | **CBRANCH** | `` | `(ram, 0x69b269, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69b267` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x69b267` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x69b267` | **BRANCH** | `` | `(ram, 0x69b267, 1)` | Unconditional jump to target address |
| 9 | `0x69b267` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x69b267` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000079f, 4), (unique, 0x100007a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x69b267` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x69b267` | **COPY** | `(unique, 0x100007a3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x69b269` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x69b26e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a4d8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x69b26e` | **COPY** | `(unique, 0x10000777, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 16 | `0x69b26e` | **COPY** | `(unique, 0x10000797, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x69b273` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x69b273` | **CBRANCH** | `` | `(ram, 0x69b275, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x69b273` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x69b273` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x69b273` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x69b273` | **BRANCH** | `` | `(ram, 0x69b273, 1)` | Unconditional jump to target address |
| 23 | `0x69b273` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x69b273` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000777, 4), (unique, 0x1000077b, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x69b273` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000797, 4), (unique, 0x1000079b, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x69b273` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x69b273` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x69b273` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x69b273` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x69b273` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x69b273` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x69b273` | **COPY** | `(unique, 0x1000072f, 4)` | `(ram, 0xc1a4d8, 4)` | Direct copy/assignment of a value |
| 33 | `0x69b273` | **COPY** | `(unique, 0x1000077b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 34 | `0x69b273` | **COPY** | `(unique, 0x1000079b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x69b27b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a4d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x69b27d` | **CBRANCH** | `` | `(ram, 0x69b59f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x69b2a1` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x69b2a5` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x69b2a9` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x69b2ad` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x69b2b1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc1a318, 4)` | Signed integer less-than (<) |
| 42 | `0x69b2b1` | **CBRANCH** | `` | `(ram, 0x69b2e1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x69b2b3` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x69b2b7` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x69b2bc` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x69b2c0` | **COPY** | `(unique, 0x10000753, 4)` | `(unique, 0x100007b7, 4)` | Direct copy/assignment of a value |
| 47 | `0x69b2c0` | **COPY** | `(unique, 0x1000076b, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| 48 | `0x69b2c0` | **CAST** | `(unique, 0x100007b7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x69b2c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000753, 4), (unique, 0x10000757, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x69b2c2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000076b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x69b2c2` | **MULTIEQUAL** | `(unique, 0x100001a9, 4)` | `(unique, 0xa900, 4), (unique, 0x100001b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x69b2c2` | **MULTIEQUAL** | `(unique, 0x10000219, 4)` | `(unique, 0xa900, 4), (unique, 0x10000221, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x69b2c2` | **MULTIEQUAL** | `(unique, 0x10000239, 4)` | `(unique, 0xa900, 4), (unique, 0x10000255, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x69b2c4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x69b2c7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x69b2c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x69b2c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x69b2c8` | **FLOAT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001a9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 59 | `0x69b2c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x69b2cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x69b2cf` | **FLOAT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x10000219, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 62 | `0x69b2cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x69b2d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 64 | `0x69b2d4` | **FLOAT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x10000239, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x69b2d7` | **CBRANCH** | `` | `(ram, 0x69b2c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x69b2d7` | **COPY** | `(unique, 0x10000757, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x69b2e1` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(unique, 0xa900, 4), (unique, 0x100001b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x69b2e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (unique, 0x10000221, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x69b2e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (unique, 0x10000255, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x69b2e1` | **INT2FLOAT** | `(unique, 0x100005f4, 4)` | `(ram, 0xc1a318, 4)` | P-code operation |
| | | | | | |
| 71 | `0x69b2e7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x69b2f5` | **FLOAT_DIV** | `(unique, 0x10000205, 4)` | `(const, 0x3f800000, 4), (unique, 0x100005f4, 4)` | Floating-point division |
| | | | | | |
| 73 | `0x69b2fb` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(unique, 0x1000019d, 4), (unique, 0x10000205, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x69b305` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(stack, 0xfffffffffffffe84, 4), (unique, 0x10000205, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x69b30f` | **FLOAT_MULT** | `(unique, 0x100001f5, 4)` | `(stack, 0xfffffffffffffe88, 4), (unique, 0x10000205, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x69b315` | **COPY** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x69b315` | **COPY** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x69b315` | **COPY** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x69b317` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc1a4d8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 80 | `0x69b317` | **CBRANCH** | `` | `(ram, 0x69b37b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x69b319` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x69b31d` | **PTRSUB** | `(unique, 0x100006d7, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x69b31d` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100006d7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x69b31d` | **COPY** | `(unique, 0x10000743, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x69b321` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 86 | `0x69b321` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000743, 4), (unique, 0x10000747, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x69b321` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x69b321` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x69b321` | **MULTIEQUAL** | `(unique, 0x10000079, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x69b321` | **MULTIEQUAL** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f5, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x69b321` | **MULTIEQUAL** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000191, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x69b321` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x69b321` | **PTRSUB** | `(unique, 0x1000060f, 4)` | `(const, 0x0, 4), (const, 0xc1a4dc, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x69b321` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000060f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x69b328` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 96 | `0x69b328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x69b328` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x69b32b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x69b32d` | **CBRANCH** | `` | `(ram, 0x69b334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x69b32f` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 101 | `0x69b32f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x69b332` | **BRANCH** | `` | `(ram, 0x69b337, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x69b334` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 104 | `0x69b334` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x69b337` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x69b33a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 107 | `0x69b33a` | **CBRANCH** | `` | `(ram, 0x69b35c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 108 | `0x69b33a` | **COPY** | `(unique, 0x100007af, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x69b33f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x69b341` | **PTRSUB** | `(unique, 0x1000063f, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x69b341` | **INT_MULT** | `(unique, 0x100006df, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 112 | `0x69b341` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000063f, 4), (unique, 0x100006df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x69b345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 114 | `0x69b347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x69b347` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x69b34a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x69b34a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x69b34d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 119 | `0x69b34d` | **PTRSUB** | `(unique, 0x100006ef, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x69b34d` | **INT_MULT** | `(unique, 0x10000713, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 121 | `0x69b34d` | **INT_ADD** | `(unique, 0x10000717, 4)` | `(unique, 0x10000713, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x69b34d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4), (unique, 0x10000717, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x69b350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 124 | `0x69b350` | **PTRSUB** | `(unique, 0x100006ff, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x69b350` | **INT_MULT** | `(unique, 0x1000071f, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 126 | `0x69b350` | **INT_ADD** | `(unique, 0x10000723, 4)` | `(unique, 0x1000071f, 4), (const, 0x2, 4)` | Integer addition |
| 127 | `0x69b350` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4), (unique, 0x10000723, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x69b357` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 129 | `0x69b358` | **COPY** | `(unique, 0x100007b3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x69b35c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x69b35c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x100007af, 4), (unique, 0x100007b3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x69b35e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x69b35f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x69b35f` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x10000079, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 135 | `0x69b35f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x69b362` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x69b36b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x69b36b` | **FLOAT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x100000fd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 139 | `0x69b36b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x69b370` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 141 | `0x69b370` | **FLOAT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x10000175, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x69b373` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc1a4d8, 4)` | Signed integer less-than (<) |
| 143 | `0x69b373` | **CBRANCH** | `` | `(ram, 0x69b321, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 144 | `0x69b373` | **COPY** | `(unique, 0x10000747, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x69b373` | **COPY** | `(unique, 0x100007ab, 4)` | `(unique, 0x10000191, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x69b37b` | **COPY** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x69b37b` | **COPY** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x69b37b` | **COPY** | `(unique, 0x100007a7, 4)` | `(stack, 0xfffffffffffffe9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x69b37d` | **MULTIEQUAL** | `(unique, 0x10000095, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x69b37d` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(unique, 0x100000f9, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x69b37d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x100007a7, 4), (unique, 0x100007ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x69b37d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x69b37f` | **INT2FLOAT** | `(unique, 0x100005f9, 4)` | `(ram, 0xc1a4d8, 4)` | P-code operation |
| | | | | | |
| 154 | `0x69b38f` | **FLOAT_DIV** | `(unique, 0x100000a9, 4)` | `(const, 0x3f800000, 4), (unique, 0x100005f9, 4)` | Floating-point division |
| | | | | | |
| 155 | `0x69b397` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a9, 4), (unique, 0x10000095, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x69b39d` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000119, 4), (unique, 0x100000a9, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x69b3ab` | **FLOAT_MULT** | `(unique, 0x10000271, 4)` | `(stack, 0xfffffffffffffe9c, 4), (unique, 0x100000a9, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x69b3c1` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x69b3c1` | **COPY** | `(unique, 0x1000027d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x69b3c5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc1a318, 4)` | Signed integer less-than (<) |
| 161 | `0x69b3c5` | **CBRANCH** | `` | `(ram, 0x69b405, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x69b3c7` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x69b3ce` | **COPY** | `(unique, 0x1000074b, 4)` | `(unique, 0x100007c7, 4)` | Direct copy/assignment of a value |
| 164 | `0x69b3ce` | **COPY** | `(unique, 0x10000767, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| 165 | `0x69b3ce` | **CAST** | `(unique, 0x100007c7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x69b3d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x69b3d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000074b, 4), (unique, 0x1000074f, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x69b3d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000767, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x69b3d0` | **MULTIEQUAL** | `(unique, 0x10000475, 4)` | `(unique, 0xa900, 4), (unique, 0x100004a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x69b3d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x69b3d3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x69b3d6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 173 | `0x69b3d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x69b3d7` | **FLOAT_SUB** | `(unique, 0x10000535, 4)` | `(unique, 0xa900, 4), (unique, 0x100001d9, 4)` | Floating-point subtraction |
| | | | | | |
| 175 | `0x69b3db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x69b3db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x69b3de` | **FLOAT_SUB** | `(unique, 0x10000505, 4)` | `(unique, 0xa900, 4), (unique, 0x100001e9, 4)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x69b3e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x69b3e5` | **FLOAT_SUB** | `(unique, 0x100004dd, 4)` | `(unique, 0xa900, 4), (unique, 0x100001f5, 4)` | Floating-point subtraction |
| | | | | | |
| 180 | `0x69b3eb` | **FLOAT_MULT** | `(unique, 0x100004d5, 4)` | `(unique, 0x100004dd, 4), (unique, 0x100004dd, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x69b3ef` | **FLOAT_MULT** | `(unique, 0x100004f1, 4)` | `(unique, 0x10000505, 4), (unique, 0x10000505, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x69b3f1` | **FLOAT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x100004f1, 4), (unique, 0x100004d5, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x69b3f5` | **FLOAT_MULT** | `(unique, 0x10000515, 4)` | `(unique, 0x10000535, 4), (unique, 0x10000535, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x69b3f7` | **FLOAT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x10000515, 4), (unique, 0x100004cd, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x69b3f9` | **FLOAT_SQRT** | `(unique, 0x100004b9, 4)` | `(unique, 0x100004c1, 4)` | Floating-point square root |
| | | | | | |
| 186 | `0x69b401` | **FLOAT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004b9, 4), (unique, 0x10000475, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x69b403` | **CBRANCH** | `` | `(ram, 0x69b3d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 188 | `0x69b403` | **COPY** | `(unique, 0x1000074f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x69b405` | **MULTIEQUAL** | `(unique, 0x10000471, 4)` | `(unique, 0xa900, 4), (unique, 0x100004a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x69b407` | **FLOAT_DIV** | `(unique, 0x10000549, 4)` | `(unique, 0x10000471, 4), (unique, 0x100005f4, 4)` | Floating-point division |
| | | | | | |
| 191 | `0x69b40f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc1a4d8, 4)` | Signed integer less-than (<) |
| 192 | `0x69b40f` | **CBRANCH** | `` | `(ram, 0x69b44c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x69b411` | **PTRSUB** | `(unique, 0x10000707, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x69b411` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000707, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x69b415` | **COPY** | `(unique, 0x1000073b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 196 | `0x69b415` | **COPY** | `(unique, 0x10000763, 4)` | `(ram, 0xc1a4d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x69b417` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x69b417` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000073b, 4), (unique, 0x1000073f, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x69b417` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000763, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x69b417` | **MULTIEQUAL** | `(unique, 0x100002c1, 4)` | `(unique, 0x1000027d, 4), (unique, 0x100002f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x69b417` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x69b41a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x69b41d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 204 | `0x69b41d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x69b41e` | **FLOAT_SUB** | `(unique, 0x10000381, 4)` | `(unique, 0xa900, 4), (unique, 0x100000a5, 4)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x69b422` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x69b422` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x69b425` | **FLOAT_SUB** | `(unique, 0x10000351, 4)` | `(unique, 0xa900, 4), (unique, 0x1000012d, 4)` | Floating-point subtraction |
| | | | | | |
| 209 | `0x69b429` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 210 | `0x69b42c` | **FLOAT_SUB** | `(unique, 0x10000329, 4)` | `(unique, 0xa900, 4), (unique, 0x10000271, 4)` | Floating-point subtraction |
| | | | | | |
| 211 | `0x69b432` | **FLOAT_MULT** | `(unique, 0x10000321, 4)` | `(unique, 0x10000329, 4), (unique, 0x10000329, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x69b436` | **FLOAT_MULT** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000351, 4), (unique, 0x10000351, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x69b438` | **FLOAT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x1000033d, 4), (unique, 0x10000321, 4)` | Floating-point addition |
| | | | | | |
| 214 | `0x69b43c` | **FLOAT_MULT** | `(unique, 0x10000361, 4)` | `(unique, 0x10000381, 4), (unique, 0x10000381, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x69b43e` | **FLOAT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000361, 4), (unique, 0x10000319, 4)` | Floating-point addition |
| | | | | | |
| 216 | `0x69b440` | **FLOAT_SQRT** | `(unique, 0x10000305, 4)` | `(unique, 0x1000030d, 4)` | Floating-point square root |
| | | | | | |
| 217 | `0x69b448` | **FLOAT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x10000305, 4), (unique, 0x100002c1, 4)` | Floating-point addition |
| | | | | | |
| 218 | `0x69b44a` | **CBRANCH** | `` | `(ram, 0x69b417, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 219 | `0x69b44a` | **COPY** | `(unique, 0x1000073f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x69b44c` | **MULTIEQUAL** | `(unique, 0x100002bd, 4)` | `(unique, 0x1000027d, 4), (unique, 0x100002f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x69b44c` | **FLOAT_DIV** | `(unique, 0x10000395, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100005f9, 4)` | Floating-point division |
| | | | | | |
| 222 | `0x69b45c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000549, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 223 | `0x69b45f` | **CBRANCH** | `` | `(ram, 0x69b469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x69b461` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x69b469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x10000549, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x69b473` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000395, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 227 | `0x69b476` | **CBRANCH** | `` | `(ram, 0x69b480, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x69b47a` | **COPY** | `(unique, 0x10000461, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x69b480` | **MULTIEQUAL** | `(unique, 0x100003a9, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000461, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x69b482` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc1a4d8, 4)` | Signed integer less-than (<) |
| 231 | `0x69b482` | **CBRANCH** | `` | `(ram, 0x69b4f2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x69b484` | **FLOAT_DIV** | `(unique, 0x100003ad, 4)` | `(stack, 0xfffffffffffffe7c, 4), (unique, 0x100003a9, 4)` | Floating-point division |
| | | | | | |
| 233 | `0x69b488` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x69b48e` | **COPY** | `(unique, 0x10000733, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 235 | `0x69b48e` | **COPY** | `(unique, 0x1000075f, 4)` | `(ram, 0xc1a4d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x69b490` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 237 | `0x69b490` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000733, 4), (unique, 0x10000737, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x69b490` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000075f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x69b494` | **FLOAT_SUB** | `(unique, 0x1000044d, 4)` | `(unique, 0xa900, 4), (unique, 0x100000a5, 4)` | Floating-point subtraction |
| | | | | | |
| 240 | `0x69b498` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x69b49b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 242 | `0x69b49b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x69b49c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x69b49c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x69b49f` | **FLOAT_SUB** | `(unique, 0x10000431, 4)` | `(unique, 0xa900, 4), (unique, 0x1000012d, 4)` | Floating-point subtraction |
| | | | | | |
| 246 | `0x69b4a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x69b4a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x69b4a6` | **FLOAT_SUB** | `(unique, 0x10000579, 4)` | `(unique, 0xa900, 4), (unique, 0x10000271, 4)` | Floating-point subtraction |
| | | | | | |
| 249 | `0x69b4b0` | **FLOAT_MULT** | `(unique, 0x100003c5, 4)` | `(unique, 0x1000044d, 4), (unique, 0x100003ad, 4)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x69b4b6` | **FLOAT_MULT** | `(unique, 0x100003cd, 4)` | `(unique, 0x10000431, 4), (unique, 0x100003ad, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x69b4bc` | **FLOAT_MULT** | `(unique, 0x100003d5, 4)` | `(unique, 0x10000579, 4), (unique, 0x100003ad, 4)` | Floating-point multiplication |
| | | | | | |
| 252 | `0x69b4c2` | **FLOAT_ADD** | `(unique, 0x10000585, 4)` | `(unique, 0x100003c5, 4), (unique, 0x100001d9, 4)` | Floating-point addition |
| | | | | | |
| 253 | `0x69b4d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000058...` | Store value to memory address |
| | | | | | |
| 254 | `0x69b4d2` | **FLOAT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x100003cd, 4), (unique, 0x100001e9, 4)` | Floating-point addition |
| | | | | | |
| 255 | `0x69b4de` | **FLOAT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x100003d5, 4), (unique, 0x100001f5, 4)` | Floating-point addition |
| | | | | | |
| 256 | `0x69b4e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 257 | `0x69b4e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x69b4ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 259 | `0x69b4ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x69b4f0` | **CBRANCH** | `` | `(ram, 0x69b490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 261 | `0x69b4f0` | **COPY** | `(unique, 0x10000737, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x69b4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (unique, 0x10000585, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x69b4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (unique, 0x10000415, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x69b4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x100003f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x69b4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (unique, 0x10000579, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x69b4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (unique, 0x100003c5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x69b4f6` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x69b4fe` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc1a4d8, 4)` | Signed integer less-than (<) |
| 269 | `0x69b4fe` | **CBRANCH** | `` | `(ram, 0x69b59f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x69b504` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(ram, 0xc1a4d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x69b510` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x69b510` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x100001d9, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100001e9, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x100001f5, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x100000a5, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x1000012d, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x10000271, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x69b510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x69b513` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x69b518` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a2e0, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x69b518` | **COPY** | `(unique, 0x1000078f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x69b51d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 291 | `0x69b51d` | **CBRANCH** | `` | `(ram, 0x69b51f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 292 | `0x69b51d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 293 | `0x69b51d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 294 | `0x69b51d` | **BRANCH** | `` | `(ram, 0x69b51d, 1)` | Unconditional jump to target address |
| 295 | `0x69b51d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x69b51d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000078f, 4), (unique, 0x10000793, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x69b51d` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x69b51d` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x69b51d` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x69b51d` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x69b51d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 302 | `0x69b51d` | **COPY** | `(unique, 0x10000793, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x69b521` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x69b526` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a43c, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x69b526` | **COPY** | `(unique, 0x10000787, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x69b52b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 307 | `0x69b52b` | **CBRANCH** | `` | `(ram, 0x69b52d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 308 | `0x69b52b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 309 | `0x69b52b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 310 | `0x69b52b` | **BRANCH** | `` | `(ram, 0x69b52b, 1)` | Unconditional jump to target address |
| 311 | `0x69b52b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x69b52b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000787, 4), (unique, 0x1000078b, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x69b52b` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x69b52b` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x69b52b` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x69b52b` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x69b52b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x69b52b` | **COPY** | `(unique, 0x1000078b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x69b52d` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x69b531` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x69b533` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x69b537` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x69b537` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x69b537` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x69b537` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x69b537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x69b537` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x69b541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 343 | `0x69b547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x69b547` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x69b54a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x69b54a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x69b553` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69b1b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 348 | `0x69b553` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x69b553` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x69b553` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x69b55b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 366 | `0x69b55b` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x69b55b` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x69b55b` | **PTRSUB** | `(unique, 0x10000607, 4)` | `(const, 0x0, 4), (const, 0xc1a2e0, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x69b55b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000607, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x69b562` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 371 | `0x69b563` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x69b568` | **INT_ADD** | `(unique, 0x100007cf, 4)` | `(unique, 0x100007cb, 4), (register, 0x0, 4)` | Integer addition |
| 373 | `0x69b568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 374 | `0x69b568` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x69b568` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x69b568` | **PTRSUB** | `(unique, 0x1000060b, 4)` | `(const, 0x0, 4), (const, 0xc1a43c, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x69b568` | **CAST** | `(unique, 0x100007cb, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| 378 | `0x69b568` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x69b56e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x1000072f, 4)` | Signed integer less-than (<) |
| 380 | `0x69b56e` | **CBRANCH** | `` | `(ram, 0x69b537, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x69b574` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe9...` | Floating-point less-than |
| | | | | | |
| 382 | `0x69b57d` | **CBRANCH** | `` | `(ram, 0x69b595, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x69b585` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc1a2e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x69b58a` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x69b58a` | **COPY** | `(unique, 0x1000075b, 4)` | `(unique, 0x1000072f, 4)` | Direct copy/assignment of a value |
| 386 | `0x69b58a` | **COPY** | `(unique, 0x1000076f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 387 | `0x69b58a` | **COPY** | `(unique, 0x1000077f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x69b58f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 389 | `0x69b58f` | **CBRANCH** | `` | `(ram, 0x69b591, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 390 | `0x69b58f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 391 | `0x69b58f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 392 | `0x69b58f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 393 | `0x69b58f` | **BRANCH** | `` | `(ram, 0x69b58f, 1)` | Unconditional jump to target address |
| 394 | `0x69b58f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000075b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x69b58f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000076f, 4), (unique, 0x10000773, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x69b58f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000077f, 4), (unique, 0x10000783, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x69b58f` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x69b58f` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x69b58f` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x69b58f` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x69b58f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 402 | `0x69b58f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 403 | `0x69b58f` | **COPY** | `(unique, 0x10000773, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 404 | `0x69b58f` | **COPY** | `(unique, 0x10000783, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x69b591` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x69b595` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 407 | `0x69b595` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 408 | `0x69b595` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x69b595` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x69b595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x69b599` | **CBRANCH** | `` | `(ram, 0x69b510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x69b59f` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x69b59f` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 414 | `0x69b5a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 415 | `0x69b5a9` | **COPY** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| 416 | `0x69b5a9` | **COPY** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |