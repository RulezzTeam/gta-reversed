# P-code Listing: `FUN_005a07d0`

> **Function:** `FUN_005a07d0` | **Entry:** `0x5a07d0` | **Total ops:** 477

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00737c80` | `0x737c80` | — | [method.md](../FUN_00737c80_0x737c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a07d8` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 1 | `0x5a07d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5a07d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5a07de` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5a07e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5a07e0` | **INT_AND** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x5a07e3` | **CBRANCH** | `` | `(ram, 0x5a0b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5a07e9` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x5a07e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5a07e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5a07ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5a07ee` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 12 | `0x5a07ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5a07f1` | **CBRANCH** | `` | `(ram, 0x5a07f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5a07f3` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x5a07f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5a07f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 17 | `0x5a07f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x5a07f8` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 19 | `0x5a07f8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc47a0000, 4)` | Floating-point less-than |
| 20 | `0x5a07f8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 21 | `0x5a07f8` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5a07f8` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 23 | `0x5a07f8` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5a07f8` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 25 | `0x5a07f8` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 26 | `0x5a07f8` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x5a07f8` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 28 | `0x5a07f8` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 29 | `0x5a07fe` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100002b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x5a07fe` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 31 | `0x5a07fe` | **INT_RIGHT** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002d9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x5a07fe` | **CAST** | `(unique, 0x100002d9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5a0800` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100002b5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x5a0800` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 35 | `0x5a0800` | **INT_RIGHT** | `(unique, 0x100002b5, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x5a0808` | **CBRANCH** | `` | `(ram, 0x5a080f, 1), (unique, 0x10000233, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5a0808` | **BOOL_NEGATE** | `(unique, 0x10000233, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| 38 | `0x5a0808` | **COPY** | `(unique, 0x100002c8, 1)` | `(ram, 0x8d0a24, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5a080a` | **COPY** | `(unique, 0x100002c7, 1)` | `(ram, 0xbb4a72, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5a080f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x5a080f` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100002c8, 1), (unique, 0x100002c7, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x5a0811` | **CBRANCH** | `` | `(ram, 0x5a0b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5a0817` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x5a0817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5a0817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5a081a` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 47 | `0x5a081a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5a081a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5a081f` | **CALL** | `(unique, 0x100002e5, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 50 | `0x5a081f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5a081f` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5a081f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5a081f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5a081f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5a081f` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5a081f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5a0824` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 58 | `0x5a082c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 59 | `0x5a082c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5a082c` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5a082c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5a082c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5a082c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5a082c` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x5a0834` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x5a0836` | **CBRANCH** | `` | `(ram, 0x5a0876, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5a083c` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 68 | `0x5a083c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5a083c` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5a083c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5a083c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5a083c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5a083c` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x5a0846` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 75 | `0x5a0846` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5a0846` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5a0846` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5a0846` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5a0846` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5a0846` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5a084b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x5a084e` | **CBRANCH** | `` | `(ram, 0x5a0876, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5a0854` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 84 | `0x5a0854` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5a0854` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5a0854` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5a0854` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5a0854` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5a0854` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x5a085e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 91 | `0x5a085e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5a085e` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5a085e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5a085e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5a085e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5a085e` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x5a0863` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x5a0866` | **CBRANCH** | `` | `(ram, 0x5a0876, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5a086c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 100 | `0x5a086c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5a086c` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5a086c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5a086c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5a086c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5a086c` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5a0874` | **BRANCH** | `` | `(ram, 0x5a089d, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x5a0876` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5a0876` | **MULTIEQUAL** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5a0876` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5a0876` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5a0876` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5a0876` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x5a0878` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 114 | `0x5a0878` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5a0878` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5a0878` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5a0878` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5a0878` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5a0878` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x5a0886` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 121 | `0x5a0886` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5a0886` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5a0886` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5a0886` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5a0886` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5a0886` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x5a088b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x5a088d` | **CBRANCH** | `` | `(ram, 0x5a09fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5a0895` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 130 | `0x5a0895` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5a0895` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5a0895` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5a0895` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5a0895` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5a0895` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x5a089d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5a089d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5a089d` | **MULTIEQUAL** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5a089d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5a089d` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5a089d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5a089d` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x5a089f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x5a08a1` | **CBRANCH** | `` | `(ram, 0x5a09fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x5a08a7` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x5a08a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x5a08a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x5a08aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x5a08ac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 150 | `0x5a08af` | **CBRANCH** | `` | `(ram, 0x5a08b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x5a08b1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 152 | `0x5a08b4` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 153 | `0x5a08b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x5a08b4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5a08b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5a08b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x5a08b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 158 | `0x5a08bc` | **CBRANCH** | `` | `(ram, 0x5a08c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x5a08be` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 160 | `0x5a08c1` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 161 | `0x5a08c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5a08c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5a08c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5a08c4` | **FLOAT_SUB** | `(unique, 0x1000023b, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 165 | `0x5a08ca` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 166 | `0x5a08ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x5a08ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5a08cf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000023b, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x5a08d2` | **CBRANCH** | `` | `(ram, 0x5a09f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x5a08d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x5a08da` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 172 | `0x5a08dd` | **CBRANCH** | `` | `(ram, 0x5a08e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x5a08df` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 174 | `0x5a08e2` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 175 | `0x5a08e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x5a08e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5a08e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x5a08ed` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x45034000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 179 | `0x5a08f0` | **CBRANCH** | `` | `(ram, 0x5a09f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x5a08f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x5a08f8` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 182 | `0x5a08f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x5a08fb` | **CBRANCH** | `` | `(ram, 0x5a0900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x5a08fd` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 185 | `0x5a08fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5a0900` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 187 | `0x5a0900` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x5a0902` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 189 | `0x5a0902` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5a0905` | **CBRANCH** | `` | `(ram, 0x5a090a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x5a0907` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 192 | `0x5a0907` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x5a090a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 194 | `0x5a090a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x5a090c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x5a090e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 197 | `0x5a090e` | **FLOAT_SUB** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 198 | `0x5a0914` | **CBRANCH** | `` | `(ram, 0x5a091b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x5a0916` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 200 | `0x5a0919` | **BRANCH** | `` | `(ram, 0x5a091e, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x5a091b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 202 | `0x5a091e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x5a091e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x5a0920` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 205 | `0x5a0923` | **CBRANCH** | `` | `(ram, 0x5a0928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x5a0925` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 207 | `0x5a0928` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 208 | `0x5a0928` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x5a0928` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5a0928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x5a092b` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 212 | `0x5a092b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x5a092b` | **FLOAT_SUB** | `(unique, 0x100000f6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 214 | `0x5a092b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5a093c` | **CALL** | `(unique, 0x1000031b, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100000ea, 4), (unique, 0x1...` | Direct function call |
| 216 | `0x5a093c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5a093c` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5a093c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5a093c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5a093c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5a093c` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5a093c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000031b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x5a0941` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 224 | `0x5a0945` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 225 | `0x5a0945` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 226 | `0x5a094c` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 227 | `0x5a0952` | **FLOAT2FLOAT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 228 | `0x5a0958` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 229 | `0x5a095b` | **CBRANCH** | `` | `(ram, 0x5a0977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x5a0960` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 231 | `0x5a0960` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 232 | `0x5a0960` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x5a0966` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 234 | `0x5a096e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 235 | `0x5a0971` | **CBRANCH** | `` | `(ram, 0x5a0960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x5a0977` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 237 | `0x5a0977` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 238 | `0x5a0977` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x5a0982` | **CBRANCH** | `` | `(ram, 0x5a09a7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5a0990` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 241 | `0x5a0990` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 242 | `0x5a0990` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x5a0996` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 244 | `0x5a0996` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 245 | `0x5a09a1` | **CBRANCH** | `` | `(ram, 0x5a0990, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x5a09a7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x5a09ad` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x5a09b7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 249 | `0x5a09b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 250 | `0x5a09c4` | **CBRANCH** | `` | `(ram, 0x5a09c8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5a09c4` | **COPY** | `(unique, 0x100002bd, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x5a09c6` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 253 | `0x5a09c8` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000251, 4)` | P-code operation |
| 254 | `0x5a09c8` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x100002bd, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x5a09ce` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 256 | `0x5a09d1` | **CBRANCH** | `` | `(ram, 0x5a09f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x5a09d3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 258 | `0x5a09d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 259 | `0x5a09de` | **CBRANCH** | `` | `(ram, 0x5a09ea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x5a09e4` | **FLOAT_SUB** | `(unique, 0x10000260, 4)` | `(unique, 0xa900, 4), (unique, 0x10000251, 4)` | Floating-point subtraction |
| | | | | | |
| 261 | `0x5a09e8` | **BRANCH** | `` | `(ram, 0x5a0a0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x5a09f8` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x5a09fa` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5a09fa` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5a09fa` | **MULTIEQUAL** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x5a09fa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x5a09fa` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x5a09fa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x5a09fa` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x5a0a00` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x5a0a06` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5a0a06` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5a0a06` | **MULTIEQUAL** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5a0a06` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5a0a06` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5a0a06` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5a0a06` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5a0a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5a0a06` | **FLOAT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x1000027c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 280 | `0x5a0a06` | **MULTIEQUAL** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000280, 4), (unique, 0x10000251, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 281 | `0x5a0a0a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5a0a0a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5a0a0a` | **MULTIEQUAL** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5a0a0a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5a0a0a` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5a0a0a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5a0a0a` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5a0a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5a0a0a` | **MULTIEQUAL** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000274, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5a0a0a` | **FLOAT_SUB** | `(unique, 0x10000268, 4)` | `(unique, 0x10000264, 4), (const, 0x3fc90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 291 | `0x5a0a17` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0x10000268, 4)` | Direct function call |
| 292 | `0x5a0a17` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5a0a17` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5a0a17` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5a0a17` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5a0a17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5a0a17` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x5a0a1c` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 299 | `0x5a0a1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x5a0a1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x5a0a1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x5a0a21` | **CBRANCH** | `` | `(ram, 0x5a0a40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x5a0a23` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 304 | `0x5a0a23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x5a0a23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x5a0a26` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 307 | `0x5a0a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x5a0a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x5a0a29` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 310 | `0x5a0a2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x5a0a2f` | **CBRANCH** | `` | `(ram, 0x5a0a38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x5a0a31` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 313 | `0x5a0a31` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5a0a31` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5a0a31` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5a0a31` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5a0a31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5a0a31` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x5a0a36` | **BRANCH** | `` | `(ram, 0x5a0a40, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x5a0a3b` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 321 | `0x5a0a3b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5a0a3b` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5a0a3b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5a0a3b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5a0a3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5a0a3b` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x5a0a40` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5a0a40` | **MULTIEQUAL** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5a0a40` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5a0a40` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5a0a40` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5a0a40` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x5a0a42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x532b00, 8)` | Direct function call |
| 334 | `0x5a0a42` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5a0a42` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5a0a42` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5a0a42` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5a0a42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5a0a42` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x5a0a47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x5a0a49` | **CBRANCH** | `` | `(ram, 0x5a0b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x5a0a4f` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 343 | `0x5a0a4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x5a0a4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x5a0a52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x5a0a54` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 347 | `0x5a0a54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x5a0a57` | **CBRANCH** | `` | `(ram, 0x5a0a5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x5a0a59` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 350 | `0x5a0a59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x5a0a5c` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 352 | `0x5a0a5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x5a0a5c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5a0a5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x5a0a5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x5a0a61` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 357 | `0x5a0a61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x5a0a64` | **CBRANCH** | `` | `(ram, 0x5a0a69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x5a0a66` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 360 | `0x5a0a66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x5a0a69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 362 | `0x5a0a69` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x5a0a6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 364 | `0x5a0a6b` | **FLOAT_SUB** | `(unique, 0x10000132, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 365 | `0x5a0a6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x5a0a6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x5a0a70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x5a0a70` | **FLOAT_SUB** | `(unique, 0x10000172, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 369 | `0x5a0a70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x5a0a75` | **FLOAT_MULT** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000172, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x5a0a79` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000132, 4)` | Floating-point multiplication |
| | | | | | |
| 372 | `0x5a0a7b` | **FLOAT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000016a, 4)` | Floating-point addition |
| | | | | | |
| 373 | `0x5a0a7d` | **FLOAT_SQRT** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014a, 4)` | Floating-point square root |
| | | | | | |
| 374 | `0x5a0a83` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000152, 4)` | Test whether floating-point value is NaN |
| 375 | `0x5a0a83` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000152, 4), (const, 0x42f00000, 4)` | Floating-point less-than |
| 376 | `0x5a0a83` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000152, 4), (const, 0x42f00000, 4)` | Floating-point equality comparison |
| 377 | `0x5a0a83` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 378 | `0x5a0a83` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 379 | `0x5a0a83` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 380 | `0x5a0a83` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 381 | `0x5a0a83` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 382 | `0x5a0a83` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 383 | `0x5a0a83` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 384 | `0x5a0a83` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 385 | `0x5a0a89` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100002b9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 386 | `0x5a0a89` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 387 | `0x5a0a89` | **INT_RIGHT** | `(unique, 0x100002b9, 4)` | `(unique, 0x10000349, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 388 | `0x5a0a89` | **CAST** | `(unique, 0x10000349, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x5a0a8e` | **CBRANCH** | `` | `(ram, 0x5a0b43, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x5a0a98` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 391 | `0x5a0aa7` | **CBRANCH** | `` | `(ram, 0x5a0aab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x5a0aa9` | **FLOAT_NEG** | `(unique, 0x1000019e, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 393 | `0x5a0aab` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000019a, 4)` | Test whether floating-point value is NaN |
| 394 | `0x5a0aab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000019a, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 395 | `0x5a0aab` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000019a, 4), (const, 0x3dcccccd, 4)` | Floating-point equality comparison |
| 396 | `0x5a0aab` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 397 | `0x5a0aab` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 398 | `0x5a0aab` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 399 | `0x5a0aab` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 400 | `0x5a0aab` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 401 | `0x5a0aab` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 402 | `0x5a0aab` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 403 | `0x5a0aab` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 404 | `0x5a0aab` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000019e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x5a0ab1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 406 | `0x5a0ab6` | **CBRANCH** | `` | `(ram, 0x5a0b43, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x5a0ace` | **INT_MULT** | `(unique, 0x85200, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10624dd3, 4)` | Integer multiplication |
| | | | | | |
| 408 | `0x5a0ad4` | **INT_DIV** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (const, 0xfa0, 4)` | Unsigned integer division |
| | | | | | |
| 409 | `0x5a0ad7` | **INT_DIV** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa0, 4)` | Unsigned integer division |
| | | | | | |
| 410 | `0x5a0ada` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 411 | `0x5a0adc` | **CBRANCH** | `` | `(ram, 0x5a0b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x5a0ade` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 413 | `0x5a0ae2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 414 | `0x5a0ae6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x5a0aeb` | **CALL** | `` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 416 | `0x5a0aeb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5a0aeb` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5a0aeb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5a0aeb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5a0aeb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5a0aeb` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x5a0af0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 423 | `0x5a0af5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 424 | `0x5a0afb` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x5a0b03` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x5a0b0b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x5a0b13` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 428 | `0x5a0b13` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5a0b13` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5a0b13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5a0b13` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5a0b13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5a0b13` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5a0b13` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5a0b13` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5a0b13` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x5a0b3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x737c80, 8)` | Direct function call |
| 438 | `0x5a0b3b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5a0b3b` | **INDIRECT** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5a0b3b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5a0b3b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5a0b3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5a0b3b` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5a0b3b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5a0b3b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5a0b3b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x5a0b43` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5a0b43` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x5a0b43` | **MULTIEQUAL** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1), (ram, 0x8d0a24, 1...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5a0b43` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x5a0b43` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5a0b43` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x5a0b43` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5a0b43` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 455 | `0x5a0b43` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x5a0b49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 457 | `0x5a0b49` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 458 | `0x5a0b49` | **COPY** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1)` | Direct copy/assignment of a value |
| 459 | `0x5a0b49` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 460 | `0x5a0b49` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 461 | `0x5a0b49` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 462 | `0x5a0b49` | **COPY** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1)` | Direct copy/assignment of a value |
| 463 | `0x5a0b49` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 464 | `0x5a0b49` | **COPY** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1)` | Direct copy/assignment of a value |
| 465 | `0x5a0b49` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 466 | `0x5a0b49` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 467 | `0x5a0b49` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 468 | `0x5a0b49` | **COPY** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1)` | Direct copy/assignment of a value |
| 469 | `0x5a0b49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 470 | `0x5a0b49` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 471 | `0x5a0b49` | **COPY** | `(ram, 0x8d0a24, 1)` | `(ram, 0x8d0a24, 1)` | Direct copy/assignment of a value |
| 472 | `0x5a0b49` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 473 | `0x5a0b49` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 474 | `0x5a0b49` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 475 | `0x5a0b49` | **COPY** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1)` | Direct copy/assignment of a value |
| 476 | `0x5a0b49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |