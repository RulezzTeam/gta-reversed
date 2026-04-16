# P-code Listing: `FUN_00563a80`

> **Function:** `FUN_00563a80` | **Entry:** `0x563a80` | **Total ops:** 248

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float | float | — |
| int | int | — |
| short * | short | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563a84` | **LOAD** | `(unique, 0x100001ea, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x563a84` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x563a89` | **INT_EQUAL** | `(unique, 0x100001d3, 1)` | `(unique, 0x100001cf, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x563a8b` | **CBRANCH** | `` | `(ram, 0x563cf4, 1), (unique, 0x100001d3, 1)` | Conditional branch based on boolean condition |
| 4 | `0x563a8b` | **MULTIEQUAL** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x563a8b` | **MULTIEQUAL** | `(unique, 0x100001d4, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100001d4, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x563a8b` | **MULTIEQUAL** | `(unique, 0x100001d6, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x100001d6, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x563aa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001cf, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x563aa2` | **LOAD** | `(unique, 0x100001ee, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x563aa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x563aa2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x563aab` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 12 | `0x563aab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x563aab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100001d4, 2)` | Integer equality comparison (==) |
| 14 | `0x563aab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x563ab3` | **CBRANCH** | `` | `(ram, 0x563ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x563abd` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 17 | `0x563abd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 18 | `0x563abd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001d6, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x563abd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001d4, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x563abd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x563ac1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 22 | `0x563ac1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x563ac1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x563ac9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x563acb` | **CBRANCH** | `` | `(ram, 0x563ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x563ad1` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x563ad1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x563ad1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x563ad4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x563ad6` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x563ad6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x563ad9` | **CBRANCH** | `` | `(ram, 0x563ade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x563adb` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x563adb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x563ade` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x563ade` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x563ae6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 38 | `0x563ae9` | **CBRANCH** | `` | `(ram, 0x563ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x563aef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x563af1` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 41 | `0x563af1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x563af4` | **CBRANCH** | `` | `(ram, 0x563af9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x563af6` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x563af6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x563af9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x563af9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x563afb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x20, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 48 | `0x563b04` | **CBRANCH** | `` | `(ram, 0x563ce4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x563b0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x563b0c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 51 | `0x563b0f` | **CBRANCH** | `` | `(ram, 0x563b14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x563b11` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 53 | `0x563b14` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x563b14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x563b14` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x563b14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x563b1d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0x1c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x563b20` | **CBRANCH** | `` | `(ram, 0x563ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x563b26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x563b28` | **CBRANCH** | `` | `(ram, 0x563b2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x563b2a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 62 | `0x563b2d` | **BRANCH** | `` | `(ram, 0x563b32, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x563b2f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 64 | `0x563b32` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x563b32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x563b32` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x563b32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x563b35` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 69 | `0x563b3e` | **CBRANCH** | `` | `(ram, 0x563ce4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x563b44` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 71 | `0x563b44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x563b44` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 73 | `0x563b44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x563b44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x563b4b` | **CBRANCH** | `` | `(ram, 0x563ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x563b51` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 77 | `0x563b51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x563b51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x563b57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x563b59` | **CBRANCH** | `` | `(ram, 0x563b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x563b5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x563b5d` | **CBRANCH** | `` | `(ram, 0x563b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x563b5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x563b61` | **CBRANCH** | `` | `(ram, 0x563b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x563b63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x563b65` | **CBRANCH** | `` | `(ram, 0x563b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x563b67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x563b69` | **CBRANCH** | `` | `(ram, 0x563b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x563b6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x563b6d` | **CBRANCH** | `` | `(ram, 0x563ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x563b73` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x3bb, 4)` | Integer addition |
| 92 | `0x563b73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x563b73` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x563b73` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x563b73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x563b80` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 97 | `0x563b88` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x3bc, 4)` | Integer addition |
| 98 | `0x563b88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 99 | `0x563b88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x563b88` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x563b88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x563b8e` | **COPY** | `(unique, 0x100001b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x563b93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 104 | `0x563b93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x563b93` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x563b98` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 107 | `0x563b98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x563b98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x563b9b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x563b9d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x563ba1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 112 | `0x563ba1` | **CBRANCH** | `` | `(ram, 0x563ce4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x563ba7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022a, 4)` | Load value from memory address |
| 114 | `0x563ba7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x563ba7` | **CAST** | `(unique, 0x1000022a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x563baa` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x563bb0` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 118 | `0x563bb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x563bb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x563bb0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x563bb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x563bb0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x563bb0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x563bb0` | **MULTIEQUAL** | `(unique, 0x100001b8, 1)` | `(unique, 0x100001b9, 1), (unique, 0x100001b6, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x563bb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x563bb3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 127 | `0x563bb7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x563bbc` | **CALL** | `(unique, 0x10000232, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 129 | `0x563bbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x563bbc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x563bbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x563bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x563bc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x563bc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x563bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000236, 4)` | Load value from memory address |
| 136 | `0x563bd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x563bd1` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x563bd4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 139 | `0x563bd4` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 140 | `0x563bd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 141 | `0x563bd4` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 142 | `0x563bd4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x563be9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x1000007d, 4)` | Floating-point less-than |
| | | | | | |
| 144 | `0x563bec` | **CBRANCH** | `` | `(ram, 0x563c2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x563bf2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 146 | `0x563bf2` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 147 | `0x563bf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 148 | `0x563bf2` | **FLOAT_SUB** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 149 | `0x563bf2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x563bf6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000091, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 151 | `0x563bff` | **CBRANCH** | `` | `(ram, 0x563c2c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x563c05` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 153 | `0x563c05` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 154 | `0x563c05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 155 | `0x563c05` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 156 | `0x563c05` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x563c0f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x100000a1, 4)` | Floating-point less-than |
| | | | | | |
| 158 | `0x563c12` | **CBRANCH** | `` | `(ram, 0x563c2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x563c18` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 160 | `0x563c18` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 161 | `0x563c18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 162 | `0x563c18` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 163 | `0x563c18` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x563c1c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b5, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 165 | `0x563c25` | **CBRANCH** | `` | `(ram, 0x563c2c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x563c27` | **COPY** | `(unique, 0x100001b7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x563c2c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 168 | `0x563c2c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 169 | `0x563c2c` | **MULTIEQUAL** | `(unique, 0x100001b6, 1)` | `(unique, 0x100001b8, 1), (unique, 0x100001b8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x563c30` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 171 | `0x563c31` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 172 | `0x563c36` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 173 | `0x563c36` | **CBRANCH** | `` | `(ram, 0x563bb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x563c42` | **CBRANCH** | `` | `(ram, 0x563ce4, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 175 | `0x563c42` | **BOOL_NEGATE** | `(unique, 0x100001e9, 1)` | `(unique, 0x100001b6, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 176 | `0x563c48` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 177 | `0x563c48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x563c48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x563c4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x563c4d` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 181 | `0x563c4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x563c50` | **CBRANCH** | `` | `(ram, 0x563c55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x563c52` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 184 | `0x563c52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x563c55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x563c59` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(stack, 0x8, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x563c5d` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x563c63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 189 | `0x563c63` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100000cd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 190 | `0x563c6d` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 191 | `0x563c6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x563c6d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 193 | `0x563c6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x563c75` | **CBRANCH** | `` | `(ram, 0x563c84, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x563c77` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 196 | `0x563c7a` | **CBRANCH** | `` | `(ram, 0x563c91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x563c7c` | **COPY** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x563c82` | **BRANCH** | `` | `(ram, 0x563c94, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x563c87` | **CBRANCH** | `` | `(ram, 0x563c91, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x563c89` | **COPY** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x563c8f` | **BRANCH** | `` | `(ram, 0x563c94, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x563c91` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 203 | `0x563c91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x563c91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x563c94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 206 | `0x563c94` | **MULTIEQUAL** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x563c96` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 208 | `0x563c96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 209 | `0x563c96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x563c96` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x563c96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x563c99` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 213 | `0x563c9c` | **CBRANCH** | `` | `(ram, 0x563ca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x563c9e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 215 | `0x563ca1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x563ca5` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(stack, 0xc, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x563ca9` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x563caf` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 219 | `0x563caf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x563caf` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000101, 4)` | Floating-point less-than-or-equal |
| 221 | `0x563caf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x563cba` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 223 | `0x563cba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x563cba` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 225 | `0x563cba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x563cc2` | **CBRANCH** | `` | `(ram, 0x563cd1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x563cc4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 228 | `0x563cc7` | **CBRANCH** | `` | `(ram, 0x563cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x563cc9` | **COPY** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x563ccf` | **BRANCH** | `` | `(ram, 0x563ce1, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x563cd4` | **CBRANCH** | `` | `(ram, 0x563cde, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x563cd6` | **COPY** | `(unique, 0x10000125, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x563cdc` | **BRANCH** | `` | `(ram, 0x563ce1, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x563cde` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 235 | `0x563cde` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x563cde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x563ce1` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 238 | `0x563ce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 239 | `0x563ce1` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(unique, 0x1000011d, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x563ce1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x563ce1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x563ce1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x563cf4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001d6, 4)` | Direct copy/assignment of a value |
| 244 | `0x563cf4` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001d4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x563cf7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 246 | `0x563cf7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 247 | `0x563cf7` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |