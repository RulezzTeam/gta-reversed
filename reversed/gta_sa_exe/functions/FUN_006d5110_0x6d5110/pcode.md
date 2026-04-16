# P-code Listing: `FUN_006d5110`

> **Function:** `FUN_006d5110` | **Entry:** `0x6d5110` | **Total ops:** 372

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d4590` | `0x6d4590` | — | [method.md](../FUN_006d4590_0x6d4590/method.md) | No |
| `FUN_0073b430` | `0x73b430` | — | [method.md](../FUN_0073b430_0x73b430/method.md) | No |
| `FUN_006d46e0` | `0x6d46e0` | — | [method.md](../FUN_006d46e0_0x6d46e0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00741360` | `0x741360` | — | [method.md](../FUN_00741360_0x741360/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d5118` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6d511f` | **CBRANCH** | `` | `(ram, 0x6d5129, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6d5121` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(register, 0x4, 4), (const, 0x4fc, 4)` | Integer addition |
| 3 | `0x6d5121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x6d5121` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6d5127` | **BRANCH** | `` | `(ram, 0x6d512f, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x6d5129` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(register, 0x4, 4), (const, 0x500, 4)` | Integer addition |
| 7 | `0x6d5129` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6d5129` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6d512f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x6d5133` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x6d5135` | **CBRANCH** | `` | `(ram, 0x6d514f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6d5137` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000032c, 4)` | Direct copy/assignment of a value |
| 13 | `0x6d5137` | **CAST** | `(unique, 0x1000032c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6d513a` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x6d513f, 4)` | Direct copy/assignment of a value |
| 15 | `0x6d513a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d4590, 8)` | Direct function call |
| 16 | `0x6d513a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d513a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6d513a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6d513a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6d5145` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 21 | `0x6d5149` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x10000330, 4)` | Unsigned integer less-than-or-equal (<=) |
| 22 | `0x6d5149` | **CBRANCH** | `` | `(ram, 0x6d53e9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6d5149` | **CAST** | `(unique, 0x10000330, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6d514f` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 25 | `0x6d514f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6d514f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6d514f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6d514f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6d5153` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x6d5158` | **CBRANCH** | `` | `(ram, 0x6d5168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6d515a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x6d515d` | **CBRANCH** | `` | `(ram, 0x6d5168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6d515f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x240, 2)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x6d5162` | **CBRANCH** | `` | `(ram, 0x6d53e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6d5168` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6d516d` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6d5173` | **CALL** | `` | `(ram, 0x73b430, 8)` | Direct function call |
| 38 | `0x6d5173` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6d5173` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6d5173` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6d5173` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x6d5178` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000338, 4)` | Direct copy/assignment of a value |
| 43 | `0x6d5178` | **CAST** | `(unique, 0x10000338, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6d5179` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x6d5180` | **CALL** | `` | `(ram, 0x6d46e0, 8)` | Direct function call |
| 46 | `0x6d5180` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6d5180` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6d5180` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x7600, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6d5180` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x6d5185` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 51 | `0x6d5185` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6d5185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6d5188` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x6d5188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x6d5188` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6d518b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x6d518b` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 58 | `0x6d518b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6d518e` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 60 | `0x6d518e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6d518e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6d5191` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6d5191` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 64 | `0x6d5191` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x6d5194` | **FLOAT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x100000ab, 4), (unique, 0x1000007f, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x6d5196` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 67 | `0x6d5196` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x6d5196` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6d5199` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x6d5199` | **FLOAT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 71 | `0x6d5199` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x6d519c` | **FLOAT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x1000009f, 4), (unique, 0x10000087, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x6d519e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000093, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 74 | `0x6d51a9` | **CBRANCH** | `` | `(ram, 0x6d51b3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6d51ab` | **COPY** | `(unique, 0x100001e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6d51b1` | **BRANCH** | `` | `(ram, 0x6d51c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x6d51b3` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 78 | `0x6d51b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6d51b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6d51b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x6d51b6` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 82 | `0x6d51b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6d51b9` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 84 | `0x6d51b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6d51b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6d51bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6d51bc` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 88 | `0x6d51bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x6d51bf` | **FLOAT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000214, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x6d51c1` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 91 | `0x6d51c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x6d51c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6d51c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6d51c4` | **FLOAT_MULT** | `(unique, 0x1000022c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 95 | `0x6d51c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x6d51c7` | **FLOAT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x1000022c, 4), (unique, 0x10000210, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x6d51c9` | **MULTIEQUAL** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001e4, 4), (unique, 0x1000020c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x6d51cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x6d51cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x6d51cf` | **FLOAT_MULT** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 101 | `0x6d51cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x6d51d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x6d51d6` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001e8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 104 | `0x6d51d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x6d51d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x6d51e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x6d51e4` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001e8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 108 | `0x6d51e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x6d51eb` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x100001ec, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x6d51f9` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x100001f0, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x6d5207` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(unique, 0x100001f4, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x6d5211` | **CALL** | `(unique, 0x10000358, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4)` | Direct function call |
| 113 | `0x6d5211` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6d5211` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6d5211` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6d5211` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x7600, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6d5211` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000200, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6d5211` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000023c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6d5211` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000248, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6d5211` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001f0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6d5211` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001f4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6d5211` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6d521a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 124 | `0x6d521a` | **FLOAT_ADD** | `(unique, 0x100000cf, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x6d521f` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x6d5221` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x6d5231` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x6d5231` | **FLOAT_ADD** | `(unique, 0x100000e3, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 129 | `0x6d5231` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x6d5240` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x6d5240` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 132 | `0x6d5240` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x6d5261` | **CALL** | `` | `(ram, 0x741360, 8)` | Direct function call |
| 134 | `0x6d5261` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6d5261` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100000cf, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000e3, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000f3, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000318, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000031c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6d5261` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000320, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6d5261` | **COPY** | `(unique, 0x10000318, 4)` | `(unique, 0x100000cf, 4)` | Direct copy/assignment of a value |
| 148 | `0x6d5261` | **COPY** | `(unique, 0x1000031c, 4)` | `(unique, 0x100000e3, 4)` | Direct copy/assignment of a value |
| 149 | `0x6d5261` | **COPY** | `(unique, 0x10000320, 4)` | `(unique, 0x100000f3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x6d5267` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x6d526e` | **CALL** | `(unique, 0x1000035c, 4)` | `(ram, 0x6d46e0, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 152 | `0x6d526e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6d526e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6d526e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6d526e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6d5273` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x6d527d` | **LOAD** | `(unique, 0x10000360, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x6d527d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6d527d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6d5280` | **FLOAT_NEG** | `(unique, 0x10000364, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| 171 | `0x6d5280` | **CAST** | `(unique, 0x10000117, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6d5282` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 173 | `0x6d5282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x6d5282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x6d5290` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 176 | `0x6d5290` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x6d5290` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6d5297` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 179 | `0x6d5297` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x6d5297` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 181 | `0x6d5297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6d529a` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 183 | `0x6d529a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x6d529a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x6d529d` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 186 | `0x6d529d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x6d529d` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 188 | `0x6d529d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6d52a0` | **FLOAT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x1000014b, 4), (unique, 0x1000011f, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x6d52a2` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 191 | `0x6d52a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x6d52a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6d52a5` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 194 | `0x6d52a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x6d52a5` | **FLOAT_MULT** | `(unique, 0x1000013f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 196 | `0x6d52a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6d52a8` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000127, 4)` | Floating-point addition |
| | | | | | |
| 198 | `0x6d52aa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000133, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 199 | `0x6d52b5` | **CBRANCH** | `` | `(ram, 0x6d52bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x6d52b7` | **COPY** | `(unique, 0x10000250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x6d52bd` | **BRANCH** | `` | `(ram, 0x6d52d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x6d52bf` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 203 | `0x6d52bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x6d52bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6d52c2` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 206 | `0x6d52c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x6d52c2` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 208 | `0x6d52c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6d52c5` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 210 | `0x6d52c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x6d52c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6d52c8` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x6d52c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x6d52c8` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 215 | `0x6d52c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6d52cb` | **FLOAT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x1000028c, 4), (unique, 0x10000280, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x6d52cd` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 218 | `0x6d52cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x6d52cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6d52d0` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 221 | `0x6d52d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x6d52d0` | **FLOAT_MULT** | `(unique, 0x10000298, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 223 | `0x6d52d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6d52d3` | **FLOAT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x10000298, 4), (unique, 0x1000027c, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x6d52d5` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000278, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x6d52d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x6d52db` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 228 | `0x6d52db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x6d52db` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x10000254, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 230 | `0x6d52db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x6d52e2` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 232 | `0x6d52e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x6d52e2` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000254, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 234 | `0x6d52e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x6d52e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x6d52f0` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 237 | `0x6d52f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x6d52f0` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x10000254, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 239 | `0x6d52f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6d52f7` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000258, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x6d5305` | **FLOAT_MULT** | `(unique, 0x100002a8, 4)` | `(unique, 0x1000025c, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x6d5313` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0x10000260, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x6d531d` | **CALL** | `(unique, 0x100003a8, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 244 | `0x6d531d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6d531d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000117, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000260, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000026c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100002a8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100002b4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6d531d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6d531d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x6d5326` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 259 | `0x6d5326` | **FLOAT_ADD** | `(unique, 0x100003ac, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 260 | `0x6d5326` | **CAST** | `(unique, 0x1000016f, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6d533d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x6d533d` | **FLOAT_ADD** | `(unique, 0x100003b0, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 263 | `0x6d533d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x6d533d` | **CAST** | `(unique, 0x10000183, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x6d534c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x6d534c` | **FLOAT_ADD** | `(unique, 0x10000193, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 267 | `0x6d534c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x6d536d` | **CALL** | `` | `(ram, 0x741360, 8)` | Direct function call |
| 269 | `0x6d536d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6d536d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000016f, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000183, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000193, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6d536d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x6d5372` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 283 | `0x6d5372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x6d5372` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x6d5378` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x6d537a` | **CBRANCH** | `` | `(ram, 0x6d53c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x6d537c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 288 | `0x6d537c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6d537c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6d537c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x6d5381` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x6d5383` | **CBRANCH** | `` | `(ram, 0x6d53c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x6d5385` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 304 | `0x6d5385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 305 | `0x6d5385` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6d538b` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 307 | `0x6d538b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x6d538b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x6d5391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x6d5393` | **CBRANCH** | `` | `(ram, 0x6d53a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x6d53a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x6d53a6` | **CBRANCH** | `` | `(ram, 0x6d53c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x6d53b5` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17200, 4), (const, 0xf0, 4...` | Direct function call |
| 314 | `0x6d53b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6d53b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6d53b5` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xf0, 4)` | Direct copy/assignment of a value |
| 318 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6d53b5` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xa0, 4)` | Direct copy/assignment of a value |
| 320 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6d53b5` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 322 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6d53b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x6d53bf` | **CALL** | `` | `(ram, 0x53f920, 8), (stack, 0xffffffffffffff74, 4), (stac...` | Direct function call |
| 334 | `0x6d53bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6d53bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6d53bf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x6d53c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 348 | `0x6d53c4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x6d53c4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x6d53c7` | **CBRANCH** | `` | `(ram, 0x6d53dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x6d53cf` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(register, 0x4, 4), (const, 0x4fc, 4)` | Integer addition |
| 352 | `0x6d53cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 353 | `0x6d53cf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6d53cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6d53cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6d53da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 357 | `0x6d53da` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 358 | `0x6d53da` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x6d53e3` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(register, 0x4, 4), (const, 0x500, 4)` | Integer addition |
| 360 | `0x6d53e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 361 | `0x6d53e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6d53e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6d53e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x6d53e9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6d53e9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x6d53ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 367 | `0x6d53ef` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 368 | `0x6d53ef` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 369 | `0x6d53ef` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 370 | `0x6d53ef` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 371 | `0x6d53ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |