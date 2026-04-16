# P-code Listing: `FUN_005ddeb0`

> **Function:** `FUN_005ddeb0` | **Entry:** `0x5ddeb0` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_005ddeb0` | `0x5ddeb0` | — | [method.md](../FUN_005ddeb0_0x5ddeb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| byte * | byte | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ddeba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5ddec3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5ddecb` | **CBRANCH** | `` | `(ram, 0x5de02f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5dded3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 4 | `0x5dded3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5dded8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5ddeda` | **CBRANCH** | `` | `(ram, 0x5de02f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5ddee0` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 8 | `0x5ddee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x5ddee0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5ddee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5ddee9` | **CBRANCH** | `` | `(ram, 0x5de02f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5ddeef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5ddef2` | **CBRANCH** | `` | `(ram, 0x5de02f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5ddef8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5ddefb` | **CBRANCH** | `` | `(ram, 0x5de02f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5ddf04` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 17 | `0x5ddf04` | **CBRANCH** | `` | `(ram, 0x5de02f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5ddf0a` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 19 | `0x5ddf0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x5ddf0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 21 | `0x5ddf0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5ddf11` | **CBRANCH** | `` | `(ram, 0x5de02f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5ddf17` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x7ac, 4)` | Integer addition |
| 24 | `0x5ddf17` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5ddf1f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 26 | `0x5ddf1f` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5ddf24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 28 | `0x5ddf24` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5ddf24` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000098, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5ddf24` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x5ddf26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x5ddf28` | **CBRANCH** | `` | `(ram, 0x5ddf49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5ddf2a` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 34 | `0x5ddf2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x5ddf2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5ddf30` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 37 | `0x5ddf30` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 38 | `0x5ddf38` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x5ddf3b` | **CBRANCH** | `` | `(ram, 0x5ddf49, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5ddf3e` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0x1c, 4)` | Direct function call |
| 41 | `0x5ddf3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5ddf43` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x5ddf43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5ddf49` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5ddf49` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5ddf4c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x5ddf4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5ddf4d` | **CBRANCH** | `` | `(ram, 0x5ddf24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5ddf4f` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 50 | `0x5ddf4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x5ddf4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5ddf55` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 53 | `0x5ddf55` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 54 | `0x5ddf5d` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x5ddf60` | **CBRANCH** | `` | `(ram, 0x5de02f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5ddf66` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5ddf70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 58 | `0x5ddf70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5ddf70` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5ddf70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x5ddf72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x5ddf74` | **CBRANCH** | `` | `(ram, 0x5ddf83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5ddf76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x5ddf7b` | **CBRANCH** | `` | `(ram, 0x5ddf83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5ddf7b` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x5ddf83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x5ddf85` | **CBRANCH** | `` | `(ram, 0x5de032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5ddf85` | **COPY** | `(unique, 0x1000009c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5ddf8b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x5ddf8b` | **MULTIEQUAL** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5ddf8b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5ddf8c` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5ddf92` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 74 | `0x5ddf92` | **CBRANCH** | `` | `(ram, 0x5ddf70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5ddf98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x5ddf9b` | **CBRANCH** | `` | `(ram, 0x5de023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5ddfa5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x7ac, 4)` | Integer addition |
| 78 | `0x5ddfa5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 79 | `0x5ddfa5` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 80 | `0x5ddfa5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5ddfaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 82 | `0x5ddfaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x5ddfb1` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 84 | `0x5ddfb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x5ddfb6` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 86 | `0x5ddfb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x5ddfb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5ddfbc` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 89 | `0x5ddfbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x5ddfbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5ddfc2` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x5ddfc7` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 93 | `0x5ddfc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 94 | `0x5ddfc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5ddfc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5ddfd2` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x493e0, 4)` | Integer addition |
| | | | | | |
| 97 | `0x5ddfd7` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4), (const, 0x54c, 4)` | Integer addition |
| 98 | `0x5ddfd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 99 | `0x5ddfd7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5ddfd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5ddfdd` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 102 | `0x5ddfdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x5ddfdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x5ddfe8` | **INT_OR** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 105 | `0x5ddfea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x5ddfec` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 107 | `0x5ddfec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 108 | `0x5ddfec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5ddfec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5ddff2` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(stack, 0x4, 4), (const, 0x790, 4)` | Integer addition |
| 111 | `0x5ddff2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e99999...` | Store value to memory address |
| 112 | `0x5ddff2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5ddff2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5ddffc` | **CBRANCH** | `` | `(ram, 0x5de013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x5ddffe` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x4a6, 4)` | Integer addition |
| 116 | `0x5ddffe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 2)` | Store value to memory address |
| 117 | `0x5ddffe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5ddffe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5de007` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 120 | `0x5de007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x5de007` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x5de00d` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x42c, 4)` | Integer addition |
| 123 | `0x5de00d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x5de00d` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 125 | `0x5de00d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 126 | `0x5de00d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5de00d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5de013` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0x7a8, 4)` | Integer addition |
| 129 | `0x5de013` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x5de013` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5de013` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5de019` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x5de01b` | **CBRANCH** | `` | `(ram, 0x5de023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x5de01e` | **CALL** | `` | `(ram, 0x5ddeb0, 8), (stack, 0x4, 4)` | Direct function call |
| 135 | `0x5de01e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x5de023` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x5de026` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x5de02c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 139 | `0x5de02c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5de02f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x5de032` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 142 | `0x5de032` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 143 | `0x5de032` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5de039` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x5de039` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 146 | `0x5de039` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 147 | `0x5de039` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |