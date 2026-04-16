# P-code Listing: `FUN_00425f70`

> **Function:** `FUN_00425f70` | **Entry:** `0x425f70` | **Total ops:** 213

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x425f74` | **INT_ADD** | `(unique, 0x1000073b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x425f74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x425f74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x425f7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x425f7c` | **INT_ADD** | `(unique, 0x1000073f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5 | `0x425f7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x425f7f` | **CBRANCH** | `` | `(ram, 0x425f84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x425f81` | **INT_ADD** | `(unique, 0x10000743, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x425f81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000743, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x425f84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x425f84` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x425f86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x425f8c` | **CBRANCH** | `` | `(ram, 0x425f93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x425f8e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 14 | `0x425f91` | **BRANCH** | `` | `(ram, 0x425f96, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x425f93` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 16 | `0x425f96` | **INT_ADD** | `(unique, 0x10000747, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x425f96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x425f96` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x425f96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x425f9d` | **INT_ADD** | `(unique, 0x1000074b, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 21 | `0x425f9d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x425f9d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x425f9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x425fa5` | **INT_ADD** | `(unique, 0x1000074f, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 25 | `0x425fa5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x425fa5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x425fa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x425fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 29 | `0x425fa9` | **PTRSUB** | `(unique, 0x100006ea, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x425fa9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ea, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x425fb0` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x425fb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x425fb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x425fb4` | **INT_ADD** | `(unique, 0x10000757, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 35 | `0x425fb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x425fb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x425fb7` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 38 | `0x425fb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x425fb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x425fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 41 | `0x425fbe` | **PTRSUB** | `(unique, 0x100006ee, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x425fbe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ee, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x425fc5` | **INT_ADD** | `(unique, 0x1000075f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x425fc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x425fc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x425fc8` | **INT_ADD** | `(unique, 0x10000763, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 47 | `0x425fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x425fc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x425fcf` | **INT_ADD** | `(unique, 0x10000767, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 50 | `0x425fcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x425fcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000767, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x425fd2` | **INT_ADD** | `(unique, 0x1000076b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x425fd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x425fd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x425fd5` | **INT_ADD** | `(unique, 0x1000076f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x425fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x425fd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x425fd8` | **FLOAT_NEG** | `(unique, 0x1000000c, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 59 | `0x425fda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x425fe8` | **INT_ADD** | `(unique, 0x10000773, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 61 | `0x425fe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x425feb` | **CBRANCH** | `` | `(ram, 0x425ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x425fed` | **INT_ADD** | `(unique, 0x10000777, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x425fed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x425ff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x425ff0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x425ff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x425ff8` | **CBRANCH** | `` | `(ram, 0x425fff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x425ffa` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 70 | `0x425ffd` | **BRANCH** | `` | `(ram, 0x426002, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x425fff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 72 | `0x426002` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x426002` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x426002` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x426002` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x426011` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x426011` | **FLOAT_MULT** | `(unique, 0x10000604, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 78 | `0x426011` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x426014` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x426020` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x426022` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 82 | `0x426022` | **FLOAT_MULT** | `(unique, 0x1000065c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x426024` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x42602b` | **FLOAT_ADD** | `(unique, 0x10000610, 4)` | `(unique, 0x1000065c, 4), (unique, 0x10000604, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x42602d` | **FLOAT_ADD** | `(unique, 0x10000670, 4)` | `(unique, 0x10000610, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x426039` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x426039` | **FLOAT_MULT** | `(unique, 0x10000680, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 88 | `0x426039` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x426044` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 90 | `0x426044` | **FLOAT_MULT** | `(unique, 0x1000068c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x42604e` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000680, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x426050` | **FLOAT_SUB** | `(unique, 0x100005f4, 4)` | `(unique, 0x10000038, 4), (unique, 0x1000068c, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x426058` | **FLOAT_ADD** | `(unique, 0x10000634, 4)` | `(unique, 0x1000065c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x42605c` | **FLOAT_SUB** | `(unique, 0x10000630, 4)` | `(unique, 0x10000634, 4), (unique, 0x10000604, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x426068` | **FLOAT_ADD** | `(unique, 0x100005e8, 4)` | `(unique, 0x1000068c, 4), (unique, 0x10000680, 4)` | Floating-point addition |
| | | | | | |
| 96 | `0x42606c` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x100005e8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x42606e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x426070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x426070` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x42607b` | **COPY** | `(unique, 0x10000727, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x426080` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x426080` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x426080` | **MULTIEQUAL** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000727, 4), (unique, 0x100001bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x426080` | **MULTIEQUAL** | `(unique, 0x100004e4, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000370, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x426080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x426089` | **BRANCHIND** | `` | `(register, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 107 | `0x426098` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x426098` | **FLOAT_MULT** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 109 | `0x426098` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x42609f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 111 | `0x42609f` | **FLOAT_MULT** | `(unique, 0x10000430, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x4260a1` | **FLOAT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000430, 4), (unique, 0x10000424, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x4260a3` | **FLOAT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x1000041c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x4260ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x4260ab` | **FLOAT_MULT** | `(unique, 0x10000524, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 116 | `0x4260ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x4260ae` | **FLOAT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x10000524, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x4260b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 119 | `0x4260b6` | **FLOAT_MULT** | `(unique, 0x1000050c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x4260b8` | **FLOAT_SUB** | `(unique, 0x10000508, 4)` | `(unique, 0x1000051c, 4), (unique, 0x1000050c, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x4260ba` | **BRANCH** | `` | `(ram, 0x426141, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x4260c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 123 | `0x4260c7` | **FLOAT_MULT** | `(unique, 0x10000468, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x4260c9` | **FLOAT_ADD** | `(unique, 0x10000460, 4)` | `(unique, 0x10000468, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x4260d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x4260d1` | **FLOAT_MULT** | `(unique, 0x10000450, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 127 | `0x4260d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x4260d4` | **FLOAT_SUB** | `(unique, 0x1000044c, 4)` | `(unique, 0x10000460, 4), (unique, 0x10000450, 4)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x4260da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x4260da` | **FLOAT_MULT** | `(unique, 0x10000544, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 131 | `0x4260da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x4260e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 133 | `0x4260e1` | **FLOAT_MULT** | `(unique, 0x10000550, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x4260e3` | **FLOAT_ADD** | `(unique, 0x1000053c, 4)` | `(unique, 0x10000550, 4), (unique, 0x10000544, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x4260e5` | **FLOAT_ADD** | `(unique, 0x10000530, 4)` | `(unique, 0x1000053c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x4260e9` | **BRANCH** | `` | `(ram, 0x426141, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x4260f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 138 | `0x4260f3` | **FLOAT_MULT** | `(unique, 0x10000490, 4)` | `(unique, 0x1000000c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x4260f5` | **FLOAT_SUB** | `(unique, 0x1000048c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000490, 4)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x4260fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x4260fd` | **FLOAT_MULT** | `(unique, 0x100004a0, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 142 | `0x4260fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x426100` | **FLOAT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x100004a0, 4), (unique, 0x1000048c, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x426106` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x426106` | **FLOAT_MULT** | `(unique, 0x10000578, 4)` | `(unique, 0x1000000c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 146 | `0x426106` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x426109` | **FLOAT_SUB** | `(unique, 0x10000574, 4)` | `(unique, 0x17200, 4), (unique, 0x10000578, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x426111` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 149 | `0x426111` | **FLOAT_MULT** | `(unique, 0x10000564, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x426113` | **FLOAT_SUB** | `(unique, 0x10000560, 4)` | `(unique, 0x10000574, 4), (unique, 0x10000564, 4)` | Floating-point subtraction |
| | | | | | |
| 151 | `0x426115` | **BRANCH** | `` | `(ram, 0x426141, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x42611f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 153 | `0x42611f` | **FLOAT_MULT** | `(unique, 0x100004d4, 4)` | `(unique, 0x1000000c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x426121` | **FLOAT_SUB** | `(unique, 0x100004d0, 4)` | `(unique, 0x17200, 4), (unique, 0x100004d4, 4)` | Floating-point subtraction |
| | | | | | |
| 155 | `0x426129` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x426129` | **FLOAT_MULT** | `(unique, 0x100004c0, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 157 | `0x426129` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x42612c` | **FLOAT_SUB** | `(unique, 0x100004bc, 4)` | `(unique, 0x100004d0, 4), (unique, 0x100004c0, 4)` | Floating-point subtraction |
| | | | | | |
| 159 | `0x426132` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x426132` | **FLOAT_MULT** | `(unique, 0x10000598, 4)` | `(unique, 0x1000000c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 161 | `0x426132` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x426135` | **FLOAT_SUB** | `(unique, 0x10000594, 4)` | `(unique, 0x17200, 4), (unique, 0x10000598, 4)` | Floating-point subtraction |
| | | | | | |
| 163 | `0x42613d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 164 | `0x42613d` | **FLOAT_MULT** | `(unique, 0x100005a8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x42613f` | **FLOAT_ADD** | `(unique, 0x1000058c, 4)` | `(unique, 0x100005a8, 4), (unique, 0x10000594, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x426141` | **MULTIEQUAL** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001b8, 4), (unique, 0x1000058c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x426141` | **MULTIEQUAL** | `(unique, 0x10000370, 4)` | `(unique, 0x100004e4, 4), (unique, 0x100004bc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x426143` | **FLOAT_ADD** | `(unique, 0x10000360, 4)` | `(unique, 0x10000370, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x426149` | **FLOAT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x100001bc, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x42614f` | **FLOAT_SUB** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100005f4, 4)` | Floating-point subtraction |
| | | | | | |
| 171 | `0x426153` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x426159` | **FLOAT_SUB** | `(unique, 0x100004f4, 4)` | `(unique, 0x10000370, 4), (unique, 0x10000670, 4)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x42615d` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(unique, 0x100004f4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x42615f` | **FLOAT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x10000204, 4), (unique, 0x100001f4, 4)` | Floating-point addition |
| | | | | | |
| 175 | `0x426165` | **FLOAT_SUB** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000334, 4), (unique, 0x100005f4, 4)` | Floating-point subtraction |
| | | | | | |
| 176 | `0x426169` | **FLOAT_MULT** | `(unique, 0x10000314, 4)` | `(unique, 0x1000031c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x42616f` | **FLOAT_SUB** | `(unique, 0x10000340, 4)` | `(unique, 0x10000360, 4), (unique, 0x10000670, 4)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x426173` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(unique, 0x10000340, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x426175` | **FLOAT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000314, 4)` | Floating-point addition |
| | | | | | |
| 180 | `0x426187` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001fc, 4)` | Floating-point less-than |
| | | | | | |
| 181 | `0x42618a` | **CBRANCH** | `` | `(ram, 0x4261f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 182 | `0x42618a` | **COPY** | `(unique, 0x1000072b, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x426190` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000304, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 184 | `0x42619b` | **CBRANCH** | `` | `(ram, 0x4261f7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x42619b` | **COPY** | `(unique, 0x1000072f, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x4261a1` | **FLOAT_SUB** | `(unique, 0x100003b0, 4)` | `(unique, 0x10000630, 4), (unique, 0x10000370, 4)` | Floating-point subtraction |
| | | | | | |
| 187 | `0x4261a3` | **FLOAT_MULT** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003b0, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x4261a9` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(unique, 0x1000004c, 4), (unique, 0x100001bc, 4)` | Floating-point subtraction |
| | | | | | |
| 189 | `0x4261ab` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000154, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x4261af` | **FLOAT_SUB** | `(unique, 0x1000015c, 4)` | `(unique, 0x100003f4, 4), (unique, 0x10000158, 4)` | Floating-point subtraction |
| | | | | | |
| 191 | `0x4261b5` | **FLOAT_SUB** | `(unique, 0x100003c0, 4)` | `(unique, 0x10000670, 4), (unique, 0x10000370, 4)` | Floating-point subtraction |
| | | | | | |
| 192 | `0x4261b7` | **FLOAT_MULT** | `(unique, 0x100003e8, 4)` | `(unique, 0x100003c0, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x4261bf` | **FLOAT_SUB** | `(unique, 0x1000018c, 4)` | `(unique, 0x100005f4, 4), (unique, 0x100001bc, 4)` | Floating-point subtraction |
| | | | | | |
| 194 | `0x4261c1` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x1000018c, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x4261c5` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(unique, 0x100003e8, 4), (unique, 0x10000184, 4)` | Floating-point subtraction |
| | | | | | |
| 196 | `0x4261c7` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x10000180, 4), (unique, 0x1000015c, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x4261c9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000170, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 198 | `0x4261d4` | **CBRANCH** | `` | `(ram, 0x4261f7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x4261d4` | **COPY** | `(unique, 0x10000733, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x4261da` | **FLOAT_SUB** | `(unique, 0x100006b0, 4)` | `(unique, 0x100001fc, 4), (unique, 0x10000304, 4)` | Floating-point subtraction |
| | | | | | |
| 201 | `0x4261de` | **FLOAT_DIV** | `(unique, 0x100006b4, 4)` | `(unique, 0x100001fc, 4), (unique, 0x100006b0, 4)` | Floating-point division |
| | | | | | |
| 202 | `0x4261e6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100006b4, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 203 | `0x4261ed` | **CBRANCH** | `` | `(ram, 0x4261f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x4261f3` | **BRANCH** | `` | `(ram, 0x4261f7, 1)` | Unconditional jump to target address |
| 205 | `0x4261f3` | **COPY** | `(unique, 0x10000737, 4)` | `(unique, 0x100006b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x4261f7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 207 | `0x4261f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000072b, 4), (unique, 0x1000072f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x4261f8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 209 | `0x4261f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x4261f9` | **CBRANCH** | `` | `(ram, 0x426080, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x426208` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffd0, 4)` | P-code operation |
| | | | | | |
| 212 | `0x42620f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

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
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |