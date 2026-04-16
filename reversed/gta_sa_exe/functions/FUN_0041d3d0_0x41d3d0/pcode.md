# P-code Listing: `FUN_0041d3d0`

> **Function:** `FUN_0041d3d0` | **Entry:** `0x41d3d0` | **Total ops:** 203

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41d3d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 1 | `0x41d3dc` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 2 | `0x41d3dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x41d3dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x41d3e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x41d3e9` | **CBRANCH** | `` | `(ram, 0x41d4c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x41d3ef` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x41d3ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x41d3ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x41d3f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x41d3f4` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x41d3f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x41d3f7` | **CBRANCH** | `` | `(ram, 0x41d3fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x41d3f9` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x41d3f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x41d3fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x41d3fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x41d403` | **CALL** | `(unique, 0x100003da, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 18 | `0x41d403` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x41d408` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x41d40a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 21 | `0x41d40a` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x41d40e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x41d40e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x41d413` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x41d413` | **FLOAT_SUB** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 26 | `0x41d413` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x41d416` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x41d416` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x41d419` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x41d419` | **FLOAT_SUB** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 31 | `0x41d419` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x41d41e` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000ad, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x41d422` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000d5, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x41d424` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000a5, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x41d428` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000055, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x41d42a` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x10000075, 4), (unique, 0x1000009d, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x41d42c` | **FLOAT_SQRT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000079, 4)` | Floating-point square root |
| | | | | | |
| 38 | `0x41d438` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 39 | `0x41d444` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x41d446` | **CBRANCH** | `` | `(ram, 0x41d48a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x41d448` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000081, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 42 | `0x41d453` | **CBRANCH** | `` | `(ram, 0x41d461, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x41d455` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 44 | `0x41d455` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xf, 1)` | Store value to memory address |
| 45 | `0x41d455` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x41d45c` | **BRANCH** | `` | `(ram, 0x41d596, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x41d465` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000081, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| | | | | | |
| 48 | `0x41d470` | **CBRANCH** | `` | `(ram, 0x41d47e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x41d472` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 50 | `0x41d472` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x16, 1)` | Store value to memory address |
| 51 | `0x41d472` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x41d479` | **BRANCH** | `` | `(ram, 0x41d596, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x41d47e` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 54 | `0x41d47e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x19, 1)` | Store value to memory address |
| 55 | `0x41d47e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x41d485` | **BRANCH** | `` | `(ram, 0x41d596, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x41d48a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000081, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x41d495` | **CBRANCH** | `` | `(ram, 0x41d4a3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x41d497` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 60 | `0x41d497` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 61 | `0x41d497` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x41d49e` | **BRANCH** | `` | `(ram, 0x41d596, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x41d4a7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000081, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| | | | | | |
| 64 | `0x41d4b2` | **CBRANCH** | `` | `(ram, 0x41d47e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x41d4b4` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 66 | `0x41d4b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 1)` | Store value to memory address |
| 67 | `0x41d4b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x41d4bb` | **BRANCH** | `` | `(ram, 0x41d596, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x41d4c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 70 | `0x41d4c7` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 71 | `0x41d4c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x41d4c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x41d4cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x41d4d0` | **CBRANCH** | `` | `(ram, 0x41d596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x41d4d6` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x41d4d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x41d4d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x41d4d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x41d4db` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 80 | `0x41d4db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x41d4de` | **CBRANCH** | `` | `(ram, 0x41d4e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x41d4e0` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x41d4e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x41d4e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x41d4e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x41d4ea` | **CALL** | `(unique, 0x100003b6, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 87 | `0x41d4ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x41d4ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x41d4f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 90 | `0x41d4f1` | **FLOAT_SUB** | `(unique, 0x10000131, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 91 | `0x41d4f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x41d4f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x41d4fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x41d4fa` | **FLOAT_SUB** | `(unique, 0x100001b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 95 | `0x41d4fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x41d4fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x41d4fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x41d500` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x41d500` | **FLOAT_SUB** | `(unique, 0x10000189, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 100 | `0x41d500` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x41d505` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(unique, 0x10000189, 4), (unique, 0x10000189, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x41d509` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001b1, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x41d50b` | **FLOAT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x1000019d, 4), (unique, 0x10000181, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x41d50f` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000131, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x41d511` | **FLOAT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000179, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x41d513` | **FLOAT_SQRT** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000155, 4)` | Floating-point square root |
| | | | | | |
| 107 | `0x41d51f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 108 | `0x41d52b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x41d52d` | **CBRANCH** | `` | `(ram, 0x41d55f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x41d52f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015d, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 111 | `0x41d53a` | **CBRANCH** | `` | `(ram, 0x41d545, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x41d53c` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 113 | `0x41d53c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1b, 1)` | Store value to memory address |
| 114 | `0x41d53c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x41d543` | **BRANCH** | `` | `(ram, 0x41d596, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x41d549` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015d, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| | | | | | |
| 117 | `0x41d554` | **CBRANCH** | `` | `(ram, 0x41d58f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x41d556` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 119 | `0x41d556` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1e, 1)` | Store value to memory address |
| 120 | `0x41d556` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x41d55d` | **BRANCH** | `` | `(ram, 0x41d596, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x41d55f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015d, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| | | | | | |
| 123 | `0x41d56a` | **CBRANCH** | `` | `(ram, 0x41d575, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x41d56c` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 125 | `0x41d56c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 126 | `0x41d56c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x41d573` | **BRANCH** | `` | `(ram, 0x41d596, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x41d579` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015d, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| | | | | | |
| 129 | `0x41d584` | **CBRANCH** | `` | `(ram, 0x41d58f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x41d586` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 131 | `0x41d586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x12, 1)` | Store value to memory address |
| 132 | `0x41d586` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x41d58d` | **BRANCH** | `` | `(ram, 0x41d596, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x41d58f` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 135 | `0x41d58f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x22, 1)` | Store value to memory address |
| 136 | `0x41d58f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x41d59a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 138 | `0x41d5a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x41d5a4` | **CBRANCH** | `` | `(ram, 0x41d64d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x41d5ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 141 | `0x41d5b1` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 142 | `0x41d5b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x41d5b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x41d5b4` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 145 | `0x41d5b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x41d5b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x41d5b7` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 148 | `0x41d5b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x41d5ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x41d5c1` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x41d5c5` | **FLOAT_MULT** | `(unique, 0x1000026d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x41d5c7` | **FLOAT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x1000026d, 4), (unique, 0x10000259, 4)` | Floating-point addition |
| | | | | | |
| 153 | `0x41d5cb` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x41d5cd` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000251, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x41d5cf` | **FLOAT_SQRT** | `(unique, 0x10000231, 4)` | `(unique, 0x10000229, 4)` | Floating-point square root |
| | | | | | |
| 156 | `0x41d5d7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000231, 4), (const, 0x3d8f5c29, 4)` | Floating-point less-than |
| | | | | | |
| 157 | `0x41d5e2` | **CBRANCH** | `` | `(ram, 0x41d64d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x41d5e4` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 159 | `0x41d5e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x41d5e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x41d5e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x41d5e9` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 163 | `0x41d5e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x41d5ec` | **CBRANCH** | `` | `(ram, 0x41d5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x41d5ee` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 166 | `0x41d5ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x41d5f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x41d5f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x41d5f8` | **CALL** | `(unique, 0x1000040a, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 170 | `0x41d5f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x41d5fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x41d5ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 173 | `0x41d5ff` | **FLOAT_SUB** | `(unique, 0x1000029d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 174 | `0x41d604` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x41d604` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x41d607` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x41d607` | **FLOAT_SUB** | `(unique, 0x10000321, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 178 | `0x41d607` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x41d60a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x41d60a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x41d60d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x41d60d` | **FLOAT_SUB** | `(unique, 0x100002f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 183 | `0x41d60d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x41d612` | **FLOAT_MULT** | `(unique, 0x100002f1, 4)` | `(unique, 0x100002f9, 4), (unique, 0x100002f9, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x41d616` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000321, 4), (unique, 0x10000321, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x41d618` | **FLOAT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x1000030d, 4), (unique, 0x100002f1, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x41d61c` | **FLOAT_MULT** | `(unique, 0x100002bd, 4)` | `(unique, 0x1000029d, 4), (unique, 0x1000029d, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x41d61e` | **FLOAT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100002e9, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x41d620` | **FLOAT_SQRT** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002c1, 4)` | Floating-point square root |
| | | | | | |
| 190 | `0x41d628` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002c9, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| | | | | | |
| 191 | `0x41d633` | **CBRANCH** | `` | `(ram, 0x41d64d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x41d635` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 193 | `0x41d635` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x41d635` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x41d63b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x9, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 196 | `0x41d640` | **CBRANCH** | `` | `(ram, 0x41d647, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x41d642` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x41d647` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 199 | `0x41d647` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 200 | `0x41d647` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x41d647` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x41d652` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |