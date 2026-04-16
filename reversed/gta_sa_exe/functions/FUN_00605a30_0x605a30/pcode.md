# P-code Listing: `FUN_00605a30`

> **Function:** `FUN_00605a30` | **Entry:** `0x605a30` | **Total ops:** 626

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
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_00602590` | `0x602590` | — | [method.md](../FUN_00602590_0x602590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| uint | uint | — |
| float10 | float10 | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x605a39` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xc0b184, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0x605a39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x605a46` | **CBRANCH** | `` | `(ram, 0x605e8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x605a51` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 4 | `0x605a51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x605a51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x605a59` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x605a5b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1f3, 4), (unique, 0x1000039f, 4)` | Unsigned integer less-than (<) |
| 8 | `0x605a5b` | **CAST** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x605a61` | **CBRANCH** | `` | `(ram, 0x605e8b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x605a69` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 11 | `0x605a69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 12 | `0x605a69` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x605a69` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x605a69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x605a69` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x605a69` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x605a69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x605a6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 19 | `0x605a6f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x605a6f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x605a6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x605a6f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x605a6f` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x605a74` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 25 | `0x605a74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x605a74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x605a84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb4c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x605a86` | **CBRANCH** | `` | `(ram, 0x605b99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x605a8c` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 30 | `0x605a8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb4c, 4)` | Store value to memory address |
| 31 | `0x605a8c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x605a8c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x605a8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x605a8c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x605a8c` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x605a8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x605a92` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x605a99` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x605a9f` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000331, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x605a9f` | **PTRSUB** | `(unique, 0x10000331, 4)` | `(const, 0x0, 4), (const, 0xb6f338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x605aa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003af, 4)` | Load value from memory address |
| 42 | `0x605aa5` | **CAST** | `(unique, 0x100003af, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x605aa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x605aa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b3, 4)` | Load value from memory address |
| 45 | `0x605aa7` | **PTRSUB** | `(unique, 0x10000335, 4)` | `(const, 0x0, 4), (const, 0xb6f33c, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x605aa7` | **CAST** | `(unique, 0x100003b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x605aaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x605aaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b7, 4)` | Load value from memory address |
| 49 | `0x605aaa` | **PTRSUB** | `(unique, 0x10000339, 4)` | `(const, 0x0, 4), (const, 0xb6f340, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x605aaa` | **CAST** | `(unique, 0x100003b7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x605ab1` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x605ab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x605ab1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x605ab4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x605abe` | **CBRANCH** | `` | `(ram, 0x605ac5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x605ac0` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 57 | `0x605ac0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x605ac3` | **BRANCH** | `` | `(ram, 0x605ac8, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x605ac5` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x605ac5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x605ac8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 62 | `0x605ac8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x605aca` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 64 | `0x605aca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x605ad0` | **FLOAT_SUB** | `(unique, 0x1000009d, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x605adc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x605adc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x605adf` | **FLOAT_SUB** | `(unique, 0x100000a9, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x605ae7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x605ae7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x605aee` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x605af4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 73 | `0x605af4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x605af4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x605af4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x605af4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x605af4` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x605af6` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 79 | `0x605af6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 80 | `0x605af6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x605af6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x605af6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x605af6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x605af6` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x605af6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x605b01` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 87 | `0x605b01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 88 | `0x605b01` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x605b01` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x605b01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x605b01` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x605b01` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x605b01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x605b06` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 95 | `0x605b06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x605b06` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x605b06` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x605b06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x605b06` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x605b06` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x605b06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x605b10` | **CALL** | `(unique, 0x100003d7, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 103 | `0x605b10` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x605b10` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x605b10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x605b10` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x605b10` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x605b10` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003d7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x605b15` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 110 | `0x605b15` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 111 | `0x605b20` | **CBRANCH** | `` | `(ram, 0x605b3a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x605b22` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 113 | `0x605b22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x605b22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x605b25` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 116 | `0x605b25` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x605b28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x605b2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 119 | `0x605b2c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x605b2c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x605b2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x605b2c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x605b2c` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x605b2e` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 125 | `0x605b2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x605b2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x605b31` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 128 | `0x605b31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 129 | `0x605b31` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x605b31` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x605b31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x605b31` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x605b31` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x605b31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x605b34` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 136 | `0x605b34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x605b34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x605b37` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 139 | `0x605b37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 140 | `0x605b37` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x605b37` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x605b37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x605b37` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x605b37` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x605b37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x605b3a` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 147 | `0x605b3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x605b3a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x605b3a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x605b3a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x605b3a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x605b3a` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x605b3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x605b40` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 155 | `0x605b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x605b40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x605b43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x605b47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x605b47` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x605b4f` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 161 | `0x605b4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x605b4f` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 163 | `0x605b4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x605b56` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 165 | `0x605b56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x605b56` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 167 | `0x605b56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x605b59` | **CBRANCH** | `` | `(ram, 0x605b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x605b5b` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 170 | `0x605b5b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x605b5e` | **BRANCH** | `` | `(ram, 0x605b63, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x605b60` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 173 | `0x605b60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x605b63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x605b67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 176 | `0x605b67` | **FLOAT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x1000010d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x605b75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x605b75` | **FLOAT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x10000101, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 179 | `0x605b75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x605b80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x605b80` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000dd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 182 | `0x605b80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x605b83` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(register, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 184 | `0x605b83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x605b89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 186 | `0x605b89` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x605b89` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x605b89` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x605b89` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x605b89` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x605b8b` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 192 | `0x605b8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 193 | `0x605b8b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x605b8b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x605b8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x605b8b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x605b8b` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x605b8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x605b96` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 200 | `0x605b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 201 | `0x605b96` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x605b96` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x605b96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x605b96` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x605b96` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x605b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x605b99` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 208 | `0x605b99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x605b99` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x605b99` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x605b99` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x605b99` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x605b99` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x605b99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x605ba2` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 216 | `0x605ba2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x605ba2` | **FLOAT_SUB** | `(unique, 0x10000131, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 218 | `0x605ba2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x605ba8` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x605bae` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 221 | `0x605bb4` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000139, 4)` | P-code operation |
| | | | | | |
| 222 | `0x605bb7` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 223 | `0x605bb7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x605bb7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x605bb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x605bb7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x605bb7` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x605bbf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 229 | `0x605bbf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x605bbf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x605bbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x605bbf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x605bbf` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x605bc6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 235 | `0x605bc6` | **CBRANCH** | `` | `(ram, 0x605bf9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x605bc8` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(register, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 237 | `0x605bc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x605bc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x605bd1` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 240 | `0x605bd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x605bd1` | **FLOAT_SUB** | `(unique, 0x10000159, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 242 | `0x605bd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x605bd7` | **FLOAT_MULT** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x605bdd` | **FLOAT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x1000015d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 245 | `0x605be3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000161, 4)` | P-code operation |
| | | | | | |
| 246 | `0x605be6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 247 | `0x605be6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x605be6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x605be6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x605be6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x605be6` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x605bee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 253 | `0x605bee` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x605bee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x605bee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x605bee` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x605bee` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x605bf7` | **BRANCH** | `` | `(ram, 0x605c01, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x605bf9` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x605c01` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 261 | `0x605c01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x605c01` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x605c01` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x605c01` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x605c01` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x605c01` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x605c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x605c01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x605c0a` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 270 | `0x605c0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 271 | `0x605c0a` | **FLOAT_SUB** | `(unique, 0x10000181, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 272 | `0x605c0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x605c10` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x10000181, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x605c16` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 275 | `0x605c1c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000189, 4)` | P-code operation |
| | | | | | |
| 276 | `0x605c1f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 277 | `0x605c1f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x605c1f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x605c1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x605c1f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x605c1f` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x605c27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 283 | `0x605c27` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x605c27` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x605c27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x605c27` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x605c27` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x605c2e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 289 | `0x605c2e` | **CBRANCH** | `` | `(ram, 0x605c5f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x605c30` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 291 | `0x605c30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x605c30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x605c39` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 294 | `0x605c39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x605c39` | **FLOAT_SUB** | `(unique, 0x100001a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 296 | `0x605c39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x605c3f` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a9, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x605c45` | **FLOAT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 299 | `0x605c4b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001b1, 4)` | P-code operation |
| | | | | | |
| 300 | `0x605c4e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 301 | `0x605c4e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x605c4e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x605c4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x605c4e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x605c4e` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x605c56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 307 | `0x605c56` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x605c56` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x605c56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x605c56` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x605c56` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x605c5d` | **BRANCH** | `` | `(ram, 0x605c61, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x605c5f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x605c61` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 315 | `0x605c61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x605c61` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x605c61` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x605c61` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x605c61` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x605c61` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x605c61` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x605c61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x605c6a` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(register, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 324 | `0x605c6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 325 | `0x605c6a` | **FLOAT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 326 | `0x605c6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x605c70` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001d1, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 328 | `0x605c76` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001d5, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 329 | `0x605c7c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001d9, 4)` | P-code operation |
| | | | | | |
| 330 | `0x605c7f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 331 | `0x605c7f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x605c7f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x605c7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x605c7f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x605c7f` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x605c87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 337 | `0x605c87` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x605c87` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x605c87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x605c87` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x605c87` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x605c93` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 343 | `0x605c93` | **CBRANCH** | `` | `(ram, 0x605cc6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x605c95` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 345 | `0x605c95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x605c95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x605c9e` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(register, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 348 | `0x605c9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 349 | `0x605c9e` | **FLOAT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 350 | `0x605c9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x605ca4` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0x100001fd, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 352 | `0x605caa` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 353 | `0x605cb0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000205, 4)` | P-code operation |
| | | | | | |
| 354 | `0x605cb3` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 355 | `0x605cb3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x605cb3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x605cb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x605cb3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x605cb3` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x605cbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 361 | `0x605cbb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x605cbb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x605cbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x605cbb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x605cbb` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x605cc4` | **BRANCH** | `` | `(ram, 0x605cca, 1)` | Unconditional jump to target address |
| | | | | | |
| 367 | `0x605cc6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x605cca` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 369 | `0x605cca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 370 | `0x605cca` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x605cca` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x605cca` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x605cca` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x605cca` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x605cca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x605cca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x605cd3` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 378 | `0x605cd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x605cd3` | **FLOAT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 380 | `0x605cd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x605cd9` | **FLOAT_MULT** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x605cdf` | **FLOAT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000229, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 383 | `0x605ce5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000022d, 4)` | P-code operation |
| | | | | | |
| 384 | `0x605ce8` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 385 | `0x605ce8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x605ce8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x605ce8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x605ce8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x605ce8` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x605cf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 391 | `0x605cf0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x605cf0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x605cf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x605cf0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x605cf0` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x605cf7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 397 | `0x605cf7` | **CBRANCH** | `` | `(ram, 0x605d2a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x605cf9` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 399 | `0x605cf9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 400 | `0x605cf9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x605d02` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 402 | `0x605d02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 403 | `0x605d02` | **FLOAT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 404 | `0x605d02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x605d08` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(unique, 0x10000251, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x605d0e` | **FLOAT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x10000255, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 407 | `0x605d14` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000259, 4)` | P-code operation |
| | | | | | |
| 408 | `0x605d17` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 409 | `0x605d17` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x605d17` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x605d17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x605d17` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x605d17` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x605d1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 415 | `0x605d1f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x605d1f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x605d1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x605d1f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x605d1f` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x605d28` | **BRANCH** | `` | `(ram, 0x605d2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 421 | `0x605d2a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x605d2e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x605d2e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x605d2e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x605d2e` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x605d2e` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x605d2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 428 | `0x605d34` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x605d38` | **CBRANCH** | `` | `(ram, 0x605d3e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x605d3a` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 431 | `0x605d3c` | **BRANCH** | `` | `(ram, 0x605d47, 1)` | Unconditional jump to target address |
| | | | | | |
| 432 | `0x605d3e` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 433 | `0x605d3e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x605d3e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x605d3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x605d3e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x605d3e` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x605d43` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x605d47` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x605d47` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x605d47` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x605d47` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x605d47` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x605d4d` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 445 | `0x605d4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 446 | `0x605d4d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x605d4d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x605d4d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x605d4d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(register, 0x0, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x605d4d` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x605d4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x605d5b` | **INT_SLESSEQUAL** | `(unique, 0x10000320, 1)` | `(unique, 0x10000461, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than-or-equal (<=) |
| 453 | `0x605d5b` | **CBRANCH** | `` | `(ram, 0x605e8b, 1), (unique, 0x10000320, 1)` | Conditional branch based on boolean condition |
| 454 | `0x605d5b` | **MULTIEQUAL** | `(unique, 0x10000321, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x605d5b` | **MULTIEQUAL** | `(unique, 0x10000325, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x605d5b` | **MULTIEQUAL** | `(unique, 0x10000326, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x605d5b` | **MULTIEQUAL** | `(unique, 0x1000032a, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x605d5b` | **MULTIEQUAL** | `(unique, 0x1000032e, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x605d5b` | **MULTIEQUAL** | `(unique, 0x10000330, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x605d5b` | **CAST** | `(unique, 0x10000461, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x605d6d` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000465, 4), (stack, 0xffffffffffffffd4, 4)` | Signed integer less-than-or-equal (<=) |
| 462 | `0x605d6d` | **CBRANCH** | `` | `(ram, 0x605e7a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 463 | `0x605d6d` | **CAST** | `(unique, 0x10000465, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x605d73` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x10000321, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 465 | `0x605d76` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 466 | `0x605d79` | **COPY** | `(unique, 0x10000397, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x605d80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000397, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x605d80` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(unique, 0x10000325, 1), (unique, 0x10000383, 1)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x605d80` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x10000326, 4), (unique, 0x10000384, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x605d80` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000032a, 4), (unique, 0x10000388, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x605d80` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000032e, 2), (unique, 0x1000038c, 2)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x605d80` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(unique, 0x10000330, 1), (unique, 0x1000038e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x605d82` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 474 | `0x605d85` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 475 | `0x605d8a` | **LOAD** | `(unique, 0x10000469, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 476 | `0x605d8a` | **PTRSUB** | `(unique, 0x10000341, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 477 | `0x605d8a` | **INT_MULT** | `(unique, 0x10000355, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 478 | `0x605d8a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000341, 4), (unique, 0x10000355, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 479 | `0x605d8a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x605d91` | **INT_NOTEQUAL** | `(unique, 0x10000371, 1)` | `(unique, 0x1000036d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 481 | `0x605d93` | **PTRSUB** | `(unique, 0x1000033d, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 482 | `0x605d93` | **INT_MULT** | `(unique, 0x1000035d, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 483 | `0x605d93` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000033d, 4), (unique, 0x1000035d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x605d9a` | **CBRANCH** | `` | `(ram, 0x605e17, 1), (unique, 0x10000371, 1)` | Conditional branch based on boolean condition |
| 485 | `0x605d9a` | **MULTIEQUAL** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x605d9a` | **MULTIEQUAL** | `(unique, 0x10000372, 1)` | `(ram, 0xb6f081, 1), (unique, 0x10000372, 1), (ram, 0xb6f0...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x605d9a` | **MULTIEQUAL** | `(unique, 0x10000373, 4)` | `(ram, 0xb7cb4c, 4), (unique, 0x10000373, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x605d9a` | **MULTIEQUAL** | `(unique, 0x10000377, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x10000377, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x605d9a` | **MULTIEQUAL** | `(unique, 0x1000037b, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000037b, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x605d9a` | **MULTIEQUAL** | `(unique, 0x1000037d, 1)` | `(ram, 0xc0b184, 1), (unique, 0x1000037d, 1), (ram, 0xc0b1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 491 | `0x605da0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000036d, 4)` | Load value from memory address |
| | | | | | |
| 492 | `0x605da9` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 493 | `0x605da9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x605da9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000037b, 2)` | Integer inequality comparison (!=) |
| 495 | `0x605da9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x605dad` | **LOAD** | `(unique, 0x10000471, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x605dad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 498 | `0x605dad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x605db0` | **CBRANCH** | `` | `(ram, 0x605e13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x605db2` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 501 | `0x605db2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 502 | `0x605db2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(unique, 0x10000372, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x605db2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x10000373, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x605db2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000377, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x605db2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000037b, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x605db2` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(unique, 0x1000037d, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x605db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x605db6` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 509 | `0x605db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 510 | `0x605db6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 511 | `0x605db6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x605dbd` | **CBRANCH** | `` | `(ram, 0x605e13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x605dbf` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 514 | `0x605dbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 515 | `0x605dbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x605dc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 517 | `0x605dc5` | **INT_AND** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 518 | `0x605dc8` | **CBRANCH** | `` | `(ram, 0x605dd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x605dca` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 520 | `0x605dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 521 | `0x605dca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x605dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 523 | `0x605dd2` | **CBRANCH** | `` | `(ram, 0x605dd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 524 | `0x605dd2` | **COPY** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x605dd4` | **COPY** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x605dd6` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 527 | `0x605dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 528 | `0x605dd6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000038f, 4), (unique, 0x10000393, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x605dd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x605dde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 531 | `0x605de1` | **CBRANCH** | `` | `(ram, 0x605df7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x605de3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 533 | `0x605de6` | **CBRANCH** | `` | `(ram, 0x605df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x605de8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 535 | `0x605deb` | **CBRANCH** | `` | `(ram, 0x605dfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x605dee` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x8, 4), (const, 0x4, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 537 | `0x605df0` | **BRANCH** | `` | `(ram, 0x605e09, 1)` | Unconditional jump to target address |
| | | | | | |
| 538 | `0x605df3` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x8, 4), (const, 0x6, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 539 | `0x605df5` | **BRANCH** | `` | `(ram, 0x605e09, 1)` | Unconditional jump to target address |
| | | | | | |
| 540 | `0x605df8` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x8, 4), (const, 0x5, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 541 | `0x605dfa` | **BRANCH** | `` | `(ram, 0x605e09, 1)` | Unconditional jump to target address |
| | | | | | |
| 542 | `0x605dff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 543 | `0x605dff` | **CBRANCH** | `` | `(ram, 0x605e13, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x605e04` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x10, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 545 | `0x605e04` | **CBRANCH** | `` | `(ram, 0x605e13, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x605e07` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x8, 4), (const, 0x7, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 547 | `0x605e09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 548 | `0x605e0e` | **CALL** | `` | `(ram, 0x602590, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 549 | `0x605e0e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x605e0e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x605e0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x605e0e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x605e0e` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x605e17` | **LOAD** | `(unique, 0x10000489, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 555 | `0x605e17` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x605e19` | **INT_NOTEQUAL** | `(unique, 0x10000382, 1)` | `(unique, 0x1000037e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 557 | `0x605e1b` | **CBRANCH** | `` | `(ram, 0x605e69, 1), (unique, 0x10000382, 1)` | Conditional branch based on boolean condition |
| 558 | `0x605e1b` | **MULTIEQUAL** | `(unique, 0x1000037e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x605e1b` | **MULTIEQUAL** | `(unique, 0x10000383, 1)` | `(unique, 0x10000372, 1), (unique, 0x10000383, 1), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x605e1b` | **MULTIEQUAL** | `(unique, 0x10000384, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000384, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x605e1b` | **MULTIEQUAL** | `(unique, 0x10000388, 4)` | `(unique, 0x10000377, 4), (unique, 0x10000388, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x605e1b` | **MULTIEQUAL** | `(unique, 0x1000038c, 2)` | `(unique, 0x1000037b, 2), (unique, 0x1000038c, 2), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x605e1b` | **MULTIEQUAL** | `(unique, 0x1000038e, 1)` | `(unique, 0x1000037d, 1), (unique, 0x1000038e, 1), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 564 | `0x605e20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000037e, 4)` | Load value from memory address |
| | | | | | |
| 565 | `0x605e29` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 566 | `0x605e29` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x605e29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000038c, 2)` | Integer inequality comparison (!=) |
| 568 | `0x605e29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x605e2d` | **LOAD** | `(unique, 0x10000491, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x605e2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 571 | `0x605e2d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x605e30` | **CBRANCH** | `` | `(ram, 0x605e65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x605e32` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 574 | `0x605e32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 575 | `0x605e32` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(unique, 0x10000383, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x605e32` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x10000384, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x605e32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000388, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x605e32` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000038c, 2), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x605e32` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(unique, 0x1000038e, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x605e32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x605e36` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 582 | `0x605e36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x605e36` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 584 | `0x605e36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 585 | `0x605e36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x605e3d` | **CBRANCH** | `` | `(ram, 0x605e65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x605e3f` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 588 | `0x605e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 589 | `0x605e3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x605e45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 591 | `0x605e47` | **CBRANCH** | `` | `(ram, 0x605e65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x605e49` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(unique, 0x17200, 4), (const, 0x3b9, 4)` | Integer addition |
| 593 | `0x605e49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x605e49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x605e4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 596 | `0x605e51` | **CBRANCH** | `` | `(ram, 0x605e65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x605e53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 598 | `0x605e56` | **CBRANCH** | `` | `(ram, 0x605e65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x605e60` | **CALL** | `` | `(ram, 0x602590, 8), (const, 0xe, 4)` | Direct function call |
| 600 | `0x605e60` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x605e60` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x605e60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x605e60` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x605e60` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x605e6d` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 606 | `0x605e70` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100004a5, 4), (stack, 0xffffffffffffffd4, 4)` | Signed integer less-than-or-equal (<=) |
| 607 | `0x605e70` | **CBRANCH** | `` | `(ram, 0x605d80, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 608 | `0x605e70` | **CAST** | `(unique, 0x100004a5, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x605e7a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(unique, 0x10000325, 1), (unique, 0x10000383, 1)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x605e7a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x10000326, 4), (unique, 0x10000384, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x605e7a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000032a, 4), (unique, 0x10000388, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x605e7a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000032e, 2), (unique, 0x1000038c, 2)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x605e7a` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(unique, 0x10000330, 1), (unique, 0x1000038e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 614 | `0x605e7e` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000321, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 615 | `0x605e8b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (unique, 0x100003...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x605e8b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (unique, 0x100003...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x605e8b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (unique, 0x100003...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x605e8b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (unique, 0x100003...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x605e8b` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1), (unique, 0x100003...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 620 | `0x605e92` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 621 | `0x605e92` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 622 | `0x605e92` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 623 | `0x605e92` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 624 | `0x605e92` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 625 | `0x605e92` | **COPY** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |