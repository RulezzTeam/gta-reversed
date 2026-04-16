# P-code Listing: `FUN_005f5d80`

> **Function:** `FUN_005f5d80` | **Entry:** `0x5f5d80` | **Total ops:** 383

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f3880` | `0x5f3880` | — | [method.md](../FUN_005f3880_0x5f3880/method.md) | No |
| `thunk_FUN_0040a216` | `0x5f5a30` | — | [method.md](../thunk_FUN_0040a216_0x5f5a30/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5d80` | **COPY** | `(unique, 0x10000562, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5f5d84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x5f5d92` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3 | `0x5f5d92` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5f5d92` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5f5d94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5f5d94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5f5d97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 8 | `0x5f5d97` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5f5d97` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5f5d97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5f5d9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5f5d9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5f5d9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x5f5d9d` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5f5d9d` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5f5d9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5f5da4` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x5f5da4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5f5da4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5f5da7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x5f5daa` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 22 | `0x5f5daa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5f5dad` | **CBRANCH** | `` | `(ram, 0x5f5db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5f5daf` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x5f5daf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5f5db2` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 27 | `0x5f5db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x5f5db2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5f5db2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5f5db8` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(unique, 0x17200, 4), (const, 0xe0, 4)` | Integer addition |
| 31 | `0x5f5db8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5f5dc1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5f5dc3` | **BRANCH** | `` | `(ram, 0x5f5dd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x5f5dd0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x5f5dd0` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(unique, 0x1000057a, 4), (unique, 0x6a00, 4)` | Integer addition |
| 36 | `0x5f5dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x5f5dd0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5f5dd0` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5f5dd0` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5f5dd0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5f5dd0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5f5dd0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5f5dd0` | **CAST** | `(unique, 0x1000057a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 44 | `0x5f5dd0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5f5dd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x5f5dd5` | **CBRANCH** | `` | `(ram, 0x5f5eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5f5ddb` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x5f5ddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5f5ddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5f5dde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x5f5de0` | **CBRANCH** | `` | `(ram, 0x5f5de7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5f5de2` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 53 | `0x5f5de2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5f5de5` | **BRANCH** | `` | `(ram, 0x5f5dea, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x5f5de7` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x5f5de7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5f5dea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 58 | `0x5f5dea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x5f5dec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000562, 4)` | Load value from memory address |
| 60 | `0x5f5dec` | **FLOAT_SUB** | `(unique, 0x10000045, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x5f5dee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5f5dee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x5f5df1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5f5df1` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 65 | `0x5f5df1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5f5df4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5f5df4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5f5df7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5f5df7` | **FLOAT_SUB** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 70 | `0x5f5df7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5f5dfc` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000099, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x5f5e00` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c1, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x5f5e02` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x100000ad, 4), (unique, 0x10000091, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x5f5e06` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000045, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x5f5e08` | **FLOAT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000089, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x5f5e1e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000069, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 77 | `0x5f5e23` | **CBRANCH** | `` | `(ram, 0x5f5eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5f5e2c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f3880, 8), (stack, 0x4, 4), (unique, 0x10000562,...` | Direct function call |
| 79 | `0x5f5e2c` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5f5e2c` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5f5e2c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5f5e2c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5f5e2c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x5f5e34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x5f5e36` | **CBRANCH** | `` | `(ram, 0x5f5eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5f5e3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x5f5e44` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f5a30, 8), (stack, 0x4, 4), (unique, 0x10000562,...` | Direct function call |
| 88 | `0x5f5e44` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5f5e44` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5f5e44` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5f5e44` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5f5e44` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x5f5e4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x5f5e4e` | **CBRANCH** | `` | `(ram, 0x5f5eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5f5e50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000562, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x5f5e56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 97 | `0x5f5e56` | **FLOAT_SUB** | `(unique, 0x10000105, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 98 | `0x5f5e5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5f5e5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5f5e5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5f5e5f` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 102 | `0x5f5e5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x5f5e66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x5f5e66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x5f5e69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x5f5e69` | **FLOAT_SUB** | `(unique, 0x1000011d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 107 | `0x5f5e69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x5f5e70` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 109 | `0x5f5e70` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5f5e70` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5f5e70` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5f5e70` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5f5e70` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x5f5e7b` | **FLOAT_ADD** | `(unique, 0x10000437, 4)` | `(ram, 0x8d22b0, 4), (unique, 0x1000058e, 4)` | Floating-point addition |
| 115 | `0x5f5e7b` | **CAST** | `(unique, 0x1000058e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5f5e83` | **FLOAT_MULT** | `(unique, 0x1000043b, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000437, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x5f5e89` | **FLOAT_MULT** | `(unique, 0x1000043f, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000437, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x5f5e93` | **FLOAT_MULT** | `(unique, 0x10000443, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000437, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x5f5e99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000562, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x5f5e9b` | **FLOAT_SUB** | `(unique, 0x1000044f, 4)` | `(unique, 0xa900, 4), (unique, 0x1000043b, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x5f5e9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000562, 4), (unique, 0x10...` | Store value to memory address |
| 122 | `0x5f5e9d` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5f5e9d` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x5f5ea3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5f5ea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x5f5ea6` | **FLOAT_SUB** | `(unique, 0x1000012d, 4)` | `(unique, 0xa900, 4), (unique, 0x1000043f, 4)` | Floating-point subtraction |
| | | | | | |
| 127 | `0x5f5eaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 128 | `0x5f5eaa` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5f5eaa` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5f5eaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x5f5ead` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x5f5ead` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x5f5eb0` | **FLOAT_SUB** | `(unique, 0x10000139, 4)` | `(unique, 0xa900, 4), (unique, 0x10000443, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x5f5eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 135 | `0x5f5eb4` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5f5eb4` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5f5eb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x5f5eb7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x5f5eb7` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5f5eb7` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5f5eb7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5f5eb7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5f5eb7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x5f5ebb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 145 | `0x5f5ebb` | **CBRANCH** | `` | `(ram, 0x5f5dc5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x5f5ec5` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 147 | `0x5f5ec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x5f5ec5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5f5ecb` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| 150 | `0x5f5ecb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5f5ed4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5f5ed6` | **BRANCH** | `` | `(ram, 0x5f5ee0, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x5f5ee0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 154 | `0x5f5ee0` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(unique, 0x1000059a, 4), (unique, 0x6a00, 4)` | Integer addition |
| 155 | `0x5f5ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 156 | `0x5f5ee0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5f5ee0` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5f5ee0` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5f5ee0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5f5ee0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5f5ee0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5f5ee0` | **CAST** | `(unique, 0x1000059a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 163 | `0x5f5ee0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5f5ee3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x5f5ee5` | **CBRANCH** | `` | `(ram, 0x5f5fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x5f5eeb` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 167 | `0x5f5eeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x5f5eeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5f5eee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x5f5ef0` | **CBRANCH** | `` | `(ram, 0x5f5ef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x5f5ef2` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 172 | `0x5f5ef2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x5f5ef5` | **BRANCH** | `` | `(ram, 0x5f5efa, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x5f5ef7` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 175 | `0x5f5ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5f5efa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 177 | `0x5f5efa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x5f5efc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000562, 4)` | Load value from memory address |
| 179 | `0x5f5efc` | **FLOAT_SUB** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 180 | `0x5f5efe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x5f5efe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x5f5f01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x5f5f01` | **FLOAT_SUB** | `(unique, 0x100001c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 184 | `0x5f5f01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x5f5f04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x5f5f04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x5f5f07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x5f5f07` | **FLOAT_SUB** | `(unique, 0x1000019d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 189 | `0x5f5f07` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x5f5f0c` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0x1000019d, 4), (unique, 0x1000019d, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x5f5f10` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001c5, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x5f5f12` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x100001b1, 4), (unique, 0x10000195, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x5f5f16` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(unique, 0x10000149, 4), (unique, 0x10000149, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x5f5f18` | **FLOAT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4), (unique, 0x1000018d, 4)` | Floating-point addition |
| | | | | | |
| 195 | `0x5f5f2e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000016d, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 196 | `0x5f5f33` | **CBRANCH** | `` | `(ram, 0x5f5fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x5f5f40` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f3880, 8), (stack, 0x4, 4), (unique, 0x10000562,...` | Direct function call |
| 198 | `0x5f5f40` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5f5f40` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5f5f40` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5f5f40` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5f5f40` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x5f5f48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x5f5f4a` | **CBRANCH** | `` | `(ram, 0x5f5fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x5f5f50` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x5f5f58` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f5a30, 8), (stack, 0x4, 4), (unique, 0x10000562,...` | Direct function call |
| 207 | `0x5f5f58` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5f5f58` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5f5f58` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5f5f58` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5f5f58` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x5f5f60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x5f5f62` | **CBRANCH** | `` | `(ram, 0x5f5fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x5f5f64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000562, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x5f5f6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 216 | `0x5f5f6a` | **FLOAT_SUB** | `(unique, 0x10000209, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 217 | `0x5f5f70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x5f5f70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x5f5f73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x5f5f73` | **FLOAT_SUB** | `(unique, 0x10000215, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 221 | `0x5f5f73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x5f5f7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x5f5f7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x5f5f7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x5f5f7d` | **FLOAT_SUB** | `(unique, 0x10000221, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 226 | `0x5f5f7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x5f5f84` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 228 | `0x5f5f84` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5f5f84` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5f5f84` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5f5f84` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5f5f84` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x5f5f8f` | **FLOAT_ADD** | `(unique, 0x10000468, 4)` | `(ram, 0x8d22b0, 4), (unique, 0x100005ae, 4)` | Floating-point addition |
| 234 | `0x5f5f8f` | **CAST** | `(unique, 0x100005ae, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x5f5f97` | **FLOAT_MULT** | `(unique, 0x1000046c, 4)` | `(unique, 0x10000209, 4), (unique, 0x10000468, 4)` | Floating-point multiplication |
| | | | | | |
| 236 | `0x5f5f9d` | **FLOAT_MULT** | `(unique, 0x10000470, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000468, 4)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x5f5fa7` | **FLOAT_MULT** | `(unique, 0x10000474, 4)` | `(unique, 0x10000221, 4), (unique, 0x10000468, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x5f5fad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000562, 4)` | Load value from memory address |
| | | | | | |
| 239 | `0x5f5faf` | **FLOAT_SUB** | `(unique, 0x10000480, 4)` | `(unique, 0xa900, 4), (unique, 0x1000046c, 4)` | Floating-point subtraction |
| | | | | | |
| 240 | `0x5f5fb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000562, 4), (unique, 0x10...` | Store value to memory address |
| 241 | `0x5f5fb1` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5f5fb1` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x5f5fb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x5f5fb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x5f5fba` | **FLOAT_SUB** | `(unique, 0x10000231, 4)` | `(unique, 0xa900, 4), (unique, 0x10000470, 4)` | Floating-point subtraction |
| | | | | | |
| 246 | `0x5f5fbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 247 | `0x5f5fbe` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5f5fbe` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5f5fbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x5f5fc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x5f5fc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x5f5fc4` | **FLOAT_SUB** | `(unique, 0x1000023d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000474, 4)` | Floating-point subtraction |
| | | | | | |
| 253 | `0x5f5fc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 254 | `0x5f5fc8` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5f5fc8` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5f5fc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x5f5fcb` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 258 | `0x5f5fcb` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5f5fcb` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5f5fcb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5f5fcb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5f5fcb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x5f5fcf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 264 | `0x5f5fcf` | **CBRANCH** | `` | `(ram, 0x5f5ed8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x5f5fd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x5f5fdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000562, 4)` | Load value from memory address |
| 267 | `0x5f5fdb` | **FLOAT_SUB** | `(unique, 0x1000024d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 268 | `0x5f5fe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x5f5fe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x5f5fe4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x5f5fe4` | **FLOAT_SUB** | `(unique, 0x10000259, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 272 | `0x5f5fe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x5f5feb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x5f5feb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x5f5fee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x5f5fee` | **FLOAT_SUB** | `(unique, 0x10000265, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 277 | `0x5f5fee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x5f5ff5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 279 | `0x5f5ff5` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5f5ff5` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5f5ff5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5f5ff5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5f5ff5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x5f6000` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x5f6006` | **FLOAT_MULT** | `(unique, 0x10000495, 4)` | `(unique, 0x1000024d, 4), (ram, 0x8d22b0, 4)` | Floating-point multiplication |
| | | | | | |
| 286 | `0x5f6010` | **FLOAT_MULT** | `(unique, 0x10000499, 4)` | `(unique, 0x10000259, 4), (ram, 0x8d22b0, 4)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x5f601a` | **FLOAT_MULT** | `(unique, 0x1000049d, 4)` | `(unique, 0x10000265, 4), (ram, 0x8d22b0, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x5f602e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 289 | `0x5f602e` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5f602e` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5f602e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5f602e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5f602e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x5f6035` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 295 | `0x5f6036` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5f6036` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5f6036` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5f6036` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5f6036` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5f6036` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x5f6038` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 302 | `0x5f6038` | **CBRANCH** | `` | `(ram, 0x5f60fe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x5f603e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x5f6040` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 305 | `0x5f6041` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000562, 4)` | Load value from memory address |
| 306 | `0x5f6041` | **FLOAT_SUB** | `(unique, 0x1000027d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 307 | `0x5f6043` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x5f6043` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x5f6046` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x5f6046` | **FLOAT_SUB** | `(unique, 0x10000365, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 311 | `0x5f6046` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x5f6049` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x5f6049` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x5f604c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x5f604c` | **FLOAT_SUB** | `(unique, 0x1000037d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 316 | `0x5f604c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x5f6051` | **FLOAT_MULT** | `(unique, 0x10000305, 4)` | `(unique, 0x1000037d, 4), (unique, 0x1000037d, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x5f6055` | **FLOAT_MULT** | `(unique, 0x10000331, 4)` | `(unique, 0x10000365, 4), (unique, 0x10000365, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x5f6057` | **FLOAT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000331, 4), (unique, 0x10000305, 4)` | Floating-point addition |
| | | | | | |
| 320 | `0x5f605b` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x1000027d, 4), (unique, 0x1000027d, 4)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x5f605d` | **FLOAT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x1000029d, 4), (unique, 0x1000030d, 4)` | Floating-point addition |
| | | | | | |
| 322 | `0x5f606f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x41c80000, 4), (unique, 0x10000319, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 323 | `0x5f6072` | **CBRANCH** | `` | `(ram, 0x5f60f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x5f607c` | **FLOAT_MULT** | `(unique, 0x100002dd, 4)` | `(unique, 0x1000049d, 4), (unique, 0x1000037d, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x5f6080` | **FLOAT_MULT** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000365, 4), (unique, 0x10000499, 4)` | Floating-point multiplication |
| | | | | | |
| 326 | `0x5f6084` | **FLOAT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x1000038d, 4), (unique, 0x100002dd, 4)` | Floating-point addition |
| | | | | | |
| 327 | `0x5f6088` | **FLOAT_MULT** | `(unique, 0x100002bd, 4)` | `(unique, 0x1000027d, 4), (unique, 0x10000495, 4)` | Floating-point multiplication |
| | | | | | |
| 328 | `0x5f608c` | **FLOAT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100002d1, 4)` | Floating-point addition |
| | | | | | |
| 329 | `0x5f608e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002c1, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 330 | `0x5f609b` | **CBRANCH** | `` | `(ram, 0x5f60fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x5f60ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 332 | `0x5f60b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x5f60b9` | **CALL** | `` | `(ram, 0x56ba00, 8), (register, 0xc, 4), (unique, 0x100005...` | Direct function call |
| 334 | `0x5f60b9` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5f60b9` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5f60b9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5f60b9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5f60b9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x5f60c6` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cd60, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 340 | `0x5f60c6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100005b2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 341 | `0x5f60c6` | **CAST** | `(unique, 0x100005b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x5f60cb` | **CBRANCH** | `` | `(ram, 0x5f60d2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x5f60cd` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 344 | `0x5f60ce` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 345 | `0x5f60d1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 346 | `0x5f60d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 347 | `0x5f60d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 348 | `0x5f60d5` | **CBRANCH** | `` | `(ram, 0x5f60fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x5f60db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000562, 4)` | Load value from memory address |
| 350 | `0x5f60db` | **FLOAT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x10000495, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 351 | `0x5f60dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000562, 4), (unique, 0x10...` | Store value to memory address |
| 352 | `0x5f60dd` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5f60dd` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x5f60e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x5f60e3` | **FLOAT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x10000499, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 356 | `0x5f60e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x5f60e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 358 | `0x5f60e6` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5f60e6` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5f60e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x5f60ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x5f60ed` | **FLOAT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x1000049d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 363 | `0x5f60ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x5f60f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 365 | `0x5f60f0` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5f60f0` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5f60f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x5f60f3` | **BRANCH** | `` | `(ram, 0x5f6036, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x5f60fe` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| 370 | `0x5f60fe` | **COPY** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x5f6105` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 372 | `0x5f6105` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| 373 | `0x5f6105` | **COPY** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4)` | Direct copy/assignment of a value |
| 374 | `0x5f6105` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| 375 | `0x5f6105` | **COPY** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4)` | Direct copy/assignment of a value |
| 376 | `0x5f6105` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 377 | `0x5f6105` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| 378 | `0x5f6105` | **COPY** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4)` | Direct copy/assignment of a value |
| 379 | `0x5f6105` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 380 | `0x5f6105` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| 381 | `0x5f6105` | **COPY** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4)` | Direct copy/assignment of a value |
| 382 | `0x5f6105` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |