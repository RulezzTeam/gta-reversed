# P-code Listing: `FUN_00617650`

> **Function:** `FUN_00617650` | **Entry:** `0x617650` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00617080` | `0x617080` | — | [method.md](../FUN_00617080_0x617080/method.md) | No |
| `FUN_006171f0` | `0x6171f0` | — | [method.md](../FUN_006171f0_0x6171f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| float[10] | float[10 | — |
| short * | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617657` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x61765c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2 | `0x617660` | **CALL** | `` | `(ram, 0x617080, 8), (unique, 0x6600, 4), (unique, 0x7600, 4)` | Direct function call |
| 3 | `0x617660` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x617660` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x617660` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x617660` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x617669` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 8 | `0x617669` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x617669` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 10 | `0x617669` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x617674` | **CBRANCH** | `` | `(ram, 0x61767d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x617676` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 13 | `0x617676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x617676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x61767d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x617681` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 17 | `0x617681` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x617681` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x617689` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point less-than |
| | | | | | |
| 20 | `0x61768c` | **CBRANCH** | `` | `(ram, 0x617698, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x61768e` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 22 | `0x61768e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x61768e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x617698` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 25 | `0x617698` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x617698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x617698` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x61769e` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 29 | `0x61769e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x61769e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6176ac` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 32 | `0x6176b3` | **CBRANCH** | `` | `(ram, 0x6176bb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6176b9` | **BRANCH** | `` | `(ram, 0x6176bd, 1)` | Unconditional jump to target address |
| 34 | `0x6176b9` | **COPY** | `(unique, 0x100001b2, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6176bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001b2, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x6176c7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| | | | | | |
| 37 | `0x6176ca` | **CBRANCH** | `` | `(ram, 0x6176d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6176ca` | **COPY** | `(unique, 0x100001aa, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6176d0` | **COPY** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6176d4` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x6176d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x6176d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6176d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6176d7` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 45 | `0x6176d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x6176d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6176dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x6176e0` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 49 | `0x6176e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x6176e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6176ea` | **CBRANCH** | `` | `(ram, 0x617769, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6176ec` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6176ee` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d26d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x6176f3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 55 | `0x6176f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 56 | `0x6176f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6176f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x6176f7` | **CBRANCH** | `` | `(ram, 0x617707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6176f9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6176fc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x617702` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001de, 4), (const, 0x8d2bd0, 4)` | Signed integer less-than (<) |
| 62 | `0x617702` | **CBRANCH** | `` | `(ram, 0x6176f3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 63 | `0x617702` | **CAST** | `(unique, 0x100001de, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x617704` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x617707` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x61770e` | **FLOAT_ABS** | `(unique, 0x100000e2, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Floating-point absolute value |
| | | | | | |
| 67 | `0x617711` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000e2, 4), (const, 0x3cb60b61, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x617717` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(const, 0x0, 4), (const, 0x8d26d0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x617717` | **INT_MULT** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 70 | `0x617717` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000180, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x61771e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x617723` | **FLOAT_SUB** | `(unique, 0x100000d6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000da, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x617729` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x61772d` | **COPY** | `(unique, 0x1000019a, 4)` | `(unique, 0x100001e2, 4)` | Direct copy/assignment of a value |
| 75 | `0x61772d` | **COPY** | `(unique, 0x100001a2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 76 | `0x61772d` | **CAST** | `(unique, 0x100001e2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x617733` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x617733` | **CBRANCH** | `` | `(ram, 0x617735, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x617733` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x617733` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 81 | `0x617733` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 82 | `0x617733` | **BRANCH** | `` | `(ram, 0x617733, 1)` | Unconditional jump to target address |
| 83 | `0x617733` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x617733` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000019a, 4), (unique, 0x1000019e, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x617733` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100001a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x617733` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x617733` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x617733` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x617733` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x617733` | **COPY** | `(unique, 0x1000019e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 91 | `0x617733` | **COPY** | `(unique, 0x100001a6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x617739` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000d6, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x61773d` | **CBRANCH** | `` | `(ram, 0x617747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x617741` | **COPY** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x617747` | **MULTIEQUAL** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000c6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x617749` | **FLOAT_SUB** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x61774d` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0x100000c2, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x61774f` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x617759` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x61775d` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000c2, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x61775f` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000a6, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x617769` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(unique, 0xa900, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x617769` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x61776d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000056, 4)` | Floating-point less-than |
| | | | | | |
| 105 | `0x617774` | **CBRANCH** | `` | `(ram, 0x61777c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x61777a` | **BRANCH** | `` | `(ram, 0x61777e, 1)` | Unconditional jump to target address |
| 107 | `0x61777a` | **COPY** | `(unique, 0x100001b6, 4)` | `(unique, 0x10000056, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x61777e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001b6, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x617788` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffd...` | Floating-point less-than |
| | | | | | |
| 110 | `0x61778b` | **CBRANCH** | `` | `(ram, 0x617795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x617791` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x617795` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x617796` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x61779b` | **CALL** | `` | `(ram, 0x6171f0, 8), (unique, 0x7600, 4), (unique, 0x6600, 4)` | Direct function call |
| 115 | `0x61779b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x61779b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x61779b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x6177a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |