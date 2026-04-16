# P-code Listing: `FUN_0061b580`

> **Function:** `FUN_0061b580` | **Entry:** `0x61b580` | **Total ops:** 256

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061b2f0` | `0x61b2f0` | — | [method.md](../FUN_0061b2f0_0x61b2f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61b583` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x61b583` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61b583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x61b586` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 4 | `0x61b586` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x61b589` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x61b589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x61b589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x61b58c` | **CBRANCH** | `` | `(ram, 0x61b5e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x61b58e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x61b595` | **CBRANCH** | `` | `(ram, 0x61b5ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x61b597` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x61b597` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x61b599` | **CBRANCH** | `` | `(ram, 0x61b5bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x61b5a1` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 15 | `0x61b5a1` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x61b5a1` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x61b5a1` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x61b5a1` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x61b5a1` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x61b5a6` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x61b5a6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x61b5a6` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 23 | `0x61b5a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 24 | `0x61b5a6` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x61b5a6` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x61b5a6` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x61b5a6` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x61b5a6` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x61b5a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x61b5aa` | **BRANCH** | `` | `(ram, 0x61b5bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x61b5b3` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x18c, 4), (const, 0x8, 4)` | Direct function call |
| 32 | `0x61b5b3` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x61b5b3` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x61b5b3` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x61b5b3` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x61b5b3` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x61b5bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 38 | `0x61b5bb` | **MULTIEQUAL** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x61b5bb` | **MULTIEQUAL** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x61b5bb` | **MULTIEQUAL** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x61b5bb` | **MULTIEQUAL** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x61b5bb` | **MULTIEQUAL** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x61b5c2` | **CBRANCH** | `` | `(ram, 0x61b5db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x61b5c4` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x61b5c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x61b5c4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 47 | `0x61b5c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x61b5c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x61b5c8` | **CBRANCH** | `` | `(ram, 0x61b640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x61b5d0` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 51 | `0x61b5d0` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x61b5d0` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x61b5d0` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x61b5d0` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x61b5d0` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x61b5d5` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x61b5d5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x61b5d5` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 59 | `0x61b5d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 60 | `0x61b5d5` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x61b5d5` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x61b5d5` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x61b5d5` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x61b5d5` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x61b5d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x61b5d9` | **BRANCH** | `` | `(ram, 0x61b640, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x61b5dd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x18d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x61b5e2` | **BRANCH** | `` | `(ram, 0x61b638, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x61b5e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6b98, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x61b5eb` | **CBRANCH** | `` | `(ram, 0x61b602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x61b5ed` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x61b5ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x61b5ef` | **CBRANCH** | `` | `(ram, 0x61b611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x61b5f7` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 75 | `0x61b5f7` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x61b5f7` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x61b5f7` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x61b5f7` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x61b5f7` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x61b5fc` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x61b5fc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x61b5fc` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 83 | `0x61b5fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 84 | `0x61b5fc` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x61b5fc` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x61b5fc` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x61b5fc` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x61b5fc` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x61b5fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x61b600` | **BRANCH** | `` | `(ram, 0x61b611, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x61b609` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x18a, 4), (const, 0x8, 4)` | Direct function call |
| 92 | `0x61b609` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x61b609` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x61b609` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x61b609` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x61b609` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x61b611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6bac, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 98 | `0x61b611` | **MULTIEQUAL** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x61b611` | **MULTIEQUAL** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x61b611` | **MULTIEQUAL** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x61b611` | **MULTIEQUAL** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x61b611` | **MULTIEQUAL** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x61b618` | **CBRANCH** | `` | `(ram, 0x61b631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x61b61a` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x61b61a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x61b61a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 107 | `0x61b61a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x61b61a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x61b61e` | **CBRANCH** | `` | `(ram, 0x61b640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x61b626` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 111 | `0x61b626` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x61b626` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x61b626` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x61b626` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x61b626` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x61b62b` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x61b62b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x61b62b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 119 | `0x61b62b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 120 | `0x61b62b` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x61b62b` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x61b62b` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x61b62b` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x61b62b` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x61b62b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x61b62f` | **BRANCH** | `` | `(ram, 0x61b640, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x61b633` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x18b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x61b638` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| 129 | `0x61b638` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x61b638` | **MULTIEQUAL** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x61b638` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x61b638` | **MULTIEQUAL** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x61b638` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x61b638` | **MULTIEQUAL** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x61b638` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x61b638` | **MULTIEQUAL** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x61b638` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x61b638` | **MULTIEQUAL** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x61b638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x61b640` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 141 | `0x61b640` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x61b640` | **MULTIEQUAL** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x61b640` | **MULTIEQUAL** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x61b640` | **MULTIEQUAL** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x61b640` | **MULTIEQUAL** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x61b640` | **MULTIEQUAL** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x61b640` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x61b643` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 149 | `0x61b643` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x61b645` | **CBRANCH** | `` | `(ram, 0x61b69d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x61b647` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 152 | `0x61b647` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x61b649` | **CBRANCH** | `` | `(ram, 0x61b69d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x61b650` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d2e38, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x61b653` | **CBRANCH** | `` | `(ram, 0x61b667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x61b65a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x100000c5, 4)` | Direct function call |
| 157 | `0x61b65a` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x61b65a` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x61b65a` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x61b65a` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x61b65a` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x61b65a` | **COPY** | `(unique, 0x100000c5, 4)` | `(const, 0x86d608, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x61b667` | **MULTIEQUAL** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x61b667` | **MULTIEQUAL** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x61b667` | **MULTIEQUAL** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x61b667` | **MULTIEQUAL** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x61b667` | **MULTIEQUAL** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x61b66a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x8d2e38, 4), (const, 0x14, 4)` | Integer multiplication |
| 169 | `0x61b66a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 170 | `0x61b66a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 171 | `0x61b66a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 172 | `0x61b66a` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0x961adc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x61b672` | **CBRANCH** | `` | `(ram, 0x61b68d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x61b674` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 175 | `0x61b674` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x61b674` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 177 | `0x61b674` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 178 | `0x61b674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x61b678` | **CBRANCH** | `` | `(ram, 0x61b69d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x61b67b` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (ram, 0x8d2e38, 4)` | Direct function call |
| 181 | `0x61b67b` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x61b67b` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x61b67b` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x61b67b` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x61b67b` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x61b680` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 187 | `0x61b680` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x61b680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x61b686` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 190 | `0x61b688` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 191 | `0x61b688` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 192 | `0x61b688` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x61b688` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x61b688` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x61b688` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x61b688` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x61b688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x61b68b` | **BRANCH** | `` | `(ram, 0x61b69d, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x61b68d` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8d2e38, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 200 | `0x61b695` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 201 | `0x61b695` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x61b695` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x61b695` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x61b695` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x61b695` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x61b69d` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 207 | `0x61b69d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x61b69d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 209 | `0x61b69d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 210 | `0x61b69d` | **MULTIEQUAL** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x61b69d` | **MULTIEQUAL** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x61b69d` | **MULTIEQUAL** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x61b69d` | **MULTIEQUAL** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x61b69d` | **MULTIEQUAL** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x61b69d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x61b6a1` | **CBRANCH** | `` | `(ram, 0x61b6c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x61b6a3` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 218 | `0x61b6a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x61b6a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x61b6a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 221 | `0x61b6a8` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 222 | `0x61b6a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x61b6a8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 224 | `0x61b6a8` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x61b6a8` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x61b6a8` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x61b6a8` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x61b6a8` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x61b6a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x61b6ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x61b6b0` | **CBRANCH** | `` | `(ram, 0x61b6c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x61b6b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61b2f0, 8), (const, 0x1a9, 4)` | Direct function call |
| 233 | `0x61b6b9` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x61b6b9` | **INDIRECT** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x61b6b9` | **INDIRECT** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x61b6b9` | **INDIRECT** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x61b6b9` | **INDIRECT** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x61b6c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 239 | `0x61b6c0` | **COPY** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4)` | Direct copy/assignment of a value |
| 240 | `0x61b6c0` | **COPY** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1)` | Direct copy/assignment of a value |
| 241 | `0x61b6c0` | **COPY** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1)` | Direct copy/assignment of a value |
| 242 | `0x61b6c0` | **COPY** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1)` | Direct copy/assignment of a value |
| 243 | `0x61b6c0` | **COPY** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x61b6c3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 245 | `0x61b6c3` | **MULTIEQUAL** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x61b6c3` | **MULTIEQUAL** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1), (ram, 0x8e6b98, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x61b6c3` | **MULTIEQUAL** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1), (ram, 0x8e6bac, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x61b6c3` | **MULTIEQUAL** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1), (ram, 0x8e6bc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x61b6c3` | **MULTIEQUAL** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1), (ram, 0x8e6bd4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x61b6c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 251 | `0x61b6c7` | **COPY** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4)` | Direct copy/assignment of a value |
| 252 | `0x61b6c7` | **COPY** | `(ram, 0x8e6b98, 1)` | `(ram, 0x8e6b98, 1)` | Direct copy/assignment of a value |
| 253 | `0x61b6c7` | **COPY** | `(ram, 0x8e6bac, 1)` | `(ram, 0x8e6bac, 1)` | Direct copy/assignment of a value |
| 254 | `0x61b6c7` | **COPY** | `(ram, 0x8e6bc0, 1)` | `(ram, 0x8e6bc0, 1)` | Direct copy/assignment of a value |
| 255 | `0x61b6c7` | **COPY** | `(ram, 0x8e6bd4, 1)` | `(ram, 0x8e6bd4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |