# P-code Listing: `FUN_004b2cd0`

> **Function:** `FUN_004b2cd0` | **Entry:** `0x4b2cd0` | **Total ops:** 279

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_006d1bd0` | `0x6d1bd0` | — | [method.md](../FUN_006d1bd0_0x6d1bd0/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_00562330` | `0x562330` | — | [method.md](../FUN_00562330_0x562330/method.md) | No |
| `FUN_00562fb0` | `0x562fb0` | — | [method.md](../FUN_00562fb0_0x562fb0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_004abea0` | `0x4abea0` | — | [method.md](../FUN_004abea0_0x4abea0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2cd6` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x4b2cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4b2cd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4b2cd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4b2cdc` | **CBRANCH** | `` | `(ram, 0x4b2ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4b2cdf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4b2ce5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x4b2ce5` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4b2ce8` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 9 | `0x4b2ce8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4b2ce8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b2ceb` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x4b2cee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4b2cf6` | **CBRANCH** | `` | `(ram, 0x4b2d0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4b2cfa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 15 | `0x4b2cfa` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4b2cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4b2cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4b2cfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4b2d02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4b2d04` | **CBRANCH** | `` | `(ram, 0x4b2ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4b2d0a` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 22 | `0x4b2d0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x4b2d0a` | **MULTIEQUAL** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (ram, 0x8a625c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4b2d0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4b2d0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4b2d0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4b2d0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4b2d10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x4b2d10` | **INT_AND** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x4b2d13` | **CBRANCH** | `` | `(ram, 0x4b2d3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4b2d15` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 32 | `0x4b2d15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x4b2d15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4b2d1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x4b2d1d` | **CBRANCH** | `` | `(ram, 0x4b2d3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4b2d20` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1bd0, 8), (stack, 0x4, 4)` | Direct function call |
| 37 | `0x4b2d20` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4b2d20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4b2d20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4b2d20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4b2d25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x4b2d27` | **CBRANCH** | `` | `(ram, 0x4b2d3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4b2d29` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 44 | `0x4b2d29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x4b2d29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4b2d2f` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 47 | `0x4b2d2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x4b2d2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4b2d35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x4b2d37` | **CBRANCH** | `` | `(ram, 0x4b2ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4b2d3d` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 52 | `0x4b2d3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x4b2d3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 54 | `0x4b2d3d` | **MULTIEQUAL** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (ram, 0x8a625c, 4), (ram, 0x8a625c, 4...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4b2d3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4b2d3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4b2d3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4b2d3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4b2d44` | **CBRANCH** | `` | `(ram, 0x4b2d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4b2d48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 61 | `0x4b2d48` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4b2d48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4b2d48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4b2d48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x4b2d4d` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 66 | `0x4b2d4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4b2d4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4b2d55` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 69 | `0x4b2d55` | **CBRANCH** | `` | `(ram, 0x4b2d98, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4b2d5a` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4), (stack, 0x4, 4)` | Direct function call |
| 71 | `0x4b2d5a` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4b2d5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000023c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4b2d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4b2d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4b2d5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4b2d5a` | **COPY** | `(unique, 0x1000023c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4b2d64` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x562330, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 78 | `0x4b2d64` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4b2d64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4b2d64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4b2d64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4b2d69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x4b2d6b` | **CBRANCH** | `` | `(ram, 0x4b2d83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4b2d70` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4), (stack, 0x4, 4)` | Direct function call |
| 85 | `0x4b2d70` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4b2d70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000240, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4b2d70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4b2d70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4b2d70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4b2d70` | **COPY** | `(unique, 0x10000240, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x4b2d7a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x562fb0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 92 | `0x4b2d7a` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4b2d7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4b2d7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4b2d7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x4b2d7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x4b2d81` | **CBRANCH** | `` | `(ram, 0x4b2d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4b2d83` | **MULTIEQUAL** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (ram, 0x8a625c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4b2d83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4b2d83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4b2d83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x4b2d85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 103 | `0x4b2d85` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4b2d85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4b2d85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4b2d85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x4b2d8a` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x4b2d8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x4b2d8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4b2d90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x4b2d92` | **CBRANCH** | `` | `(ram, 0x4b2ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x4b2d98` | **MULTIEQUAL** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (ram, 0x8a625c, 4), (ram, 0x8a625c, 4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4b2d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4b2d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4b2d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x4b2d9a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 117 | `0x4b2d9a` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4b2d9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4b2d9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4b2d9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x4b2d9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x4b2da1` | **CBRANCH** | `` | `(ram, 0x4b2ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4b2da7` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x4b2da7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4b2da7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 126 | `0x4b2da7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4b2daa` | **CBRANCH** | `` | `(ram, 0x4b2ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x4b2db2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 129 | `0x4b2db2` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4b2db2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4b2db2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4b2db2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x4b2db7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x4b2db9` | **CBRANCH** | `` | `(ram, 0x4b2ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x4b2dbf` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x4b2dbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x4b2dbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4b2dc2` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 139 | `0x4b2dc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4b2dc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4b2dc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x4b2dc7` | **CBRANCH** | `` | `(ram, 0x4b2dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x4b2dc9` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 144 | `0x4b2dc9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4b2dcc` | **BRANCH** | `` | `(ram, 0x4b2dd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x4b2dce` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 147 | `0x4b2dce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4b2dd1` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 149 | `0x4b2dd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x4b2dd1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4b2dd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4b2dd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x4b2dd6` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 154 | `0x4b2dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x4b2dd9` | **CBRANCH** | `` | `(ram, 0x4b2dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x4b2ddb` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 157 | `0x4b2ddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4b2dde` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 159 | `0x4b2dde` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x4b2de0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 161 | `0x4b2de0` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x4b2de2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x4b2de2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x4b2de5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4b2de5` | **FLOAT_SUB** | `(unique, 0x10000126, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 166 | `0x4b2de5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x4b2de8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x4b2de8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x4b2deb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x4b2deb` | **FLOAT_SUB** | `(unique, 0x100000fe, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 171 | `0x4b2deb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x4b2df2` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000fe, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x4b2df6` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x10000126, 4), (unique, 0x10000126, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x4b2df8` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x10000112, 4), (unique, 0x100000f6, 4)` | Floating-point addition |
| | | | | | |
| 175 | `0x4b2dfc` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000ba, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x4b2dfe` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000ee, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x4b2e18` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 178 | `0x4b2e18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x4b2e18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x4b2e1e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a625c, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 181 | `0x4b2e21` | **CBRANCH** | `` | `(ram, 0x4b2e2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4b2e23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x4b2e25` | **CBRANCH** | `` | `(ram, 0x4b2e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x4b2e27` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8a625c, 4)` | P-code operation |
| | | | | | |
| 185 | `0x4b2e2d` | **BRANCH** | `` | `(ram, 0x4b2e46, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x4b2e2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x4b2e31` | **CBRANCH** | `` | `(ram, 0x4b2e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x4b2e39` | **CALL** | `(unique, 0x1000028c, 10)` | `(ram, 0x4abea0, 8)` | Direct function call |
| 189 | `0x4b2e39` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4b2e39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4b2e39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4b2e39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4b2e39` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000028c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4b2e3e` | **BRANCH** | `` | `(ram, 0x4b2e46, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x4b2e40` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x42340000, 4)` | P-code operation |
| | | | | | |
| 196 | `0x4b2e46` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4b2e46` | **MULTIEQUAL** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (ram, 0x8a625c, 4), (ram, 0x8a625c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4b2e46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4b2e46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4b2e46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x4b2e48` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x4b2e4a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000de, 4)` | P-code operation |
| | | | | | |
| 203 | `0x4b2e57` | **CBRANCH** | `` | `(ram, 0x4b2ed5, 1), (unique, 0x10000220, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4b2e57` | **FLOAT_LESSEQUAL** | `(unique, 0x10000220, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 205 | `0x4b2e59` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 206 | `0x4b2e59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x4b2e59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4b2e5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x4b2e5e` | **CBRANCH** | `` | `(ram, 0x4b2eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x4b2e60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x4b2e62` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 212 | `0x4b2e65` | **CBRANCH** | `` | `(ram, 0x4b2e6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x4b2e67` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 214 | `0x4b2e6a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x4b2e6b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 216 | `0x4b2e6e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x4b2e74` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0xc, ...` | Direct function call |
| 218 | `0x4b2e74` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4b2e74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4b2e74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4b2e74` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x4b2e7d` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 223 | `0x4b2e7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x4b2e7d` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 225 | `0x4b2e7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4b2e87` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 227 | `0x4b2e87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x4b2e87` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 229 | `0x4b2e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x4b2e8a` | **FLOAT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x10000198, 4), (unique, 0x1000016c, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x4b2e90` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 232 | `0x4b2e90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x4b2e90` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 234 | `0x4b2e90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x4b2e93` | **FLOAT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000174, 4)` | Floating-point addition |
| | | | | | |
| 236 | `0x4b2e95` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Floating-point less-than |
| 237 | `0x4b2e95` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 238 | `0x4b2e9d` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x4b2ea0` | **CBRANCH** | `` | `(ram, 0x4b2ed5, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x4b2ea2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x4b2ea4` | **CBRANCH** | `` | `(ram, 0x4b2eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x4b2ea6` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 243 | `0x4b2ea9` | **BRANCH** | `` | `(ram, 0x4b2eae, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x4b2eab` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 245 | `0x4b2eae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x4b2ebe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0xc, 4), (register, 0x18, ...` | Direct function call |
| 247 | `0x4b2ebe` | **INDIRECT** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x4b2ec6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x4b2ec8` | **CBRANCH** | `` | `(ram, 0x4b2ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x4b2eca` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x4b2ecc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 252 | `0x4b2ecc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x4b2ed2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 254 | `0x4b2ed2` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| 255 | `0x4b2ed2` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| 256 | `0x4b2ed2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 257 | `0x4b2ed5` | **MULTIEQUAL** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4), (ram, 0x8a625c, 4), (ram, 0x8a625c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x4b2ed7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 259 | `0x4b2ed7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x4b2ed7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 261 | `0x4b2ed7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 262 | `0x4b2ed7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x4b2ed7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x4b2ed7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x4b2edd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 266 | `0x4b2edd` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| 267 | `0x4b2edd` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| 268 | `0x4b2edd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 269 | `0x4b2edd` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| 270 | `0x4b2edd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 271 | `0x4b2edd` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| 272 | `0x4b2edd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 273 | `0x4b2edd` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| 274 | `0x4b2edd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 275 | `0x4b2edd` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| 276 | `0x4b2edd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 277 | `0x4b2edd` | **COPY** | `(ram, 0x8a625c, 4)` | `(ram, 0x8a625c, 4)` | Direct copy/assignment of a value |
| 278 | `0x4b2edd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |