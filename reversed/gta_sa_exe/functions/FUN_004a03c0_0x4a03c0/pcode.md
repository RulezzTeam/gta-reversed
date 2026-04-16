# P-code Listing: `FUN_004a03c0`

> **Function:** `FUN_004a03c0` | **Entry:** `0x4a03c0` | **Total ops:** 256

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
| 0 | `0x4a03ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x4a03ca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4a03ca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4a03ca` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4a03ca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4a03ca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4a03ca` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4a03ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4a03ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4a03ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4a03ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x4a03cf` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 12 | `0x4a03cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4a03cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4a03d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4a03da` | **CBRANCH** | `` | `(ram, 0x4a03f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4a03de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| 17 | `0x4a03de` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4a03de` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4a03de` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4a03de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4a03de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4a03de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4a03de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4a03de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4a03de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4a03de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x4a03e3` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 28 | `0x4a03e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x4a03e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4a03ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4a03ee` | **CBRANCH** | `` | `(ram, 0x4a0604, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4a03f4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4a03f4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4a03f4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4a03f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4a03f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4a03f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4a03f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4a03f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4a03f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4a03f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x4a03f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 43 | `0x4a03f8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4a03f8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4a03f8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4a03f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4a03f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4a03f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4a03f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4a03f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4a03f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4a03f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4a0407` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x4a0409` | **CBRANCH** | `` | `(ram, 0x4a0410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4a040b` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 56 | `0x4a040b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4a040e` | **BRANCH** | `` | `(ram, 0x4a0415, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x4a0410` | **PTRSUB** | `(unique, 0x10000285, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a0410` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4a0415` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 61 | `0x4a0415` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x4a0417` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x4a041b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4a041b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x4a041e` | **FLOAT_SUB** | `(unique, 0x100000ef, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x4a0422` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4a0422` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x4a0425` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x4a042b` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x4a042f` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000ef, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x4a0431` | **FLOAT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000bf, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x4a0435` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000067, 4), (unique, 0x10000067, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x4a0437` | **FLOAT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (unique, 0x100000b7, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x4a043f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008b, 4), (const, 0x441c4000, 4)` | Floating-point less-than |
| 75 | `0x4a043f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000008b, 4), (const, 0x441c4000, 4)` | Floating-point equality comparison |
| | | | | | |
| 76 | `0x4a0447` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x4a044a` | **CBRANCH** | `` | `(ram, 0x4a0602, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4a0458` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008b, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 79 | `0x4a045b` | **CBRANCH** | `` | `(ram, 0x4a0470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4a0467` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 81 | `0x4a0467` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x4a0467` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4a0467` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4a046a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 85 | `0x4a046c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000117, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x4a046c` | **INT_AND** | `(unique, 0x1000010b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 87 | `0x4a046e` | **BRANCH** | `` | `(ram, 0x4a0491, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x4a0478` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008b, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 89 | `0x4a047b` | **CBRANCH** | `` | `(ram, 0x4a0481, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4a047d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x4a047f` | **CBRANCH** | `` | `(ram, 0x4a0497, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x4a0489` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 93 | `0x4a0489` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x4a0489` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x4a0489` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4a048c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 97 | `0x4a048e` | **INT_AND** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x4a0491` | **CBRANCH** | `` | `(ram, 0x4a0604, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4a0491` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(unique, 0x1000010b, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x4a04bb` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3e800000, 4), (const, 0x3df...` | Direct function call |
| 101 | `0x4a04bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4a04bb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4a04bb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4a04bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4a04bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4a04bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4a04bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4a04bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4a04bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4a04bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x4a04c8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x4a04d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 113 | `0x4a04d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4a04d0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4a04d0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4a04d0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4a04d0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4a04d0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4a04d0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4a04d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4a04d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4a04d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4a04d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4a04d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4a04d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4a04d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4a04d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4a04d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4a04d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4a04d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4a04d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4a04d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4a04d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x4a04d9` | **INT2FLOAT** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 135 | `0x4a04dd` | **FLOAT_MULT** | `(unique, 0x1000014f, 4)` | `(unique, 0x10000163, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x4a04e3` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x1000014f, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x4a04e9` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0x3cf5c28f, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x4a04f3` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 139 | `0x4a04f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4a04f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4a04f6` | **FLOAT_MULT** | `(unique, 0x1000016b, 4)` | `(unique, 0xa900, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x4a0500` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 143 | `0x4a0500` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4a0500` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4a0500` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4a0500` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4a0500` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000157, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x4a0509` | **INT2FLOAT** | `(unique, 0x10000187, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 154 | `0x4a050d` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000187, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x4a0513` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000016b, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x4a051b` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 157 | `0x4a051b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x4a051b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4a051e` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0xa900, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x4a0528` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 161 | `0x4a0528` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4a0528` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4a0528` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4a0528` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4a0528` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4a0528` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4a0528` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000017f, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4a0528` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4a0528` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4a0528` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x4a0531` | **INT2FLOAT** | `(unique, 0x100001ab, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 172 | `0x4a0535` | **FLOAT_MULT** | `(unique, 0x1000019f, 4)` | `(unique, 0x100001ab, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x4a053b` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (unique, 0x1000018f, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x4a0543` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 175 | `0x4a0543` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4a0543` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4a0543` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4a0543` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4a0543` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4a0543` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4a0543` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4a0543` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001a3, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4a0543` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4a0543` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x4a0550` | **INT2FLOAT** | `(unique, 0x10000263, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 186 | `0x4a0558` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x4a055c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x4a0560` | **FLOAT_MULT** | `(unique, 0x1000024f, 4)` | `(unique, 0x10000263, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x4a0566` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x4a056a` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(unique, 0x1000024f, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x4a0570` | **FLOAT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x10000253, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x4a057a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 193 | `0x4a057a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4a057a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4a057a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4a057a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4a057a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4a057a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4a057a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4a057a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4a057a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000257, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4a057a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x4a0583` | **INT2FLOAT** | `(unique, 0x100001d7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 204 | `0x4a0587` | **FLOAT_MULT** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001d7, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x4a058d` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x4a0593` | **FLOAT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bf, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x4a0597` | **FLOAT_SUB** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001c3, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 208 | `0x4a05a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 209 | `0x4a05a1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4a05a1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4a05a1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4a05a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001c7, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4a05a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4a05a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4a05a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4a05a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4a05a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4a05a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x4a05aa` | **INT2FLOAT** | `(unique, 0x1000020b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 220 | `0x4a05b6` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x1000020b, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x4a05c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x4a05c6` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001ef, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x4a05d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x4a05d8` | **FLOAT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001f3, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x4a05dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x4a05e1` | **FLOAT_SUB** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f7, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 227 | `0x4a05ec` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 228 | `0x4a05ec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4a05ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4a05ec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4a05ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4a05ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001fb, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4a05ec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4a05ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4a05ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4a05ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4a05ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x4a05f1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 239 | `0x4a05f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x4a05f2` | **CBRANCH** | `` | `(ram, 0x4a04d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x4a05ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 242 | `0x4a05ff` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 243 | `0x4a05ff` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 244 | `0x4a05ff` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x4a0604` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4a0604` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x4a0604` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x4a0608` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 249 | `0x4a0608` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 250 | `0x4a0608` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 251 | `0x4a0608` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 252 | `0x4a0608` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 253 | `0x4a0608` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 254 | `0x4a0608` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 255 | `0x4a0608` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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