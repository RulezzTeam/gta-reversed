_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00512ef0`

> **Function:** `FUN_00512ef0` | **Entry:** `0x512ef0` | **Total ops:** 855

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x512ef0` | **COPY** | `(unique, 0x10000202, 4)` | `(unique, 0x10000206, 4)` | Direct copy/assignment of a value |
| 1 | `0x512ef0` | **CAST** | `(unique, 0x10000206, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x512ef7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x512efd` | **CBRANCH** | `` | `(ram, 0x512f23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x512eff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 5 | `0x512eff` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x512eff` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x512eff` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x512eff` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x512eff` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x512eff` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x512eff` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x512eff` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x512eff` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x512eff` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x512eff` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x512eff` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x512eff` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x512eff` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x512eff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x512f08` | **INT2FLOAT** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 21 | `0x512f0c` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x1000004e, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x512f1a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f266666, 4), (unique, 0x10000046, 4)` | Floating-point less-than |
| | | | | | |
| 23 | `0x512f1d` | **CBRANCH** | `` | `(ram, 0x51320a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x512f23` | **MULTIEQUAL** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (ram, 0x8ccca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x512f23` | **MULTIEQUAL** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (ram, 0x8cccac, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x512f23` | **MULTIEQUAL** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (ram, 0x8cccb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (ram, 0xb70004, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (ram, 0xb70008, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (ram, 0xb7000c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (ram, 0xb70010, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (ram, 0xb70014, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (ram, 0xb70018, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (ram, 0xb7001c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (ram, 0xb70020, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (ram, 0xb70024, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x512f23` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x512f29` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(ram, 0xb6f980, 4), (const, 0x36, 4)` | Integer addition |
| 40 | `0x512f29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x512f29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x512f2c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 43 | `0x512f2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x512f30` | **CBRANCH** | `` | `(ram, 0x51320a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x512f3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x512f3c` | **CBRANCH** | `` | `(ram, 0x51320a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x512f47` | **INT2FLOAT** | `(unique, 0x10000193, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 48 | `0x512f4d` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 49 | `0x512f4f` | **CBRANCH** | `` | `(ram, 0x512f57, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x512f51` | **FLOAT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000193, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x512f57` | **MULTIEQUAL** | `(unique, 0x10000173, 4)` | `(unique, 0x10000193, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x512f57` | **FLOAT_SUB** | `(unique, 0x10000177, 4)` | `(unique, 0x10000173, 4), (ram, 0xb6ec60, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x512f5d` | **FLOAT_SUB** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (ram, 0xb70024, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x512f63` | **FLOAT_DIV** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (ram, 0x8cccb0, 4)` | Floating-point division |
| | | | | | |
| 55 | `0x512f75` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017f, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 56 | `0x512f78` | **CBRANCH** | `` | `(ram, 0x512f84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x512f7a` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x512f82` | **BRANCH** | `` | `(ram, 0x512fb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x512f88` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000017f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 60 | `0x512f93` | **CBRANCH** | `` | `(ram, 0x512f9f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x512f95` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x512f9d` | **BRANCH** | `` | `(ram, 0x512fc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x512fa3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000017f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 64 | `0x512fae` | **CBRANCH** | `` | `(ram, 0x512fc0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x512fb0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x1000017f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x512fb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x512fb7` | **COPY** | `(ram, 0xb70020, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x512fbe` | **CBRANCH** | `` | `(ram, 0x512fc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x512fc0` | **COPY** | `(ram, 0xb70020, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x512fc0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0x1000017f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x512fc7` | **MULTIEQUAL** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (ram, 0xb70020, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x512fc7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x512fcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x512fcc` | **INT_AND** | `(unique, 0x1000007b, 4)` | `(ram, 0xb7001c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x512fce` | **CBRANCH** | `` | `(ram, 0x512ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x512fd0` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb7001c, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 77 | `0x512fd8` | **COPY** | `(ram, 0xb70010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x512fe2` | **COPY** | `(ram, 0xb70014, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x512fec` | **COPY** | `(ram, 0xb70018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x512ff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x512ff6` | **INT_AND** | `(unique, 0x1000007f, 4)` | `(ram, 0xb7001c, 4), (const, 0x2, 4)` | Bitwise AND |
| 82 | `0x512ff6` | **MULTIEQUAL** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (ram, 0xb70010, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x512ff6` | **MULTIEQUAL** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (ram, 0xb70014, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x512ff6` | **MULTIEQUAL** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (ram, 0xb70018, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x512ff6` | **MULTIEQUAL** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x512ff8` | **CBRANCH** | `` | `(ram, 0x513020, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x512ffa` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb7001c, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 88 | `0x513002` | **COPY** | `(ram, 0xb70004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x51300c` | **COPY** | `(ram, 0xb70008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x513016` | **COPY** | `(ram, 0xb7000c, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x513020` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 92 | `0x513020` | **MULTIEQUAL** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (ram, 0xb70004, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x513020` | **MULTIEQUAL** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (ram, 0xb70008, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x513020` | **MULTIEQUAL** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (ram, 0xb7000c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x513020` | **MULTIEQUAL** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x513020` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x51302a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x513030` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 99 | `0x513030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x513030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x513033` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 102 | `0x513033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x513033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x51303a` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(ram, 0xb6f980, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x51303a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x51303a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x51303d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x513043` | **CBRANCH** | `` | `(ram, 0x51304a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x513045` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 110 | `0x513045` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x513048` | **BRANCH** | `` | `(ram, 0x51304d, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x51304a` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(ram, 0xb6f980, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x51304a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x51304d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 115 | `0x51304d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x513051` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 117 | `0x513051` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x513051` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x513051` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x513051` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x513051` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x513051` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x513051` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x513051` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x513051` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x513051` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x513051` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x513051` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x513051` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x513051` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x513051` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x513053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x513053` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x513056` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 135 | `0x513056` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 136 | `0x513056` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x513056` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x513056` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x513056` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x513056` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x513056` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x513056` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x513056` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x513056` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x513056` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x513056` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x513056` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x513056` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x513056` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x513056` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x513056` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x513059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x513059` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x51305c` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 155 | `0x51305c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 156 | `0x51305c` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x51305c` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x51305c` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x51305c` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x51305c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x51305c` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x51305c` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x51305c` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x51305c` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x51305c` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x51305c` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x51305c` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x51305c` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x51305c` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x51305c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x51305c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x51305f` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 173 | `0x51305f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 174 | `0x51305f` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51305f` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x51305f` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x51305f` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x51305f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x51305f` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x51305f` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x51305f` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x51305f` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x51305f` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x51305f` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x51305f` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x51305f` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x51305f` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x51305f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x51305f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x513069` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x10000202, 4), (const, 0x18, 4)` | Integer addition |
| 191 | `0x513069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x513069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x51306d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 194 | `0x51306d` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51306d` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x51306d` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x51306d` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x51306d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x51306d` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x51306d` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x51306d` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x51306d` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x51306d` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x51306d` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x51306d` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x51306d` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x51306d` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x51306d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x51306d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x51306d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x51306d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x513077` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x5, 4)` | Direct function call |
| 213 | `0x513077` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x513077` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x513077` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x513077` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x513077` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x513077` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x513077` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x513077` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x513077` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x513077` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x513077` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x513077` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x513077` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x513077` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x513077` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x513077` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x513077` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x513077` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x51307f` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 232 | `0x513082` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 233 | `0x513082` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x513082` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x513082` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x513082` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x513082` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x513082` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x513082` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x513082` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x513082` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x513082` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x513082` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x513082` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x513082` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x513082` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x513082` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x513082` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x513082` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x513082` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x51308d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 252 | `0x51308f` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Integer addition |
| 253 | `0x51308f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x513092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x513098` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x1c, 4), (const, 0x34, 4)` | Integer addition |
| 256 | `0x513098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x513098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x51309f` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x1c, 4), (const, 0x38, 4)` | Integer addition |
| 259 | `0x51309f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x51309f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x5130a6` | **FLOAT_ADD** | `(unique, 0x1000019f, 4)` | `(ram, 0x8cccac, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x5130b0` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 263 | `0x5130b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x5130b6` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(ram, 0x8ccca8, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 265 | `0x5130bf` | **FLOAT_SUB** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (unique, 0x100001a7, 4)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x5130cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x5130cb` | **FLOAT_ADD** | `(unique, 0x100001bb, 4)` | `(ram, 0xb70004, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 268 | `0x5130cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 269 | `0x5130cd` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5130cd` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5130cd` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5130cd` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5130cd` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5130cd` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5130cd` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5130cd` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5130cd` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5130cd` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5130cd` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5130cd` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5130cd` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5130cd` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5130cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x5130d5` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 285 | `0x5130d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x5130d5` | **FLOAT_ADD** | `(unique, 0x100001c7, 4)` | `(ram, 0xb70008, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 287 | `0x5130d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x5130d8` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 289 | `0x5130d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 290 | `0x5130d8` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5130d8` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5130d8` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5130d8` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5130d8` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5130d8` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5130d8` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5130d8` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5130d8` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5130d8` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5130d8` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5130d8` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5130d8` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5130d8` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5130d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5130d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x5130e1` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 307 | `0x5130e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x5130e1` | **FLOAT_ADD** | `(unique, 0x100001d3, 4)` | `(ram, 0xb7000c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 309 | `0x5130e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x5130e4` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 311 | `0x5130e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 312 | `0x5130e4` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5130e4` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5130e4` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5130e4` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5130e4` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5130e4` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5130e4` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5130e4` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5130e4` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5130e4` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5130e4` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5130e4` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5130e4` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5130e4` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5130e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5130e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x5130eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x5130eb` | **FLOAT_SUB** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 330 | `0x5130f9` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 331 | `0x5130f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x5130f9` | **FLOAT_SUB** | `(unique, 0x100000b7, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 333 | `0x5130f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x513108` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 335 | `0x513108` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x513108` | **FLOAT_SUB** | `(unique, 0x100000c3, 4)` | `(unique, 0x100001a3, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 337 | `0x513108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x51310b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 339 | `0x51310b` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x51310b` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x51310b` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x51310b` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x51310b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x51310b` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x51310b` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x51310b` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x51310b` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x51310b` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x51310b` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x51310b` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x51310b` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x51310b` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x51310b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x51310d` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 355 | `0x51310d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 356 | `0x51310d` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x51310d` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x51310d` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x51310d` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x51310d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x51310d` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x51310d` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x51310d` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x51310d` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x51310d` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x51310d` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x51310d` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x51310d` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x51310d` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x51310d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x51310d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x51311a` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 373 | `0x51311a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 374 | `0x51311a` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x51311a` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x51311a` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x51311a` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x51311a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x51311a` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x51311a` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x51311a` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x51311a` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x51311a` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x51311a` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x51311a` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x51311a` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x51311a` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x51311a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x51311a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x51311d` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 391 | `0x51311d` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x51311d` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x51311d` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x51311d` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x51311d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x51311d` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x51311d` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x51311d` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x51311d` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x51311d` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x51311d` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x51311d` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x51311d` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x51311d` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x51311d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x51311d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x51311d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x51311d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001a3, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x51311d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000ab, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x51311d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000b7, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x51311d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000c3, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x51311d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x51311d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x51311d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x513122` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 416 | `0x513122` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x513128` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x513136` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 419 | `0x513136` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x513136` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x513136` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x513136` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x513136` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x513136` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x513136` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x513136` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x513136` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x513136` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x513136` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x513136` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x513136` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x513136` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x513136` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x513138` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x513144` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 436 | `0x513144` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 437 | `0x513144` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x513144` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x513144` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x513144` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x513144` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x513144` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x513144` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x513144` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x513144` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x513144` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x513144` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x513144` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x513144` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x513144` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x513144` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x513144` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x513148` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 454 | `0x51314c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x51315a` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 456 | `0x51315a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 457 | `0x51315a` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x51315a` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x51315a` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x51315a` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x51315a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x51315a` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x51315a` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x51315a` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x51315a` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x51315a` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x51315a` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x51315a` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x51315a` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x51315a` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x51315a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x51315a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x51315d` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 474 | `0x51315d` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x51315d` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x51315d` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x51315d` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x51315d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x51315d` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x51315d` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x51315d` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x51315d` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x51315d` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x51315d` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x51315d` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x51315d` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x51315d` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x51315d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x51315d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x51315d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x51315d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x51315d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x51315d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x51315d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x51315d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x51315d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x51315d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x513169` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 499 | `0x513169` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x513169` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x513169` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x513169` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x513169` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x513169` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x513169` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x513169` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x513169` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x513169` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x513169` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x513169` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x513169` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x513169` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x513169` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x513169` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x513169` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x513169` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x513169` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x513169` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x513169` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x513169` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x513169` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x513169` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x51316f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 524 | `0x513174` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 525 | `0x513179` | **CALL** | `(unique, 0x10000272, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 526 | `0x513179` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x513179` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x513179` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x513179` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x513179` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x513179` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x513179` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x513179` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x513179` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x513179` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x513179` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x513179` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x513179` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x513179` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x513179` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x513179` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x513179` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x513179` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x513179` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x513179` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x513179` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x513179` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x513179` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x513179` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x513179` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x51317e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 552 | `0x513180` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 553 | `0x513180` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x513180` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x513180` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x513180` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x513180` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x513180` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x513180` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x513180` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x513180` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x513180` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x513180` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x513180` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x513180` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x513180` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x513180` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x513182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x513182` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x513185` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 571 | `0x513185` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 572 | `0x513185` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x513185` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x513185` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x513185` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x513185` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x513185` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x513185` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x513185` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x513185` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x513185` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x513185` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x513185` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x513185` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x513185` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x513185` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x513185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x513188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x513188` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 590 | `0x51318e` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 591 | `0x51318e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 592 | `0x51318e` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x51318e` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x51318e` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x51318e` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x51318e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x51318e` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x51318e` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x51318e` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x51318e` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x51318e` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x51318e` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x51318e` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x51318e` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x51318e` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x51318e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x51318e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x513195` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 609 | `0x513199` | **CBRANCH** | `` | `(ram, 0x5131ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x5131a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 611 | `0x5131af` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| 612 | `0x5131af` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5131af` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5131af` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5131af` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5131af` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5131af` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5131af` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5131af` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5131af` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5131af` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5131af` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5131af` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5131af` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5131af` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5131af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5131af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5131af` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5131af` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5131af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5131af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5131af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5131af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5131af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5131af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 636 | `0x5131b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 637 | `0x5131b9` | **CBRANCH** | `` | `(ram, 0x51320a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x5131c9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 639 | `0x5131cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| 640 | `0x5131cf` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5131cf` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5131cf` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5131cf` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5131cf` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5131cf` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5131cf` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5131cf` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5131cf` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5131cf` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5131cf` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5131cf` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5131cf` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5131cf` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5131cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5131cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5131cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5131cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5131cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5131cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5131cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5131cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5131cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5131cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x5131d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 665 | `0x5131d9` | **CBRANCH** | `` | `(ram, 0x5131ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x5131e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 667 | `0x5131e7` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5131e7` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5131e7` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5131e7` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5131e7` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5131e7` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5131e7` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5131e7` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5131e7` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5131e7` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5131e7` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5131e7` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5131e7` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5131e7` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5131e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 682 | `0x5131e9` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 683 | `0x5131e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 684 | `0x5131e9` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5131e9` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5131e9` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5131e9` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5131e9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5131e9` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5131e9` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5131e9` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5131e9` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5131e9` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5131e9` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5131e9` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5131e9` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5131e9` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5131e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5131e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x5131ec` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 701 | `0x5131ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 702 | `0x5131ec` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5131ec` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5131ec` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5131ec` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5131ec` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5131ec` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5131ec` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5131ec` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5131ec` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5131ec` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5131ec` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5131ec` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5131ec` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5131ec` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5131ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5131ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (ram, 0x8ccca8, 4), (ram, 0x8ccca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (ram, 0x8cccac, 4), (ram, 0x8cccac, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (ram, 0x8cccb0, 4), (ram, 0x8cccb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (ram, 0xb70004, 4), (ram, 0xb70004, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (ram, 0xb70008, 4), (ram, 0xb70008, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (ram, 0xb7000c, 4), (ram, 0xb7000c, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (ram, 0xb70010, 4), (ram, 0xb70010, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (ram, 0xb70014, 4), (ram, 0xb70014, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (ram, 0xb70018, 4), (ram, 0xb70018, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (ram, 0xb7001c, 4), (ram, 0xb7001c, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (ram, 0xb70020, 1), (ram, 0xb70020, 1)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (ram, 0xb70024, 4), (ram, 0xb70024, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x5131ef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 733 | `0x5131f4` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(ram, 0xb6f980, 4), (const, 0x1c, 4)` | Integer addition |
| 734 | `0x5131f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x5131f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x5131f7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| | | | | | |
| 737 | `0x5131fe` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(ram, 0xb6f980, 4), (const, 0x1c, 4)` | Integer addition |
| 738 | `0x5131fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 739 | `0x5131fe` | **INDIRECT** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5131fe` | **INDIRECT** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5131fe` | **INDIRECT** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5131fe` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5131fe` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5131fe` | **INDIRECT** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5131fe` | **INDIRECT** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5131fe` | **INDIRECT** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5131fe` | **INDIRECT** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5131fe` | **INDIRECT** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5131fe` | **INDIRECT** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5131fe` | **INDIRECT** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5131fe` | **INDIRECT** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5131fe` | **INDIRECT** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5131fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5131fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x513201` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x513207` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 757 | `0x513207` | **COPY** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4)` | Direct copy/assignment of a value |
| 758 | `0x513207` | **COPY** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4)` | Direct copy/assignment of a value |
| 759 | `0x513207` | **COPY** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4)` | Direct copy/assignment of a value |
| 760 | `0x513207` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |
| 761 | `0x513207` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 762 | `0x513207` | **COPY** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4)` | Direct copy/assignment of a value |
| 763 | `0x513207` | **COPY** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4)` | Direct copy/assignment of a value |
| 764 | `0x513207` | **COPY** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4)` | Direct copy/assignment of a value |
| 765 | `0x513207` | **COPY** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4)` | Direct copy/assignment of a value |
| 766 | `0x513207` | **COPY** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4)` | Direct copy/assignment of a value |
| 767 | `0x513207` | **COPY** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4)` | Direct copy/assignment of a value |
| 768 | `0x513207` | **COPY** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4)` | Direct copy/assignment of a value |
| 769 | `0x513207` | **COPY** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1)` | Direct copy/assignment of a value |
| 770 | `0x513207` | **COPY** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4)` | Direct copy/assignment of a value |
| 771 | `0x513207` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x51320a` | **COPY** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4)` | Direct copy/assignment of a value |
| 773 | `0x51320a` | **COPY** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4)` | Direct copy/assignment of a value |
| 774 | `0x51320a` | **COPY** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4)` | Direct copy/assignment of a value |
| 775 | `0x51320a` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |
| 776 | `0x51320a` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 777 | `0x51320a` | **COPY** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4)` | Direct copy/assignment of a value |
| 778 | `0x51320a` | **COPY** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4)` | Direct copy/assignment of a value |
| 779 | `0x51320a` | **COPY** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4)` | Direct copy/assignment of a value |
| 780 | `0x51320a` | **COPY** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4)` | Direct copy/assignment of a value |
| 781 | `0x51320a` | **COPY** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4)` | Direct copy/assignment of a value |
| 782 | `0x51320a` | **COPY** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4)` | Direct copy/assignment of a value |
| 783 | `0x51320a` | **COPY** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4)` | Direct copy/assignment of a value |
| 784 | `0x51320a` | **COPY** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1)` | Direct copy/assignment of a value |
| 785 | `0x51320a` | **COPY** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4)` | Direct copy/assignment of a value |
| 786 | `0x51320a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x51320b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 788 | `0x51320b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 789 | `0x51320b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 790 | `0x51320b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0x513211` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 792 | `0x513211` | **COPY** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4)` | Direct copy/assignment of a value |
| 793 | `0x513211` | **COPY** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4)` | Direct copy/assignment of a value |
| 794 | `0x513211` | **COPY** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4)` | Direct copy/assignment of a value |
| 795 | `0x513211` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |
| 796 | `0x513211` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 797 | `0x513211` | **COPY** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4)` | Direct copy/assignment of a value |
| 798 | `0x513211` | **COPY** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4)` | Direct copy/assignment of a value |
| 799 | `0x513211` | **COPY** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4)` | Direct copy/assignment of a value |
| 800 | `0x513211` | **COPY** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4)` | Direct copy/assignment of a value |
| 801 | `0x513211` | **COPY** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4)` | Direct copy/assignment of a value |
| 802 | `0x513211` | **COPY** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4)` | Direct copy/assignment of a value |
| 803 | `0x513211` | **COPY** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4)` | Direct copy/assignment of a value |
| 804 | `0x513211` | **COPY** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1)` | Direct copy/assignment of a value |
| 805 | `0x513211` | **COPY** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4)` | Direct copy/assignment of a value |
| 806 | `0x513211` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 807 | `0x513211` | **COPY** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4)` | Direct copy/assignment of a value |
| 808 | `0x513211` | **COPY** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4)` | Direct copy/assignment of a value |
| 809 | `0x513211` | **COPY** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4)` | Direct copy/assignment of a value |
| 810 | `0x513211` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |
| 811 | `0x513211` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 812 | `0x513211` | **COPY** | `(ram, 0xb70004, 4)` | `(ram, 0xb70004, 4)` | Direct copy/assignment of a value |
| 813 | `0x513211` | **COPY** | `(ram, 0xb70008, 4)` | `(ram, 0xb70008, 4)` | Direct copy/assignment of a value |
| 814 | `0x513211` | **COPY** | `(ram, 0xb7000c, 4)` | `(ram, 0xb7000c, 4)` | Direct copy/assignment of a value |
| 815 | `0x513211` | **COPY** | `(ram, 0xb70010, 4)` | `(ram, 0xb70010, 4)` | Direct copy/assignment of a value |
| 816 | `0x513211` | **COPY** | `(ram, 0xb70014, 4)` | `(ram, 0xb70014, 4)` | Direct copy/assignment of a value |
| 817 | `0x513211` | **COPY** | `(ram, 0xb70018, 4)` | `(ram, 0xb70018, 4)` | Direct copy/assignment of a value |
| 818 | `0x513211` | **COPY** | `(ram, 0xb7001c, 4)` | `(ram, 0xb7001c, 4)` | Direct copy/assignment of a value |
| 819 | `0x513211` | **COPY** | `(ram, 0xb70020, 1)` | `(ram, 0xb70020, 1)` | Direct copy/assignment of a value |
| 820 | `0x513211` | **COPY** | `(ram, 0xb70024, 4)` | `(ram, 0xb70024, 4)` | Direct copy/assignment of a value |
| 821 | `0x513211` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 822 | `0x513211` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 823 | `0x513211` | **COPY** | `(ram, 0x8ccca8, 4)` | `(ram, 0x8ccca8, 4)` | Direct copy/assignment of a value |
| 824 | `0x513211` | **COPY** | `(ram, 0x8cccac, 4)` | `(ram, 0x8cccac, 4)` | Direct copy/assignment of a value |
| 825 | `0x513211` | **COPY** | `(ram, 0x8cccb0, 4)` | `(ram, 0x8cccb0, 4)` | Direct copy/assignment of a value |
| 826 | `0x513211` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)