# P-code Listing: `FUN_00514b80`

> **Function:** `FUN_00514b80` | **Entry:** `0x514b80` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x514b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x514b88` | **INT_AND** | `(unique, 0x100000d7, 4)` | `(ram, 0xb70040, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x514b8d` | **CBRANCH** | `` | `(ram, 0x514bb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x514b8f` | **INT_OR** | `(ram, 0xb70040, 4)` | `(ram, 0xb70040, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x514b96` | **COPY** | `(ram, 0xb70034, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x514ba0` | **COPY** | `(ram, 0xb70038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x514baa` | **COPY** | `(ram, 0xb7003c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x514bb4` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x514bb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x514bb4` | **MULTIEQUAL** | `(ram, 0xb70034, 4)` | `(ram, 0xb70034, 4), (ram, 0xb70034, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x514bb4` | **MULTIEQUAL** | `(ram, 0xb70038, 4)` | `(ram, 0xb70038, 4), (ram, 0xb70038, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x514bb4` | **MULTIEQUAL** | `(ram, 0xb7003c, 4)` | `(ram, 0xb7003c, 4), (ram, 0xb7003c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x514bb4` | **MULTIEQUAL** | `(ram, 0xb70040, 4)` | `(ram, 0xb70040, 4), (ram, 0xb70040, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x514bb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x514bb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x514bb9` | **CBRANCH** | `` | `(ram, 0x514bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x514bbb` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 17 | `0x514bbb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x514bbe` | **BRANCH** | `` | `(ram, 0x514bc3, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x514bc0` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x514bc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x514bc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 22 | `0x514bc3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x514bcf` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(ram, 0xb70034, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x514bd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x514bd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x514bda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x514bda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x514bdd` | **FLOAT_ABS** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4)` | Floating-point absolute value |
| | | | | | |
| 29 | `0x514beb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (unique, 0x100000e4, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x514bee` | **CBRANCH** | `` | `(ram, 0x514c26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x514bf6` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(ram, 0xb70038, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x514bfa` | **FLOAT_ABS** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4)` | Floating-point absolute value |
| | | | | | |
| 33 | `0x514c04` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (unique, 0x100000f8, 4)` | Floating-point less-than |
| | | | | | |
| 34 | `0x514c07` | **CBRANCH** | `` | `(ram, 0x514c26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x514c0f` | **FLOAT_SUB** | `(unique, 0x10000108, 4)` | `(ram, 0xb7003c, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x514c13` | **FLOAT_ABS** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4)` | Floating-point absolute value |
| | | | | | |
| 37 | `0x514c1d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (unique, 0x1000010c, 4)` | Floating-point less-than |
| | | | | | |
| 38 | `0x514c20` | **CBRANCH** | `` | `(ram, 0x514d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x514c34` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x514c39` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x514c3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x514c48` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x514c50` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 44 | `0x514c50` | **INDIRECT** | `(ram, 0xb70028, 4)` | `(ram, 0xb70028, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x514c50` | **INDIRECT** | `(ram, 0xb7002c, 4)` | `(ram, 0xb7002c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x514c50` | **INDIRECT** | `(ram, 0xb70030, 4)` | `(ram, 0xb70030, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x514c50` | **INDIRECT** | `(ram, 0xb70034, 4)` | `(ram, 0xb70034, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x514c50` | **INDIRECT** | `(ram, 0xb70038, 4)` | `(ram, 0xb70038, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x514c50` | **INDIRECT** | `(ram, 0xb7003c, 4)` | `(ram, 0xb7003c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x514c50` | **INDIRECT** | `(ram, 0xb70040, 4)` | `(ram, 0xb70040, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x514c50` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x514c50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x514c50` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x514c50` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x514c50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x514c58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x514c5a` | **CBRANCH** | `` | `(ram, 0x514cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x514c69` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x514c69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x514c69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x514c6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x514c6e` | **COPY** | `(ram, 0xb70030, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x514c74` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 64 | `0x514c77` | **CBRANCH** | `` | `(ram, 0x514c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x514c79` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 66 | `0x514c7c` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22, 4)` | Integer addition |
| 67 | `0x514c7c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x514c7c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x514c7c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x514c7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x514c80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 72 | `0x514c80` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x514c80` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000127, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x514c87` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x514c87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x514c87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x514c8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x514c8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x514c8d` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 80 | `0x514c8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x514c8d` | **FLOAT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 82 | `0x514c8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x514c96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x514c96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x514c99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 86 | `0x514c99` | **FLOAT_SUB** | `(unique, 0x1000005d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x514ca3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42f00000, 4), (unique, 0x1000005d, 4)` | Floating-point less-than |
| | | | | | |
| 88 | `0x514ca6` | **CBRANCH** | `` | `(ram, 0x514cd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x514ca8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x514ca8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x514cab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x514cab` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 93 | `0x514cab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x514cb6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42f00000, 4), (unique, 0x10000071, 4)` | Floating-point less-than |
| | | | | | |
| 95 | `0x514cb9` | **CBRANCH** | `` | `(ram, 0x514cd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x514cbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x514cbd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 98 | `0x514cc0` | **CBRANCH** | `` | `(ram, 0x514cc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x514cc2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 100 | `0x514cc5` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 101 | `0x514cc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x514cc5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x514cc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x514cc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x514cc8` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 106 | `0x514cc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x514cd1` | **BRANCH** | `` | `(ram, 0x514cdd, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x514cd7` | **COPY** | `(ram, 0xb70028, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x514cdd` | **MULTIEQUAL** | `(ram, 0xb70028, 4)` | `(unique, 0x10000085, 4), (ram, 0xb70028, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x514ce4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb70028, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 111 | `0x514cef` | **CBRANCH** | `` | `(ram, 0x514cfb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x514cf1` | **COPY** | `(ram, 0xb70028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x514cfb` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 114 | `0x514cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x514cfb` | **MULTIEQUAL** | `(ram, 0xb70028, 4)` | `(ram, 0xb70028, 4), (ram, 0xb70028, 4), (ram, 0xb70028, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x514cfb` | **MULTIEQUAL** | `(ram, 0xb7002c, 4)` | `(ram, 0xb7002c, 4), (unique, 0x10000051, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x514cfb` | **MULTIEQUAL** | `(ram, 0xb70030, 4)` | `(ram, 0xb70030, 4), (ram, 0xb70030, 4), (ram, 0xb70030, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x514cfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x514cfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x514d00` | **CBRANCH** | `` | `(ram, 0x514d07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x514d02` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 122 | `0x514d02` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x514d05` | **BRANCH** | `` | `(ram, 0x514d0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x514d07` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x514d07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x514d0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 127 | `0x514d0a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x514d12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x514d12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x514d1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x514d1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x514d23` | **MULTIEQUAL** | `(ram, 0xb70028, 4)` | `(ram, 0xb70028, 4), (ram, 0xb70028, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x514d23` | **MULTIEQUAL** | `(ram, 0xb7002c, 4)` | `(ram, 0xb7002c, 4), (ram, 0xb7002c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x514d23` | **MULTIEQUAL** | `(ram, 0xb70030, 4)` | `(ram, 0xb70030, 4), (ram, 0xb70030, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x514d23` | **MULTIEQUAL** | `(ram, 0xb70034, 4)` | `(ram, 0xb70034, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x514d23` | **MULTIEQUAL** | `(ram, 0xb70038, 4)` | `(ram, 0xb70038, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x514d23` | **MULTIEQUAL** | `(ram, 0xb7003c, 4)` | `(ram, 0xb7003c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x514d23` | **MULTIEQUAL** | `(ram, 0xb70040, 4)` | `(ram, 0xb70040, 4), (ram, 0xb70040, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x514d27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x514d2b` | **CBRANCH** | `` | `(ram, 0x514d39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x514d2d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7002c, 4)` | P-code operation |
| | | | | | |
| 142 | `0x514d36` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 143 | `0x514d36` | **COPY** | `(ram, 0xb70028, 4)` | `(ram, 0xb70028, 4)` | Direct copy/assignment of a value |
| 144 | `0x514d36` | **COPY** | `(ram, 0xb7002c, 4)` | `(ram, 0xb7002c, 4)` | Direct copy/assignment of a value |
| 145 | `0x514d36` | **COPY** | `(ram, 0xb70030, 4)` | `(ram, 0xb70030, 4)` | Direct copy/assignment of a value |
| 146 | `0x514d36` | **COPY** | `(ram, 0xb70034, 4)` | `(ram, 0xb70034, 4)` | Direct copy/assignment of a value |
| 147 | `0x514d36` | **COPY** | `(ram, 0xb70038, 4)` | `(ram, 0xb70038, 4)` | Direct copy/assignment of a value |
| 148 | `0x514d36` | **COPY** | `(ram, 0xb7003c, 4)` | `(ram, 0xb7003c, 4)` | Direct copy/assignment of a value |
| 149 | `0x514d36` | **COPY** | `(ram, 0xb70040, 4)` | `(ram, 0xb70040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x514d39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x514d3c` | **CBRANCH** | `` | `(ram, 0x514d4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x514d3e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb70030, 4)` | P-code operation |
| | | | | | |
| 153 | `0x514d47` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 154 | `0x514d47` | **COPY** | `(ram, 0xb70028, 4)` | `(ram, 0xb70028, 4)` | Direct copy/assignment of a value |
| 155 | `0x514d47` | **COPY** | `(ram, 0xb7002c, 4)` | `(ram, 0xb7002c, 4)` | Direct copy/assignment of a value |
| 156 | `0x514d47` | **COPY** | `(ram, 0xb70030, 4)` | `(ram, 0xb70030, 4)` | Direct copy/assignment of a value |
| 157 | `0x514d47` | **COPY** | `(ram, 0xb70034, 4)` | `(ram, 0xb70034, 4)` | Direct copy/assignment of a value |
| 158 | `0x514d47` | **COPY** | `(ram, 0xb70038, 4)` | `(ram, 0xb70038, 4)` | Direct copy/assignment of a value |
| 159 | `0x514d47` | **COPY** | `(ram, 0xb7003c, 4)` | `(ram, 0xb7003c, 4)` | Direct copy/assignment of a value |
| 160 | `0x514d47` | **COPY** | `(ram, 0xb70040, 4)` | `(ram, 0xb70040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x514d4a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb70028, 4)` | P-code operation |
| | | | | | |
| 162 | `0x514d53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 163 | `0x514d53` | **COPY** | `(ram, 0xb70028, 4)` | `(ram, 0xb70028, 4)` | Direct copy/assignment of a value |
| 164 | `0x514d53` | **COPY** | `(ram, 0xb7002c, 4)` | `(ram, 0xb7002c, 4)` | Direct copy/assignment of a value |
| 165 | `0x514d53` | **COPY** | `(ram, 0xb70030, 4)` | `(ram, 0xb70030, 4)` | Direct copy/assignment of a value |
| 166 | `0x514d53` | **COPY** | `(ram, 0xb70034, 4)` | `(ram, 0xb70034, 4)` | Direct copy/assignment of a value |
| 167 | `0x514d53` | **COPY** | `(ram, 0xb70038, 4)` | `(ram, 0xb70038, 4)` | Direct copy/assignment of a value |
| 168 | `0x514d53` | **COPY** | `(ram, 0xb7003c, 4)` | `(ram, 0xb7003c, 4)` | Direct copy/assignment of a value |
| 169 | `0x514d53` | **COPY** | `(ram, 0xb70040, 4)` | `(ram, 0xb70040, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |