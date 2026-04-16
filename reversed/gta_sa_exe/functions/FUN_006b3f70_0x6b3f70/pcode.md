# P-code Listing: `FUN_006b3f70`

> **Function:** `FUN_006b3f70` | **Entry:** `0x6b3f70` | **Total ops:** 332

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_atexit` | `0x821d1e` | — | [method.md](../atexit_0x821d1e/method.md) | No |
| `FUN_004c7d20` | `0x4c7d20` | — | [method.md](../FUN_004c7d20_0x4c7d20/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004120c0` | `0x4120c0` | — | [method.md](../FUN_004120c0_0x4120c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b3f79` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6b3f79` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6b3f79` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6b3f79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6b3f7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6b3f7d` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b3f7d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6b3f88` | **LOAD** | `(unique, 0x100001ea, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 8 | `0x6b3f88` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6b3f8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x6b3f8a` | **INT_AND** | `(unique, 0x1000012d, 4)` | `(ram, 0xc1c268, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x6b3f91` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x6b3f91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6b3f91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6b3f9c` | **CBRANCH** | `` | `(ram, 0x6b3fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6b3f9c` | **COPY** | `(unique, 0x100001d4, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6b3fa6` | **INT_OR** | `(register, 0x8, 4)` | `(ram, 0xc1c268, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x6b3fb4` | **COPY** | `(ram, 0xc1c260, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6b3fb9` | **COPY** | `(ram, 0xc1c264, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6b3fbe` | **CALL** | `` | `(ram, 0x821d1e, 8), (unique, 0x100001f2, 4)` | Direct function call |
| 20 | `0x6b3fbe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6b3fbe` | **INDIRECT** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6b3fbe` | **INDIRECT** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6b3fbe` | **INDIRECT** | `(ram, 0xc1c268, 4)` | `(register, 0x8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6b3fbe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6b3fbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6b3fbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6b3fbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6b3fbe` | **PTRSUB** | `(unique, 0x10000167, 4)` | `(const, 0x0, 4), (const, 0x856a10, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b3fbe` | **CAST** | `(unique, 0x100001f2, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6b3fc3` | **COPY** | `(unique, 0x100001d6, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6b3fc6` | **INT_EQUAL** | `(unique, 0x100001ac, 1)` | `(unique, 0x100001a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x6b3fc8` | **CBRANCH** | `` | `(ram, 0x6b41d9, 1), (unique, 0x100001ac, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6b3fc8` | **MULTIEQUAL** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x6b3fc8` | **MULTIEQUAL** | `(unique, 0x100001ad, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6b3fc8` | **MULTIEQUAL** | `(unique, 0x100001af, 2)` | `(unique, 0x100001d4, 2), (unique, 0x100001d6, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x6b3fc8` | **MULTIEQUAL** | `(unique, 0x100001b1, 4)` | `(ram, 0xc1c260, 4), (ram, 0xc1c260, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x6b3fc8` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(ram, 0xc1c264, 4), (ram, 0xc1c264, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6b3fc8` | **MULTIEQUAL** | `(unique, 0x100001b9, 4)` | `(ram, 0xc1c268, 4), (ram, 0xc1c268, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6b3fc8` | **MULTIEQUAL** | `(unique, 0x100001bd, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6b3fc8` | **MULTIEQUAL** | `(unique, 0x100001c1, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6b3fc8` | **MULTIEQUAL** | `(unique, 0x100001c5, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6b3fc8` | **MULTIEQUAL** | `(unique, 0x100001c9, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x6b3fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a8, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x6b3fe2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x6b3fe4` | **LOAD** | `(unique, 0x100001f6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6b3fe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6b3fe4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6b3feb` | **CBRANCH** | `` | `(ram, 0x6b41cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6b3feb` | **COPY** | `(unique, 0x100001d8, 2)` | `(unique, 0x100001af, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6b3ff1` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 51 | `0x6b3ff1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x6b3ff1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6b3ff7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x6b3ff9` | **CBRANCH** | `` | `(ram, 0x6b41cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6b3ff9` | **COPY** | `(unique, 0x100001da, 2)` | `(unique, 0x100001af, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6b3fff` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 57 | `0x6b3fff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6b3fff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6b4003` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x6b4008` | **CBRANCH** | `` | `(ram, 0x6b41cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6b4008` | **COPY** | `(unique, 0x100001dc, 2)` | `(unique, 0x100001af, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x6b400e` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 63 | `0x6b400e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6b400e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100001af, 2)` | Integer equality comparison (==) |
| 65 | `0x6b400e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6b4012` | **CBRANCH** | `` | `(ram, 0x6b41cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6b4012` | **COPY** | `(unique, 0x100001de, 2)` | `(unique, 0x100001af, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x6b4018` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 69 | `0x6b4018` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 70 | `0x6b4018` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001ad, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6b4018` | **INDIRECT** | `(ram, 0xc1c260, 4)` | `(unique, 0x100001b1, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b4018` | **INDIRECT** | `(ram, 0xc1c264, 4)` | `(unique, 0x100001b5, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6b4018` | **INDIRECT** | `(ram, 0xc1c268, 4)` | `(unique, 0x100001b9, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6b4018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6b401c` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x6b401c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x6b401c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6b401f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x6b4021` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 80 | `0x6b4021` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6b4024` | **CBRANCH** | `` | `(ram, 0x6b4029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6b4026` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x6b4026` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6b4029` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 85 | `0x6b4029` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x6b4029` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6b4029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6b402c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x6b402e` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 90 | `0x6b402e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6b4031` | **CBRANCH** | `` | `(ram, 0x6b4036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6b4033` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x6b4033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6b4036` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 95 | `0x6b4036` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x6b4038` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 97 | `0x6b4038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6b403b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 99 | `0x6b403b` | **FLOAT_SUB** | `(unique, 0x1000004e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x6b403d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000004e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 101 | `0x6b4048` | **CBRANCH** | `` | `(ram, 0x6b4063, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6b404a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x6b404c` | **CBRANCH** | `` | `(ram, 0x6b4051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x6b404e` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 105 | `0x6b404e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6b4051` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x6b4051` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x6b4053` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 109 | `0x6b4053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6b4056` | **CBRANCH** | `` | `(ram, 0x6b405b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x6b4058` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 112 | `0x6b4058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6b405b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 114 | `0x6b405b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x6b405d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 116 | `0x6b405d` | **FLOAT_SUB** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x6b405f` | **FLOAT_NEG** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 118 | `0x6b4061` | **BRANCH** | `` | `(ram, 0x6b4078, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x6b4063` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x6b4065` | **CBRANCH** | `` | `(ram, 0x6b406a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6b4067` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x6b4067` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6b406a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x6b406a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x6b406c` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 126 | `0x6b406c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6b406f` | **CBRANCH** | `` | `(ram, 0x6b4074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x6b4071` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 129 | `0x6b4071` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6b4074` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 131 | `0x6b4074` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x6b4076` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 133 | `0x6b4076` | **FLOAT_SUB** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x6b4078` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41200000, 4), (unique, 0x10000066, 4)` | Floating-point less-than-or-equal |
| 135 | `0x6b4078` | **MULTIEQUAL** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x6b4083` | **CBRANCH** | `` | `(ram, 0x6b41c7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6b4083` | **COPY** | `(unique, 0x100001e0, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x6b4089` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x6b408b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 140 | `0x6b408e` | **CBRANCH** | `` | `(ram, 0x6b4093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x6b4090` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 142 | `0x6b4093` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 143 | `0x6b4093` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x6b4095` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 145 | `0x6b4098` | **CBRANCH** | `` | `(ram, 0x6b409d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x6b409a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 147 | `0x6b409d` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x6b409d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x6b409d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6b409d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x6b40a0` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 152 | `0x6b40a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6b40a0` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 154 | `0x6b40a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x6b40a3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000082, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 156 | `0x6b40ae` | **CBRANCH** | `` | `(ram, 0x6b40d0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x6b40b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x6b40b2` | **CBRANCH** | `` | `(ram, 0x6b40b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x6b40b4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 160 | `0x6b40b7` | **BRANCH** | `` | `(ram, 0x6b40bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x6b40b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 162 | `0x6b40bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x6b40bc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x6b40be` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 165 | `0x6b40c1` | **CBRANCH** | `` | `(ram, 0x6b40c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x6b40c3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 167 | `0x6b40c6` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 168 | `0x6b40c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x6b40c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6b40c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6b40c9` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 172 | `0x6b40c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x6b40c9` | **FLOAT_SUB** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 174 | `0x6b40c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x6b40cc` | **FLOAT_NEG** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 176 | `0x6b40ce` | **BRANCH** | `` | `(ram, 0x6b40ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x6b40d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x6b40d2` | **CBRANCH** | `` | `(ram, 0x6b40d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x6b40d4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 180 | `0x6b40d7` | **BRANCH** | `` | `(ram, 0x6b40dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x6b40d9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 182 | `0x6b40dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 183 | `0x6b40dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x6b40de` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 185 | `0x6b40e1` | **CBRANCH** | `` | `(ram, 0x6b40e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6b40e3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 187 | `0x6b40e6` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 188 | `0x6b40e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x6b40e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x6b40e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x6b40e9` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 192 | `0x6b40e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x6b40e9` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 194 | `0x6b40e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x6b40ec` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41200000, 4), (unique, 0x1000009a, 4)` | Floating-point less-than-or-equal |
| 196 | `0x6b40ec` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (unique, 0x100000a2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x6b40f7` | **CBRANCH** | `` | `(ram, 0x6b41c7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x6b40fd` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 199 | `0x6b4100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 200 | `0x6b4100` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x6b4100` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016f, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x6b4107` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x6b4109` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (const, 0x7e4, 4)` | Integer addition |
| 204 | `0x6b4109` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6b4110` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 206 | `0x6b4110` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6b4110` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6b4110` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6b4110` | **MULTIEQUAL** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4), (ram, 0xc1c260, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6b4110` | **MULTIEQUAL** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4), (ram, 0xc1c264, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6b4110` | **MULTIEQUAL** | `(ram, 0xc1c268, 4)` | `(ram, 0xc1c268, 4), (ram, 0xc1c268, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6b4110` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001bd, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6b4110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001c1, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6b4110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001c5, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6b4110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001c9, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x6b4113` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 217 | `0x6b411e` | **CBRANCH** | `` | `(ram, 0x6b412d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x6b4120` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 219 | `0x6b4120` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x6b4120` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6b4123` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 222 | `0x6b4125` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x6b4127` | **CBRANCH** | `` | `(ram, 0x6b41b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x6b412f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x6b4137` | **CALL** | `` | `(ram, 0x4c7d20, 8), (register, 0x1c, 4), (unique, 0x7600,...` | Direct function call |
| 226 | `0x6b4137` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6b4137` | **INDIRECT** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6b4137` | **INDIRECT** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6b4137` | **INDIRECT** | `(ram, 0xc1c268, 4)` | `(ram, 0xc1c268, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6b4137` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6b4137` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6b4137` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6b4137` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x6b4140` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 235 | `0x6b4140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x6b4140` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x6b4149` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 238 | `0x6b4149` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6b4149` | **INDIRECT** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6b4149` | **INDIRECT** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6b4149` | **INDIRECT** | `(ram, 0xc1c268, 4)` | `(ram, 0xc1c268, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6b4149` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6b4149` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6b4149` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6b4149` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6b4149` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0xc1c220, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x6b4157` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 248 | `0x6b4157` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6b4157` | **INDIRECT** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6b4157` | **INDIRECT** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6b4157` | **INDIRECT** | `(ram, 0xc1c268, 4)` | `(ram, 0xc1c268, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6b4157` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6b4157` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6b4157` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6b4157` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x6b415c` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 257 | `0x6b415c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x6b415c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x6b415f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x6b4165` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x6b416a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 262 | `0x6b416a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6b416a` | **INDIRECT** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6b416a` | **INDIRECT** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6b416a` | **INDIRECT** | `(ram, 0xc1c268, 4)` | `(ram, 0xc1c268, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6b416a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6b416a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6b416a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6b416a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x6b4170` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x6b417a` | **CALL** | `(unique, 0x10000266, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 272 | `0x6b417a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6b417a` | **INDIRECT** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6b417a` | **INDIRECT** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6b417a` | **INDIRECT** | `(ram, 0xc1c268, 4)` | `(ram, 0xc1c268, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6b417a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6b417a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6b417a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6b417a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6b417a` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0xc1c220, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x6b417a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x6b417f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 283 | `0x6b4185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x6b4185` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x6b4190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x6b4190` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x6b4197` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 288 | `0x6b4197` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x6b4197` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x6b419a` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x6b41a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x6b41aa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4120c0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 293 | `0x6b41aa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6b41aa` | **INDIRECT** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6b41aa` | **INDIRECT** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6b41aa` | **INDIRECT** | `(ram, 0xc1c268, 4)` | `(ram, 0xc1c268, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6b41aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6b41aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6b41aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6b41aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000107, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x6b41b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x6b41b4` | **CBRANCH** | `` | `(ram, 0x6b41e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x6b41b6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 304 | `0x6b41b6` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6b41b6` | **MULTIEQUAL** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4), (ram, 0xc1c260, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6b41b6` | **MULTIEQUAL** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4), (ram, 0xc1c264, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6b41b6` | **MULTIEQUAL** | `(ram, 0xc1c268, 4)` | `(ram, 0xc1c268, 4), (ram, 0xc1c268, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6b41b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6b41b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6b41b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6b41b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x6b41b7` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x6b41bd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 314 | `0x6b41bd` | **CBRANCH** | `` | `(ram, 0x6b4110, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 315 | `0x6b41bd` | **COPY** | `(unique, 0x100001e4, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x6b41d9` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001ad, 2)` | Direct copy/assignment of a value |
| 317 | `0x6b41d9` | **COPY** | `(ram, 0xc1c260, 4)` | `(unique, 0x100001b1, 4)` | Direct copy/assignment of a value |
| 318 | `0x6b41d9` | **COPY** | `(ram, 0xc1c264, 4)` | `(unique, 0x100001b5, 4)` | Direct copy/assignment of a value |
| 319 | `0x6b41d9` | **COPY** | `(ram, 0xc1c268, 4)` | `(unique, 0x100001b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x6b41dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x6b41e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 322 | `0x6b41e3` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 323 | `0x6b41e3` | **COPY** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4)` | Direct copy/assignment of a value |
| 324 | `0x6b41e3` | **COPY** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4)` | Direct copy/assignment of a value |
| 325 | `0x6b41e3` | **COPY** | `(ram, 0xc1c268, 4)` | `(ram, 0xc1c268, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x6b41e9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x6b41f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 328 | `0x6b41f1` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 329 | `0x6b41f1` | **COPY** | `(ram, 0xc1c260, 4)` | `(ram, 0xc1c260, 4)` | Direct copy/assignment of a value |
| 330 | `0x6b41f1` | **COPY** | `(ram, 0xc1c264, 4)` | `(ram, 0xc1c264, 4)` | Direct copy/assignment of a value |
| 331 | `0x6b41f1` | **COPY** | `(ram, 0xc1c268, 4)` | `(ram, 0xc1c268, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |