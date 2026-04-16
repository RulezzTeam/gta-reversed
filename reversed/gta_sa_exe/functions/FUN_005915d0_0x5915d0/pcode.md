# P-code Listing: `FUN_005915d0`

> **Function:** `FUN_005915d0` | **Entry:** `0x5915d0` | **Total ops:** 90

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
| `FUN_005e02e0` | `0x5e02e0` | — | [method.md](../FUN_005e02e0_0x5e02e0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5915d1` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 1 | `0x5915d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5915d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x5915d8` | **INT_NOTEQUAL** | `(unique, 0x10000065, 1)` | `(unique, 0x10000061, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5915da` | **CBRANCH** | `` | `(ram, 0x591678, 1), (unique, 0x10000065, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5915da` | **MULTIEQUAL** | `(unique, 0x10000061, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000070, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5915da` | **MULTIEQUAL** | `(unique, 0x10000066, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5915da` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5915da` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5915e1` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000061, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x5915e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5915e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5915e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 13 | `0x5915e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000068, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5915e6` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(unique, 0x10000066, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5915ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x5915f0` | **CBRANCH** | `` | `(ram, 0x59163a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5915f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e02e0, 8)` | Direct function call |
| 18 | `0x5915f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5915f4` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5915f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x5915fb` | **CBRANCH** | `` | `(ram, 0x59163a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5915fd` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000061, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x5915fd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5915fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 25 | `0x5915fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x591600` | **CBRANCH** | `` | `(ram, 0x59163a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x591602` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 28 | `0x591602` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x591602` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x591605` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 31 | `0x591608` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x59160b` | **CBRANCH** | `` | `(ram, 0x59163a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x59160d` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4), (const, 0x140, 4)` | Integer addition |
| 34 | `0x59160d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x59160d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x591613` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x591613` | **INT_AND** | `(unique, 0x1000003b, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x591616` | **CBRANCH** | `` | `(ram, 0x59163a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x591618` | **INT_ADD** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 40 | `0x59161f` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4), (const, 0x13c, 4)` | Integer addition |
| 41 | `0x59161f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 42 | `0x59161f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x59161f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x59161f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x59162c` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f5e0ff, 4)` | Integer addition |
| | | | | | |
| 46 | `0x591632` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x0, 4), (const, 0x150, 4)` | Integer addition |
| 47 | `0x591632` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 48 | `0x591632` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x591632` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x591632` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x591638` | **BRANCH** | `` | `(ram, 0x591653, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x59163a` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000061, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x59163a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x59163a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x59163a` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x59163a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x59163e` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 58 | `0x59163e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x59163e` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x591643` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000061, 4), (const, 0x8, 4)` | Integer addition |
| 61 | `0x591643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x591643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x591649` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x59164b` | **CBRANCH** | `` | `(ram, 0x591653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x59164d` | **LOAD** | `(unique, 0x10000090, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 66 | `0x59164d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x591651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 68 | `0x591651` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x591651` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x591651` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x591653` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x591653` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x591656` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000061, 4), (const, 0x8, 4)` | Integer addition |
| 74 | `0x591656` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x591656` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x591656` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x591656` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x59165d` | **CALL** | `` | `(ram, 0x4a8e30, 8), (unique, 0x10000061, 4)` | Direct function call |
| 79 | `0x59165d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x59165d` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x591668` | **CALL** | `` | `(ram, 0x4a8df0, 8), (unique, 0x10000061, 4)` | Direct function call |
| 82 | `0x591668` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x591668` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x591671` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x591678` | **COPY** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000068, 4)` | Direct copy/assignment of a value |
| 86 | `0x591678` | **COPY** | `(ram, 0xbb4a70, 2)` | `(unique, 0x10000066, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x59167a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 88 | `0x59167a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 89 | `0x59167a` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |