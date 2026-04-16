# P-code Listing: `FUN_0061ff40`

> **Function:** `FUN_0061ff40` | **Entry:** `0x61ff40` | **Total ops:** 329

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `thunk_FUN_004096d5` | `0x5e1950` | — | [method.md](../thunk_FUN_004096d5_0x5e1950/method.md) | No |
| `FUN_005def20` | `0x5def20` | — | [method.md](../FUN_005def20_0x5def20/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00401122` | `0x401122` | — | [method.md](../FUN_00401122_0x401122/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte * | byte | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ff44` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x61ff44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61ff44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x61ff47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x61ff50` | **CBRANCH** | `` | `(ram, 0x61ff5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x61ff52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x61ff55` | **CBRANCH** | `` | `(ram, 0x6201ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x61ff5d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 8 | `0x61ff5d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x61ff5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x61ff62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x61ff64` | **CBRANCH** | `` | `(ram, 0x61ff6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x61ff66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 13 | `0x61ff66` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x61ff66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x61ff6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x61ff6b` | **INT_AND** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x61ff6d` | **CBRANCH** | `` | `(ram, 0x61ff7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x61ff6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 19 | `0x61ff6f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x61ff6f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x61ff6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x61ff6f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x61ff74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x61ff74` | **INT_AND** | `(unique, 0x100000a5, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x61ff76` | **CBRANCH** | `` | `(ram, 0x6201ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x61ff7c` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x61ff7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x61ff7c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x61ff7c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x61ff7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x61ff7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x61ff80` | **CBRANCH** | `` | `(ram, 0x620018, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x61ff86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x61ff87` | **CBRANCH** | `` | `(ram, 0x620001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x61ff89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x61ff8a` | **CBRANCH** | `` | `(ram, 0x61fffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x61ff8c` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 38 | `0x61ff8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x61ff8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 40 | `0x61ff8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x61ff90` | **CBRANCH** | `` | `(ram, 0x61ff9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x61ff92` | **COPY** | `(register, 0xc, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x61ff97` | **BRANCH** | `` | `(ram, 0x62001d, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x61ff9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 45 | `0x61ff9c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x61ff9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x61ffa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x61ffa1` | **INT_AND** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x61ffa3` | **CBRANCH** | `` | `(ram, 0x61ffe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x61ffa5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x61ffaa` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 52 | `0x61ffaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x61ffaa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x61ffaa` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x61ffaa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x61ffaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x61ffaf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 58 | `0x61ffaf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x61ffaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x61ffb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x61ffb9` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x61ffb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 63 | `0x61ffb9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x61ffb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x61ffb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x61ffbc` | **CBRANCH** | `` | `(ram, 0x61ffd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x61ffbe` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 68 | `0x61ffbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x61ffbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x61ffc1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 71 | `0x61ffcc` | **CBRANCH** | `` | `(ram, 0x620257, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x61ffd2` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 73 | `0x61ffd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x61ffd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x61ffde` | **BRANCH** | `` | `(ram, 0x62024c, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x61ffe3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 77 | `0x61ffe3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x61ffe3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x61ffe8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x61ffe8` | **INT_AND** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x61ffea` | **CBRANCH** | `` | `(ram, 0x61fff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x61ffec` | **COPY** | `(register, 0x18, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x61fff1` | **BRANCH** | `` | `(ram, 0x61ffaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x61fff3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x61fff8` | **BRANCH** | `` | `(ram, 0x62001d, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x61fffa` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x61ffff` | **BRANCH** | `` | `(ram, 0x62001d, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x620001` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 89 | `0x620001` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x620001` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x620006` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x620006` | **INT_AND** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x620008` | **CBRANCH** | `` | `(ram, 0x620011, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x62000a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x62000f` | **BRANCH** | `` | `(ram, 0x61ffaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x620011` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x620016` | **BRANCH** | `` | `(ram, 0x62001d, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x620018` | **COPY** | `(register, 0xc, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x62001d` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 100 | `0x62001d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x62001d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x62001d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x62001d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x62001d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x620023` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x620025` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x620027` | **CBRANCH** | `` | `(ram, 0x62026f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x62002f` | **CALL** | `` | `(ram, 0x5e1950, 8)` | Direct function call |
| 109 | `0x62002f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x62002f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x620036` | **CALL** | `` | `(ram, 0x5def20, 8)` | Direct function call |
| 112 | `0x620036` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x620036` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x62003b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x620041` | **CBRANCH** | `` | `(ram, 0x62008c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x620043` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 117 | `0x620043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x620043` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x620048` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0xc, 4)` | Direct function call |
| 120 | `0x620048` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x620048` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x620052` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x620054` | **CBRANCH** | `` | `(ram, 0x620073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x62005a` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 125 | `0x62005a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x62005a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x62005f` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 128 | `0x62005f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x62005f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 130 | `0x62005f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 131 | `0x62005f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x62005f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x62005f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x620063` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 135 | `0x620063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x620063` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x620063` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x620063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x62006a` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 140 | `0x62006a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4100000...` | Store value to memory address |
| 141 | `0x62006a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x62006a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x62006a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x620071` | **BRANCH** | `` | `(ram, 0x6200bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x620073` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 146 | `0x620073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x620073` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x62007f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 149 | `0x62007f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x62007f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x620087` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x620087` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 153 | `0x620087` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x620087` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x620087` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x62008a` | **BRANCH** | `` | `(ram, 0x6200bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x62008e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 158 | `0x62008e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x62008e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x620093` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x620095` | **CBRANCH** | `` | `(ram, 0x6200bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x620097` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 163 | `0x620097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x620097` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x62009d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x6e, 4)` | Direct function call |
| 166 | `0x62009d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x62009d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x6200a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x6200a9` | **CBRANCH** | `` | `(ram, 0x6200bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x6200ab` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 171 | `0x6200ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x6200ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6200b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x6f, 4)` | Direct function call |
| 174 | `0x6200b1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6200b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x6200bb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x18, ...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6200bb` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6200bb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x6200bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 180 | `0x6200bd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6200bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x6200c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x6200c4` | **CBRANCH** | `` | `(ram, 0x620161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6200ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x6200cc` | **CBRANCH** | `` | `(ram, 0x6201a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6200d2` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 187 | `0x6200d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x6200d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6200d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x6200da` | **CBRANCH** | `` | `(ram, 0x62011c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x6200dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x6200e0` | **CBRANCH** | `` | `(ram, 0x62011c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x62010c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 194 | `0x62010c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x62010c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x620111` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(stack, 0x4, 4), (const, 0x744, 4)` | Integer addition |
| 197 | `0x620111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 198 | `0x620111` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x620111` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x620111` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x620117` | **BRANCH** | `` | `(ram, 0x62026f, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x620151` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 203 | `0x620151` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x620151` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x620156` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(stack, 0x4, 4), (const, 0x744, 4)` | Integer addition |
| 206 | `0x620156` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 207 | `0x620156` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x620156` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x620156` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x62015c` | **BRANCH** | `` | `(ram, 0x62026f, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x620161` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x620163` | **CBRANCH** | `` | `(ram, 0x6201a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6201a4` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 214 | `0x6201a4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x6201a4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 216 | `0x6201a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x6201a8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 218 | `0x6201b5` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 219 | `0x6201bc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x3e8, 4)` | Integer addition |
| 220 | `0x6201bc` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 221 | `0x6201c3` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(stack, 0x4, 4), (const, 0x744, 4)` | Integer addition |
| 222 | `0x6201c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x7d00, 4)` | Store value to memory address |
| 223 | `0x6201c3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6201c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6201c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6201c9` | **BRANCH** | `` | `(ram, 0x62026f, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x6201ce` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6201ce` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x6201d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 230 | `0x6201d0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6201d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x6201d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x6201d7` | **CBRANCH** | `` | `(ram, 0x6201f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x6201d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 235 | `0x6201d9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6201d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x6201de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000161, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 238 | `0x6201de` | **INT_AND** | `(unique, 0x10000161, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 239 | `0x6201e0` | **CBRANCH** | `` | `(ram, 0x6201f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x6201ec` | **CALL** | `` | `(ram, 0x407180, 8), (const, 0x3e8, 4), (const, 0xbb8, 4)` | Direct function call |
| 241 | `0x6201ec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6201ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x6201f4` | **BRANCH** | `` | `(ram, 0x62026f, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x6201f6` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 245 | `0x6201f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x6201f6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6201f6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6201f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x6201f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x6201fa` | **CBRANCH** | `` | `(ram, 0x620217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x6201fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x6201fd` | **CBRANCH** | `` | `(ram, 0x620210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x6201ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x620200` | **CBRANCH** | `` | `(ram, 0x620209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x620202` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x620207` | **BRANCH** | `` | `(ram, 0x62021c, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x620209` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x62020e` | **BRANCH** | `` | `(ram, 0x62021c, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x620210` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x620215` | **BRANCH** | `` | `(ram, 0x62021c, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x620217` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x62021c` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 263 | `0x62021c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x62021c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x62021c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x620221` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 267 | `0x620221` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x620221` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x620229` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x62022b` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 271 | `0x62022b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 272 | `0x62022b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x62022b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x62022b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x62022e` | **CBRANCH** | `` | `(ram, 0x620240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x620230` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 277 | `0x620230` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x620230` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x620233` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 280 | `0x62023e` | **CBRANCH** | `` | `(ram, 0x620257, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x620240` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 282 | `0x620240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x620240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x62024c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffe0, 4), (cons...` | Direct function call |
| 285 | `0x62024c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x62024c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x62024c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x62024c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x62024c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x62024c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x620251` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 292 | `0x620251` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 293 | `0x620251` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x620251` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x620251` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x620257` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x620257` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x62025c` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 299 | `0x62025c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x62025c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x620261` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 302 | `0x620261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x620261` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x620264` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 305 | `0x620264` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x620264` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 307 | `0x620264` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 308 | `0x620264` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x620264` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x620264` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x620268` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 312 | `0x620268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x620268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x62026b` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 315 | `0x62026b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x62026b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 317 | `0x62026b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 318 | `0x62026b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x62026b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x62026b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x62026f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x62026f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x620273` | **CALL** | `` | `(ram, 0x401122, 8)` | Direct function call |
| 324 | `0x620273` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 325 | `0x620273` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x620273` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 327 | `0x620273` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x620273` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_REM** | Unsigned integer remainder / modulo |
| **RETURN** | Return from current function |