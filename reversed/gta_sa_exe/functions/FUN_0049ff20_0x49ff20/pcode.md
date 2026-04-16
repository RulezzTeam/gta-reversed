# P-code Listing: `FUN_0049ff20`

> **Function:** `FUN_0049ff20` | **Entry:** `0x49ff20` | **Total ops:** 256

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49ff2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x49ff2a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x49ff2a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x49ff2a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x49ff2a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x49ff2a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x49ff2a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x49ff2a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x49ff2a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x49ff2a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x49ff2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x49ff2f` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 12 | `0x49ff2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x49ff2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x49ff38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x49ff3a` | **CBRANCH** | `` | `(ram, 0x49ff54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x49ff3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| 17 | `0x49ff3e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x49ff3e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x49ff3e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x49ff3e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x49ff3e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x49ff3e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x49ff3e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x49ff3e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x49ff3e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x49ff3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x49ff43` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 28 | `0x49ff43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x49ff43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x49ff4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x49ff4e` | **CBRANCH** | `` | `(ram, 0x4a0164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x49ff54` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x49ff54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x49ff54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x49ff54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x49ff54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x49ff54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x49ff54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x49ff54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x49ff58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 43 | `0x49ff58` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x49ff58` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x49ff58` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x49ff58` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x49ff58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x49ff58` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x49ff58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x49ff58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x49ff58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x49ff58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x49ff67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x49ff69` | **CBRANCH** | `` | `(ram, 0x49ff70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x49ff6b` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 56 | `0x49ff6b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x49ff6e` | **BRANCH** | `` | `(ram, 0x49ff75, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x49ff70` | **PTRSUB** | `(unique, 0x10000285, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x49ff70` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x49ff75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 61 | `0x49ff75` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x49ff77` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x49ff7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x49ff7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x49ff7e` | **FLOAT_SUB** | `(unique, 0x100000ef, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x49ff82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x49ff82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x49ff85` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x49ff8b` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x49ff8f` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000ef, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x49ff91` | **FLOAT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000bf, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x49ff95` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000067, 4), (unique, 0x10000067, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x49ff97` | **FLOAT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (unique, 0x100000b7, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x49ff9f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008b, 4), (const, 0x441c4000, 4)` | Floating-point less-than |
| 75 | `0x49ff9f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000008b, 4), (const, 0x441c4000, 4)` | Floating-point equality comparison |
| | | | | | |
| 76 | `0x49ffa7` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x49ffaa` | **CBRANCH** | `` | `(ram, 0x4a0162, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x49ffb8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008b, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 79 | `0x49ffbb` | **CBRANCH** | `` | `(ram, 0x49ffd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x49ffc7` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 81 | `0x49ffc7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x49ffc7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x49ffc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x49ffca` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 85 | `0x49ffcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000117, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x49ffcc` | **INT_AND** | `(unique, 0x1000010b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 87 | `0x49ffce` | **BRANCH** | `` | `(ram, 0x49fff1, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x49ffd8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008b, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 89 | `0x49ffdb` | **CBRANCH** | `` | `(ram, 0x49ffe1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x49ffdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x49ffdf` | **CBRANCH** | `` | `(ram, 0x49fff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x49ffe9` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 93 | `0x49ffe9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x49ffe9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x49ffe9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x49ffec` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 97 | `0x49ffee` | **INT_AND** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x49fff1` | **CBRANCH** | `` | `(ram, 0x4a0164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 99 | `0x49fff1` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(unique, 0x1000010b, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x4a001b` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3cf5c28f, 4), (const, 0x3db...` | Direct function call |
| 101 | `0x4a001b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4a001b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4a001b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4a001b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4a001b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4a001b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4a001b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4a001b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4a001b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4a001b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x4a0028` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x4a0030` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 113 | `0x4a0030` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4a0030` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4a0030` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4a0030` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4a0030` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4a0030` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4a0030` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4a0030` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4a0030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4a0030` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4a0030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4a0030` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4a0030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4a0030` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4a0030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4a0030` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4a0030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4a0030` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4a0030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4a0030` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4a0030` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x4a0039` | **INT2FLOAT** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 135 | `0x4a003d` | **FLOAT_MULT** | `(unique, 0x1000014f, 4)` | `(unique, 0x10000163, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x4a0043` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x1000014f, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x4a0049` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0x3cf5c28f, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x4a0053` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 139 | `0x4a0053` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4a0053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4a0056` | **FLOAT_MULT** | `(unique, 0x1000016b, 4)` | `(unique, 0xa900, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x4a0060` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 143 | `0x4a0060` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4a0060` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4a0060` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4a0060` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4a0060` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4a0060` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4a0060` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4a0060` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4a0060` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4a0060` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000157, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x4a0069` | **INT2FLOAT** | `(unique, 0x10000187, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 154 | `0x4a006d` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000187, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x4a0073` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000016b, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x4a007b` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 157 | `0x4a007b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x4a007b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4a007e` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0xa900, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x4a0088` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 161 | `0x4a0088` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4a0088` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4a0088` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4a0088` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4a0088` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4a0088` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4a0088` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000017f, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4a0088` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4a0088` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4a0088` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x4a0091` | **INT2FLOAT** | `(unique, 0x100001ab, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 172 | `0x4a0095` | **FLOAT_MULT** | `(unique, 0x1000019f, 4)` | `(unique, 0x100001ab, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x4a009b` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (unique, 0x1000018f, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x4a00a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 175 | `0x4a00a3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4a00a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4a00a3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4a00a3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4a00a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4a00a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4a00a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4a00a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001a3, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4a00a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4a00a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x4a00b0` | **INT2FLOAT** | `(unique, 0x10000263, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 186 | `0x4a00b8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x4a00bc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x4a00c0` | **FLOAT_MULT** | `(unique, 0x1000024f, 4)` | `(unique, 0x10000263, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x4a00c6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x4a00ca` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(unique, 0x1000024f, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x4a00d0` | **FLOAT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x10000253, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x4a00da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 193 | `0x4a00da` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4a00da` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4a00da` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4a00da` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4a00da` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4a00da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4a00da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4a00da` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4a00da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000257, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4a00da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x4a00e3` | **INT2FLOAT** | `(unique, 0x100001d7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 204 | `0x4a00e7` | **FLOAT_MULT** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001d7, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x4a00ed` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x4a00f3` | **FLOAT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bf, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x4a00f7` | **FLOAT_SUB** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001c3, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 208 | `0x4a0101` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 209 | `0x4a0101` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4a0101` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4a0101` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4a0101` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001c7, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4a0101` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4a0101` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4a0101` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4a0101` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4a0101` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4a0101` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x4a010a` | **INT2FLOAT** | `(unique, 0x1000020b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 220 | `0x4a0116` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x1000020b, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x4a0121` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x4a0126` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001ef, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x4a0134` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x4a0138` | **FLOAT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001f3, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x4a013d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x4a0141` | **FLOAT_SUB** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f7, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 227 | `0x4a014c` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 228 | `0x4a014c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4a014c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4a014c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4a014c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4a014c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001fb, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4a014c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4a014c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4a014c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4a014c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4a014c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x4a0151` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 239 | `0x4a0151` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x4a0152` | **CBRANCH** | `` | `(ram, 0x4a0030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x4a015f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 242 | `0x4a015f` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 243 | `0x4a015f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 244 | `0x4a015f` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x4a0164` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4a0164` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x4a0164` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x4a0168` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 249 | `0x4a0168` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 250 | `0x4a0168` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 251 | `0x4a0168` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 252 | `0x4a0168` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 253 | `0x4a0168` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 254 | `0x4a0168` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 255 | `0x4a0168` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |