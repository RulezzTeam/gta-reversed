# P-code Listing: `FUN_004dba10`

> **Function:** `FUN_004dba10` | **Entry:** `0x4dba10` | **Total ops:** 430

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_0055e650` | `0x55e650` | — | [method.md](../FUN_0055e650_0x55e650/method.md) | No |
| `FUN_004da030` | `0x4da030` | — | [method.md](../FUN_004da030_0x4da030/method.md) | No |
| `FUN_004db150` | `0x4db150` | — | [method.md](../FUN_004db150_0x4db150/method.md) | No |
| `FUN_004da830` | `0x4da830` | — | [method.md](../FUN_004da830_0x4da830/method.md) | No |
| `FUN_004da540` | `0x4da540` | — | [method.md](../FUN_004da540_0x4da540/method.md) | No |
| `FUN_004db450` | `0x4db450` | — | [method.md](../FUN_004db450_0x4db450/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dba21` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x27, 4)` | Direct function call |
| 1 | `0x4dba21` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4dba21` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4dba21` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4dba21` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4dba21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4dba21` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4dba21` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4dba26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4dba28` | **CBRANCH** | `` | `(ram, 0x4dbde8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4dba2e` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4), (const, 0x204, 4)` | Integer addition |
| 11 | `0x4dba2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4dba2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12c, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4dba2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4dba38` | **CBRANCH** | `` | `(ram, 0x4dbde8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4dba42` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Floating-point less-than |
| 16 | `0x4dba42` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 17 | `0x4dba4a` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4dba4d` | **CBRANCH** | `` | `(ram, 0x4dbde8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4dba5e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4dba60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x4dba60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4dba60` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(stack, 0x8, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4dba60` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4dba60` | **MULTIEQUAL** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (ram, 0x8cd774, 2)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4dba60` | **MULTIEQUAL** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (ram, 0x8cd77c, 2)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4dba60` | **MULTIEQUAL** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (ram, 0x8cd780, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4dba60` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4dba60` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4dba60` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4dba60` | **MULTIEQUAL** | `(unique, 0x10000200, 1)` | `(stack, 0x4, 1), (unique, 0x10000201, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4dba62` | **CBRANCH** | `` | `(ram, 0x4dba6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4dba62` | **COPY** | `(unique, 0x10000234, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 33 | `0x4dba62` | **COPY** | `(unique, 0x1000023c, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4dba6a` | **BRANCH** | `` | `(ram, 0x4dba72, 1)` | Unconditional jump to target address |
| 35 | `0x4dba6a` | **COPY** | `(unique, 0x10000230, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4dba6a` | **COPY** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4dba72` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 38 | `0x4dba72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4dba72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000234, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4dba72` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000238, 4), (unique, 0x1000023c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4dba72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4dba75` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 43 | `0x4dba78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x4dba7b` | **CBRANCH** | `` | `(ram, 0x4dbb40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4dba81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x4dba83` | **CBRANCH** | `` | `(ram, 0x4dbb0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4dba89` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 48 | `0x4dba89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4dba89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4dba8c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 51 | `0x4dba8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x4dba92` | **CBRANCH** | `` | `(ram, 0x4dbb0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4dba98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x4dba9a` | **CBRANCH** | `` | `(ram, 0x4dbb0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4dba9c` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x4dba9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4dba9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4dba9f` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 59 | `0x4dba9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4dba9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4dbaa2` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 62 | `0x4dbaa2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4dbaa5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4dbaa5` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 65 | `0x4dbaa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4dbaa8` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 67 | `0x4dbaa8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4dbaa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4dbaab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4dbaab` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 71 | `0x4dbaab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x4dbaae` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000069, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x4dbab0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x4dbab2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 75 | `0x4dbab2` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x4dbab4` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000089, 4), (unique, 0x10000071, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x4dbabe` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007d, 4), (const, 0x3f19999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 78 | `0x4dbac1` | **CBRANCH** | `` | `(ram, 0x4dbb0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4dbac3` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x18, 4), (const, 0x594, 4)` | Integer addition |
| 80 | `0x4dbac3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x4dbac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 82 | `0x4dbac3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4dbaca` | **CBRANCH** | `` | `(ram, 0x4dbb2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4dbacc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x4dbace` | **CBRANCH** | `` | `(ram, 0x4dbaed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4dbad9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e650, 8), (register, 0xc, 1)` | Direct function call |
| 87 | `0x4dbad9` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4dbad9` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4dbad9` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4dbad9` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4dbad9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4dbad9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4dbad9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x4dbade` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x4dbae1` | **CBRANCH** | `` | `(ram, 0x4dbb0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4dbae3` | **COPY** | `(unique, 0x1000020c, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4dbae8` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x4dbaed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x4dbaf0` | **CBRANCH** | `` | `(ram, 0x4dbb0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4dbafd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e650, 8), (unique, 0x10000200, 1)` | Direct function call |
| 101 | `0x4dbafd` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4dbafd` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4dbafd` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4dbafd` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4dbafd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4dbafd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4dbafd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x4dbb02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x4dbb04` | **CBRANCH** | `` | `(ram, 0x4dbb0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4dbb06` | **COPY** | `(register, 0xc, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x4dbb08` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x4dbb0d` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x18, 4), (const, 0x594, 4)` | Integer addition |
| 113 | `0x4dbb0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x4dbb0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 115 | `0x4dbb0d` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4dbb0d` | **MULTIEQUAL** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (ram, 0x8cd774, 2), (ram, 0x8cd774, 2...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4dbb0d` | **MULTIEQUAL** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (ram, 0x8cd77c, 2), (ram, 0x8cd77c, 2...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4dbb0d` | **MULTIEQUAL** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (ram, 0x8cd780, 2), (ram, 0x8cd780, 2...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4dbb0d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4dbb0d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4dbb0d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4dbb0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4dbb14` | **CBRANCH** | `` | `(ram, 0x4dbb2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4dbb16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x4dbb18` | **CBRANCH** | `` | `(ram, 0x4dbb24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4dbb1a` | **COPY** | `(unique, 0x1000020b, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x4dbb1f` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x4dbb24` | **COPY** | `(register, 0xc, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x4dbb26` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x4dbb2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 131 | `0x4dbb2b` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4dbb2b` | **MULTIEQUAL** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (ram, 0x8cd774, 2)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4dbb2b` | **MULTIEQUAL** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (ram, 0x8cd77c, 2)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4dbb2b` | **MULTIEQUAL** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (ram, 0x8cd780, 2)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4dbb2b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4dbb2b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4dbb2b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x4dbb2d` | **CBRANCH** | `` | `(ram, 0x4dbb39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4dbb2f` | **COPY** | `(unique, 0x1000020a, 1)` | `(const, 0xbc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x4dbb34` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x4dbb39` | **COPY** | `(register, 0xc, 1)` | `(const, 0xbc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x4dbb3b` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x4dbb40` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 144 | `0x4dbb40` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x4dbb40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4dbb44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x158, 2)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x4dbb48` | **CBRANCH** | `` | `(ram, 0x4dbb5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x4dbb4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x4dbb4c` | **CBRANCH** | `` | `(ram, 0x4dbb58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4dbb4e` | **COPY** | `(unique, 0x10000209, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x4dbb53` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x4dbb58` | **COPY** | `(register, 0xc, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4dbb5a` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x4dbb5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x4dbb63` | **CBRANCH** | `` | `(ram, 0x4dbb7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x4dbb65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x4dbb67` | **CBRANCH** | `` | `(ram, 0x4dbb73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x4dbb69` | **COPY** | `(unique, 0x10000208, 1)` | `(const, 0xbe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4dbb6e` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x4dbb73` | **COPY** | `(register, 0xc, 1)` | `(const, 0xbe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x4dbb75` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x4dbb7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x156, 2)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x4dbb7e` | **CBRANCH** | `` | `(ram, 0x4dbc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x4dbb84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x4dbb88` | **CBRANCH** | `` | `(ram, 0x4dbc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x4dbb8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x157, 2)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x4dbb92` | **CBRANCH** | `` | `(ram, 0x4dbc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x4dbb98` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd774, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 169 | `0x4dbb9f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 170 | `0x4dbba2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x4dbba4` | **CBRANCH** | `` | `(ram, 0x4dbbb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4dbba6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x4dbba8` | **CBRANCH** | `` | `(ram, 0x4dbbb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4dbbaa` | **COPY** | `(unique, 0x10000207, 1)` | `(const, 0xc1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x4dbbaf` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x4dbbb4` | **COPY** | `(register, 0xc, 1)` | `(const, 0xc1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4dbbb6` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x4dbbb8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd77c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 179 | `0x4dbbbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x4dbbc1` | **CBRANCH** | `` | `(ram, 0x4dbbd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x4dbbc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x4dbbc5` | **CBRANCH** | `` | `(ram, 0x4dbbce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x4dbbc7` | **COPY** | `(unique, 0x10000206, 1)` | `(const, 0xc2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x4dbbcc` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x4dbbce` | **COPY** | `(register, 0xc, 1)` | `(const, 0xc2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x4dbbd0` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x4dbbd2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6f4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 188 | `0x4dbbd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x4dbbdb` | **CBRANCH** | `` | `(ram, 0x4dbbec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x4dbbdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x4dbbdf` | **CBRANCH** | `` | `(ram, 0x4dbbe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x4dbbe1` | **COPY** | `(unique, 0x10000205, 1)` | `(const, 0xaf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x4dbbe6` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x4dbbe8` | **COPY** | `(register, 0xc, 1)` | `(const, 0xaf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x4dbbea` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x4dbbec` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd780, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 197 | `0x4dbbf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x4dbbf5` | **CBRANCH** | `` | `(ram, 0x4dbc06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x4dbbf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x4dbbf9` | **CBRANCH** | `` | `(ram, 0x4dbc02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x4dbbfb` | **COPY** | `(unique, 0x10000204, 1)` | `(const, 0x2b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x4dbc00` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x4dbc02` | **COPY** | `(register, 0xc, 1)` | `(const, 0x2b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x4dbc04` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x4dbc08` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4da030, 8)` | Direct function call |
| 206 | `0x4dbc08` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4dbc08` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4dbc08` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4dbc08` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4dbc08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4dbc08` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4dbc08` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x4dbc0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x4dbc0f` | **CBRANCH** | `` | `(ram, 0x4dbc34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4dbc11` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 216 | `0x4dbc11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x4dbc11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x4dbc14` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 219 | `0x4dbc16` | **CBRANCH** | `` | `(ram, 0x4dbc34, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x4dbc18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x4dbc1a` | **CBRANCH** | `` | `(ram, 0x4dbc23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x4dbc1c` | **COPY** | `(unique, 0x10000203, 1)` | `(const, 0xc0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x4dbc21` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x4dbc23` | **COPY** | `(register, 0xc, 1)` | `(const, 0xc0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x4dbc25` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x4dbc27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x4dbc29` | **CBRANCH** | `` | `(ram, 0x4dbc32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x4dbc2b` | **COPY** | `(unique, 0x10000202, 1)` | `(const, 0xbf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4dbc30` | **BRANCH** | `` | `(ram, 0x4dbc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x4dbc32` | **COPY** | `(register, 0xc, 1)` | `(const, 0xbf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x4dbc34` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 232 | `0x4dbc34` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4dbc34` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4dbc34` | **MULTIEQUAL** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (ram, 0x8cd774, 2), (ram, 0x8cd774, 2...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4dbc34` | **MULTIEQUAL** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (ram, 0x8cd77c, 2), (ram, 0x8cd77c, 2...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4dbc34` | **MULTIEQUAL** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (ram, 0x8cd780, 2), (ram, 0x8cd780, 2...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4dbc34` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4dbc34` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4dbc34` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4dbc34` | **MULTIEQUAL** | `(unique, 0x10000201, 1)` | `(unique, 0x1000020c, 1), (unique, 0x1000020b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4dbc34` | **COPY** | `(unique, 0x1000022c, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x4dbc38` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 243 | `0x4dbc38` | **CBRANCH** | `` | `(ram, 0x4dba60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x4dbc3e` | **SUBPIECE** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 245 | `0x4dbc42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x4dbc48` | **CBRANCH** | `` | `(ram, 0x4dbc75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x4dbc68` | **CALL** | `` | `(ram, 0x4db150, 8), (register, 0x4, 4), (stack, 0x0, 4), ...` | Direct function call |
| 248 | `0x4dbc68` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4dbc68` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4dbc68` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4dbc68` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4dbc68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4dbc68` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4dbc68` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x4dbc72` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 256 | `0x4dbc72` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 257 | `0x4dbc72` | **COPY** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2)` | Direct copy/assignment of a value |
| 258 | `0x4dbc72` | **COPY** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2)` | Direct copy/assignment of a value |
| 259 | `0x4dbc72` | **COPY** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2)` | Direct copy/assignment of a value |
| 260 | `0x4dbc72` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x4dbc79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 262 | `0x4dbc79` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 263 | `0x4dbc83` | **CBRANCH** | `` | `(ram, 0x4dbd21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x4dbc8d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x4dbc9a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4da830, 8), (register, 0x4, 4), (stack, 0x0, 4), ...` | Direct function call |
| 266 | `0x4dbc9a` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4dbc9a` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4dbc9a` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4dbc9a` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4dbc9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4dbc9a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4dbc9a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x4dbc9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x4dbca1` | **CBRANCH** | `` | `(ram, 0x4dbd0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x4dbcb4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x1c, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 276 | `0x4dbcb7` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 277 | `0x4dbcba` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x6a00, 4), (const, 0x216, 4)` | Integer addition |
| 278 | `0x4dbcba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 279 | `0x4dbcba` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4dbcba` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4dbcba` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4dbcba` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4dbcba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4dbcba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x4dbcc0` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x6a00, 4), (const, 0x212, 4)` | Integer addition |
| 286 | `0x4dbcc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 287 | `0x4dbcc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x4dbcc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x4dbcc8` | **CBRANCH** | `` | `(ram, 0x4dbde5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x4dbcdb` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x6a00, 4), (const, 0x21c, 4)` | Integer addition |
| 291 | `0x4dbcdb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x4dbcdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x4dbce1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000130, 4), (const, 0x82, 4)` | Integer addition |
| 294 | `0x4dbce1` | **INT_MULT** | `(unique, 0x10000130, 4)` | `(stack, 0x1c, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 295 | `0x4dbceb` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x6a00, 4), (const, 0x21b, 4)` | Integer addition |
| 296 | `0x4dbceb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x4dbceb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x4dbcf1` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x6a00, 4), (const, 0x20e, 4)` | Integer addition |
| 299 | `0x4dbcf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x4dbcf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x4dbcf8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x7a00, 4), (const, 0x4, 4)` | Integer multiplication |
| 302 | `0x4dbcf8` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x6a00, 4), (const, 0x2, 4)` | Integer addition |
| 303 | `0x4dbcf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 304 | `0x4dbcf8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x4dbd00` | **CALL** | `` | `(ram, 0x4da540, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 306 | `0x4dbd00` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4dbd00` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4dbd00` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4dbd00` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4dbd00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4dbd00` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4dbd00` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x4dbd0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 314 | `0x4dbd0a` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 315 | `0x4dbd0a` | **COPY** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2)` | Direct copy/assignment of a value |
| 316 | `0x4dbd0a` | **COPY** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2)` | Direct copy/assignment of a value |
| 317 | `0x4dbd0a` | **COPY** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2)` | Direct copy/assignment of a value |
| 318 | `0x4dbd0a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x4dbd29` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x4dbd34` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4da830, 8), (register, 0x4, 4), (stack, 0x0, 4), ...` | Direct function call |
| 321 | `0x4dbd34` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4dbd34` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4dbd34` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4dbd34` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4dbd34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4dbd34` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4dbd34` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x4dbd3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x4dbd3d` | **CBRANCH** | `` | `(ram, 0x4dbdca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x4dbd43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 331 | `0x4dbd44` | **CBRANCH** | `` | `(ram, 0x4dbd67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x4dbd5a` | **CALL** | `` | `(ram, 0x4db150, 8), (register, 0x4, 4), (stack, 0x0, 4), ...` | Direct function call |
| 333 | `0x4dbd5a` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4dbd5a` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4dbd5a` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4dbd5a` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4dbd5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4dbd5a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4dbd5a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x4dbd64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 341 | `0x4dbd64` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 342 | `0x4dbd64` | **COPY** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2)` | Direct copy/assignment of a value |
| 343 | `0x4dbd64` | **COPY** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2)` | Direct copy/assignment of a value |
| 344 | `0x4dbd64` | **COPY** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2)` | Direct copy/assignment of a value |
| 345 | `0x4dbd64` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x4dbd6e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x1c, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 347 | `0x4dbd77` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 348 | `0x4dbd7a` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x6a00, 4), (const, 0x216, 4)` | Integer addition |
| 349 | `0x4dbd7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 350 | `0x4dbd7a` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4dbd7a` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4dbd7a` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4dbd7a` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4dbd7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4dbd7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x4dbd80` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x6a00, 4), (const, 0x212, 4)` | Integer addition |
| 357 | `0x4dbd80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 358 | `0x4dbd80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x4dbd86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 360 | `0x4dbd88` | **CBRANCH** | `` | `(ram, 0x4dbde5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x4dbd98` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x6a00, 4), (const, 0x21c, 4)` | Integer addition |
| 362 | `0x4dbd98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x4dbd98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x4dbd9e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x100001a0, 4), (const, 0x82, 4)` | Integer addition |
| 365 | `0x4dbd9e` | **INT_MULT** | `(unique, 0x100001a0, 4)` | `(stack, 0x1c, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 366 | `0x4dbda8` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x6a00, 4), (const, 0x21b, 4)` | Integer addition |
| 367 | `0x4dbda8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 368 | `0x4dbda8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x4dbdae` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x6a00, 4), (const, 0x20e, 4)` | Integer addition |
| 370 | `0x4dbdae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 371 | `0x4dbdae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x4dbdb5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x7a00, 4), (const, 0x4, 4)` | Integer multiplication |
| 373 | `0x4dbdb5` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x6a00, 4), (const, 0x2, 4)` | Integer addition |
| 374 | `0x4dbdb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 375 | `0x4dbdb5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x4dbdbd` | **CALL** | `` | `(ram, 0x4da540, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 377 | `0x4dbdbd` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4dbdbd` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4dbdbd` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4dbdbd` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4dbdbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4dbdbd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4dbdbd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x4dbdc7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 385 | `0x4dbdc7` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 386 | `0x4dbdc7` | **COPY** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2)` | Direct copy/assignment of a value |
| 387 | `0x4dbdc7` | **COPY** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2)` | Direct copy/assignment of a value |
| 388 | `0x4dbdc7` | **COPY** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2)` | Direct copy/assignment of a value |
| 389 | `0x4dbdc7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x4dbdd2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x4dbdd8` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4dbdd8` | **MULTIEQUAL** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (ram, 0x8cd774, 2)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4dbdd8` | **MULTIEQUAL** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (ram, 0x8cd77c, 2)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4dbdd8` | **MULTIEQUAL** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (ram, 0x8cd780, 2)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4dbdd8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4dbdd8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4dbdd8` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4dbdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000022c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x4dbde0` | **CALL** | `` | `(ram, 0x4db450, 8), (register, 0x4, 4), (stack, 0x0, 4), ...` | Direct function call |
| 400 | `0x4dbde0` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4dbde0` | **INDIRECT** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4dbde0` | **INDIRECT** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4dbde0` | **INDIRECT** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4dbde0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4dbde0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4dbde0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x4dbde8` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4dbde8` | **MULTIEQUAL** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2), (ram, 0x8cd774, 2), (ram, 0x8cd774, 2...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x4dbde8` | **MULTIEQUAL** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2), (ram, 0x8cd77c, 2), (ram, 0x8cd77c, 2...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x4dbde8` | **MULTIEQUAL** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2), (ram, 0x8cd780, 2), (ram, 0x8cd780, 2...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x4dbde8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x4dbdea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 413 | `0x4dbdea` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 414 | `0x4dbdea` | **COPY** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2)` | Direct copy/assignment of a value |
| 415 | `0x4dbdea` | **COPY** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2)` | Direct copy/assignment of a value |
| 416 | `0x4dbdea` | **COPY** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2)` | Direct copy/assignment of a value |
| 417 | `0x4dbdea` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 418 | `0x4dbdea` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 419 | `0x4dbdea` | **COPY** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2)` | Direct copy/assignment of a value |
| 420 | `0x4dbdea` | **COPY** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2)` | Direct copy/assignment of a value |
| 421 | `0x4dbdea` | **COPY** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2)` | Direct copy/assignment of a value |
| 422 | `0x4dbdea` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 423 | `0x4dbdea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 424 | `0x4dbdea` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 425 | `0x4dbdea` | **COPY** | `(ram, 0x8cd774, 2)` | `(ram, 0x8cd774, 2)` | Direct copy/assignment of a value |
| 426 | `0x4dbdea` | **COPY** | `(ram, 0x8cd77c, 2)` | `(ram, 0x8cd77c, 2)` | Direct copy/assignment of a value |
| 427 | `0x4dbdea` | **COPY** | `(ram, 0x8cd780, 2)` | `(ram, 0x8cd780, 2)` | Direct copy/assignment of a value |
| 428 | `0x4dbdea` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 429 | `0x4dbdea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |