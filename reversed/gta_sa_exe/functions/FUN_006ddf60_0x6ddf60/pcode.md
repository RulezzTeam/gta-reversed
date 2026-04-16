# P-code Listing: `FUN_006ddf60`

> **Function:** `FUN_006ddf60` | **Entry:** `0x6ddf60` | **Total ops:** 598

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0040f5e0` | `0x40f5e0` | — | [method.md](../FUN_0040f5e0_0x40f5e0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ddf69` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6ddf69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6ddf69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6ddf6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6ddf6e` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5 | `0x6ddf6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6ddf71` | **CBRANCH** | `` | `(ram, 0x6ddf76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6ddf73` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x6ddf73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6ddf76` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x6ddf7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6ddf7d` | **CBRANCH** | `` | `(ram, 0x6ddf84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6ddf7f` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 13 | `0x6ddf7f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6ddf82` | **BRANCH** | `` | `(ram, 0x6ddf89, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x6ddf84` | **PTRSUB** | `(unique, 0x10000345, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ddf84` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6ddf89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x6ddf89` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x6ddf8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 20 | `0x6ddf8b` | **FLOAT_SUB** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x6ddf8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6ddf8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x6ddf90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6ddf90` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x6ddf90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6ddf93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6ddf93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x6ddf96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6ddf96` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 30 | `0x6ddf96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6ddf9b` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000090, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x6ddf9f` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000b8, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x6ddfa1` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x100000a4, 4), (unique, 0x10000088, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x6ddfa5` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000048, 4), (unique, 0x10000048, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x6ddfa7` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000080, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x6ddfb5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006c, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 37 | `0x6ddfba` | **CBRANCH** | `` | `(ram, 0x6de236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6ddfc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 39 | `0x6ddfc5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6ddfc5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x6ddfca` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 69 | `0x6ddfca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x6ddfca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6ddfcd` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x6ddfcd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6ddfcd` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x6ddfcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6ddfd1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6ddfd9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 77 | `0x6ddfd9` | **CBRANCH** | `` | `(ram, 0x6de233, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6ddfd9` | **COPY** | `(unique, 0x10000335, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x6ddfe0` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 80 | `0x6ddfe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x6ddfe0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6ddfe0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6ddfe0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000335, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6ddfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6ddfe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x6ddfe3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 115 | `0x6ddfe3` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 116 | `0x6ddfe3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 117 | `0x6ddfe3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6ddfe8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x6ddff2` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7f00, 4), (unique, 0x17100...` | Direct function call |
| 120 | `0x6ddff2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6ddff2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x6ddff7` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 151 | `0x6ddff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x6ddff7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6ddffa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x6de003` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x6de008` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 156 | `0x6de008` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6de008` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x6de00d` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 187 | `0x6de00d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x6de00d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6de010` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 190 | `0x6de010` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 191 | `0x6de010` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 192 | `0x6de010` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 193 | `0x6de010` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x6de019` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x6de023` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7f00, 4), (unique, 0x17100...` | Direct function call |
| 196 | `0x6de023` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6de023` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x6de028` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 227 | `0x6de028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x6de028` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6de02b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x6de034` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x6de039` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 232 | `0x6de039` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6de039` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x6de03e` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 263 | `0x6de03e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x6de03e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x6de041` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 266 | `0x6de041` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 267 | `0x6de041` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 268 | `0x6de041` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 269 | `0x6de041` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x6de04a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x6de054` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7f00, 4), (unique, 0x17100...` | Direct function call |
| 272 | `0x6de054` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6de054` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x6de059` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 303 | `0x6de059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x6de059` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x6de05c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x6de065` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x6de06a` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 308 | `0x6de06a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6de06a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x6de099` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 339 | `0x6de099` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6de099` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x6de0a2` | **FLOAT_SUB** | `(unique, 0x1000015c, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | Floating-point subtraction |
| | | | | | |
| 370 | `0x6de0ae` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff5...` | Floating-point subtraction |
| | | | | | |
| 371 | `0x6de0ba` | **FLOAT_SUB** | `(unique, 0x10000174, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff5...` | Floating-point subtraction |
| | | | | | |
| 372 | `0x6de0c6` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff4...` | Floating-point subtraction |
| | | | | | |
| 373 | `0x6de0d2` | **FLOAT_SUB** | `(unique, 0x1000018c, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff4...` | Floating-point subtraction |
| | | | | | |
| 374 | `0x6de0de` | **FLOAT_SUB** | `(unique, 0x10000198, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff4...` | Floating-point subtraction |
| | | | | | |
| 375 | `0x6de0f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 376 | `0x6de0f2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000180, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000018c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000198, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000015c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000168, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000174, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6de0f2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x6de0fc` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 407 | `0x6de100` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 408 | `0x6de100` | **CBRANCH** | `` | `(ram, 0x6de22a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 409 | `0x6de100` | **COPY** | `(unique, 0x1000032d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x6de108` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 411 | `0x6de108` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x6de108` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6de108` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6de108` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6de108` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 472 | `0x6de111` | **INT2FLOAT** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 473 | `0x6de115` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001b4, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 474 | `0x6de11f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 475 | `0x6de11f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6de11f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x6de128` | **INT2FLOAT** | `(unique, 0x1000023c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 506 | `0x6de138` | **FLOAT_MULT** | `(unique, 0x100001cc, 4)` | `(unique, 0x1000023c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 507 | `0x6de143` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 508 | `0x6de14b` | **FLOAT_MULT** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (unique, 0x100001b0, 4)` | Floating-point multiplication |
| | | | | | |
| 509 | `0x6de155` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 510 | `0x6de159` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100001d0, 4)` | Floating-point multiplication |
| | | | | | |
| 511 | `0x6de160` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x100001d0, 4)` | Floating-point multiplication |
| | | | | | |
| 512 | `0x6de168` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 513 | `0x6de17b` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x6de186` | **FLOAT_MULT** | `(unique, 0x100001ec, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x100001d0, 4)` | Floating-point multiplication |
| | | | | | |
| 515 | `0x6de188` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x6de193` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x6de1a9` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100001b0, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x6de1b1` | **FLOAT_MULT** | `(unique, 0x1000027c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x100001b0, 4)` | Floating-point multiplication |
| | | | | | |
| 519 | `0x6de1b9` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x100001b0, 4)` | Floating-point multiplication |
| | | | | | |
| 520 | `0x6de1c6` | **FLOAT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000258, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point addition |
| | | | | | |
| 521 | `0x6de1ce` | **FLOAT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x1000027c, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| | | | | | |
| 522 | `0x6de1dd` | **FLOAT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002a4, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| | | | | | |
| 523 | `0x6de1e9` | **FLOAT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x1000026c, 4), (unique, 0x100001d8, 4)` | Floating-point addition |
| | | | | | |
| 524 | `0x6de1fa` | **FLOAT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x10000294, 4), (unique, 0x100001e0, 4)` | Floating-point addition |
| | | | | | |
| 525 | `0x6de20c` | **FLOAT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100001ec, 4)` | Floating-point addition |
| | | | | | |
| 526 | `0x6de21a` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 527 | `0x6de21a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000026c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000294, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002b0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100001e0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001ec, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000022c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100002bc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100002c8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6de21a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002a4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x6de21f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 558 | `0x6de21f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 559 | `0x6de220` | **CBRANCH** | `` | `(ram, 0x6de108, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 560 | `0x6de220` | **COPY** | `(unique, 0x10000331, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x6de22a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 562 | `0x6de22a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000032d, 4), (unique, 0x10000331, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6de22a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6de22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 593 | `0x6de22d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 594 | `0x6de22d` | **CBRANCH** | `` | `(ram, 0x6ddfe0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x6de236` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 596 | `0x6de23d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 597 | `0x6de23d` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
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
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |