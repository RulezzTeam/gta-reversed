_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004e6550`

> **Function:** `FUN_004e6550` | **Entry:** `0x4e6550` | **Total ops:** 1351

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e46b0` | `0x4e46b0` | — | [method.md](../FUN_004e46b0_0x4e46b0/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004e44f0` | `0x4e44f0` | — | [method.md](../FUN_004e44f0_0x4e44f0/method.md) | No |
| `FUN_004e4600` | `0x4e4600` | — | [method.md](../FUN_004e4600_0x4e4600/method.md) | No |
| `FUN_004e3fb0` | `0x4e3fb0` | — | [method.md](../FUN_004e3fb0_0x4e3fb0/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_004e4510` | `0x4e4510` | — | [method.md](../FUN_004e4510_0x4e4510/method.md) | No |
| `thunk_FUN_0156d7a0` | `0x4076a0` | — | [method.md](../thunk_FUN_0156d7a0_0x4076a0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_004e49e0` | `0x4e49e0` | — | [method.md](../FUN_004e49e0_0x4e49e0/method.md) | No |
| `FUN_004e5f10` | `0x4e5f10` | — | [method.md](../FUN_004e5f10_0x4e5f10/method.md) | No |
| `FUN_004e5920` | `0x4e5920` | — | [method.md](../FUN_004e5920_0x4e5920/method.md) | No |
| `FUN_004e4a20` | `0x4e4a20` | — | [method.md](../FUN_004e4a20_0x4e4a20/method.md) | No |
| `thunk_FUN_00401a99` | `0x4d9e10` | — | [method.md](../thunk_FUN_00401a99_0x4d9e10/method.md) | No |
| `FUN_004e4ae0` | `0x4e4ae0` | — | [method.md](../FUN_004e4ae0_0x4e4ae0/method.md) | No |
| `FUN_004e4840` | `0x4e4840` | — | [method.md](../FUN_004e4840_0x4e4840/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| short | short | — |
| float10 | float10 | — |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e655f` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (ram, 0xb61c10, 4)` | Integer addition |
| | | | | | |
| 1 | `0x4e6561` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 2 | `0x4e6561` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4e6561` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4e6567` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4e656d` | **CBRANCH** | `` | `(ram, 0x4e6582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4e6574` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613e6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4e6576` | **CBRANCH** | `` | `(ram, 0x4e6582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e6578` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(register, 0x4, 4), (const, 0x9a, 4)` | Integer addition |
| 9 | `0x4e6578` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x4e6578` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e657e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4e6580` | **CBRANCH** | `` | `(ram, 0x4e658d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4e6582` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4e658a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 15 | `0x4e658a` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 16 | `0x4e658a` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 17 | `0x4e658a` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 18 | `0x4e658a` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 19 | `0x4e658a` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 20 | `0x4e658a` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 21 | `0x4e658a` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 22 | `0x4e658a` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 23 | `0x4e658a` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 24 | `0x4e658a` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 25 | `0x4e658a` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 26 | `0x4e658a` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 27 | `0x4e658a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 28 | `0x4e658a` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 29 | `0x4e658a` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4e6592` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4e659b` | **CBRANCH** | `` | `(ram, 0x4e65ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4e65a0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e46b0, 8), (stack, 0x8, 4)` | Direct function call |
| 33 | `0x4e65a0` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4e65a0` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e65a0` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e65a0` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e65a0` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e65a0` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e65a0` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e65a0` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e65a0` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e65a0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e65a0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e65a0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e65a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e65a0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e65a0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e65a0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e65a0` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e65a0` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x4e65a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4e65a7` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4e65ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8b0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 54 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4e65ad` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4e65ad` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4e65ad` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4e65ad` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x4e65b4` | **CBRANCH** | `` | `(ram, 0x4e65d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4e65b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| 74 | `0x4e65b6` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x4e65ba` | **CBRANCH** | `` | `(ram, 0x4e65e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4e65bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3f, 1)` | Bitwise AND |
| 77 | `0x4e65bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x4e65c3` | **CBRANCH** | `` | `(ram, 0x4e65d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4e65ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x4e65cc` | **CBRANCH** | `` | `(ram, 0x4e65d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4e65d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x4e65d5` | **CBRANCH** | `` | `(ram, 0x4e6603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4e65d7` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 84 | `0x4e65d7` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 85 | `0x4e65d7` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 86 | `0x4e65d7` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 87 | `0x4e65d7` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 88 | `0x4e65d7` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 89 | `0x4e65d7` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 90 | `0x4e65d7` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 91 | `0x4e65d7` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 92 | `0x4e65d7` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 93 | `0x4e65d7` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 94 | `0x4e65d7` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 95 | `0x4e65d7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 96 | `0x4e65d7` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 97 | `0x4e65d7` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4e65da` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 99 | `0x4e65da` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 100 | `0x4e65da` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 101 | `0x4e65da` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 102 | `0x4e65da` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4e65e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 104 | `0x4e65e2` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 105 | `0x4e65e2` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 106 | `0x4e65e2` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 107 | `0x4e65e2` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 108 | `0x4e65e2` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 109 | `0x4e65e2` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 110 | `0x4e65e2` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 111 | `0x4e65e2` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 112 | `0x4e65e2` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 113 | `0x4e65e2` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 114 | `0x4e65e2` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 115 | `0x4e65e2` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 116 | `0x4e65e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 117 | `0x4e65e2` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 118 | `0x4e65e2` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 119 | `0x4e65e2` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 120 | `0x4e65e2` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 121 | `0x4e65e2` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 122 | `0x4e65e2` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 123 | `0x4e65e2` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 124 | `0x4e65e2` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 125 | `0x4e65e2` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 126 | `0x4e65e2` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 127 | `0x4e65e2` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 128 | `0x4e65e2` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 129 | `0x4e65e2` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 130 | `0x4e65e2` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 131 | `0x4e65e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 132 | `0x4e65e2` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 133 | `0x4e65e2` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 134 | `0x4e65e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 135 | `0x4e65e2` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 136 | `0x4e65e2` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 137 | `0x4e65e2` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 138 | `0x4e65e2` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 139 | `0x4e65e2` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 140 | `0x4e65e2` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 141 | `0x4e65e2` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 142 | `0x4e65e2` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 143 | `0x4e65e2` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 144 | `0x4e65e2` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 145 | `0x4e65e2` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 146 | `0x4e65e2` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 147 | `0x4e65e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 148 | `0x4e65e2` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 149 | `0x4e65e2` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 150 | `0x4e65e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 151 | `0x4e65e2` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 152 | `0x4e65e2` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 153 | `0x4e65e2` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 154 | `0x4e65e2` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 155 | `0x4e65e2` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 156 | `0x4e65e2` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 157 | `0x4e65e2` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 158 | `0x4e65e2` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 159 | `0x4e65e2` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 160 | `0x4e65e2` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 161 | `0x4e65e2` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 162 | `0x4e65e2` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 163 | `0x4e65e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 164 | `0x4e65e2` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 165 | `0x4e65e2` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 166 | `0x4e65e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 167 | `0x4e65e2` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 168 | `0x4e65e2` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 169 | `0x4e65e2` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 170 | `0x4e65e2` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 171 | `0x4e65e2` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 172 | `0x4e65e2` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 173 | `0x4e65e2` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 174 | `0x4e65e2` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 175 | `0x4e65e2` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 176 | `0x4e65e2` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 177 | `0x4e65e2` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 178 | `0x4e65e2` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 179 | `0x4e65e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 180 | `0x4e65e2` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 181 | `0x4e65e2` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 182 | `0x4e65e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 183 | `0x4e65e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x165, 2)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x4e65ea` | **CBRANCH** | `` | `(ram, 0x4e6603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4e65f2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc8132c, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 186 | `0x4e65fd` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4e6608` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (stack, 0x10, 4)` | Direct function call |
| 188 | `0x4e6608` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4e6608` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4e6608` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4e6608` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4e6608` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4e6608` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4e6608` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4e6608` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4e6608` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4e6608` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4e6608` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4e6608` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4e6608` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4e6608` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4e6608` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4e6608` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4e6608` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4e6608` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x4e6610` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x4e6612` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x4e6618` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x4e661d` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x4e6623` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x99, 4)` | Integer addition |
| 211 | `0x4e6623` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x4e6623` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4e6629` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x4e662b` | **CBRANCH** | `` | `(ram, 0x4e6635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4e662d` | **SUBPIECE** | `(stack, 0x14, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 216 | `0x4e6631` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x4e6633` | **CBRANCH** | `` | `(ram, 0x4e65d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x4e6638` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e44f0, 8), (stack, 0x8, 4)` | Direct function call |
| 219 | `0x4e6638` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4e6638` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4e6638` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4e6638` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4e6638` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4e6638` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4e6638` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4e6638` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4e6638` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4e6638` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4e6638` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4e6638` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4e6638` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4e6638` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4e6638` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4e6638` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4e6638` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4e6638` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x4e663f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x4e6641` | **CBRANCH** | `` | `(ram, 0x4e6665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4e6644` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e4600, 8), (stack, 0x8, 4)` | Direct function call |
| 240 | `0x4e6644` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4e6644` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4e6644` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4e6644` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4e6644` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4e6644` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4e6644` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e6644` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4e6644` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4e6644` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4e6644` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4e6644` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4e6644` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4e6644` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4e6644` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4e6644` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4e6644` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4e6644` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x4e6649` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x4e664b` | **CBRANCH** | `` | `(ram, 0x4e6665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x4e664d` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 261 | `0x4e664d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x4e664d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x4e6653` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x4e6655` | **CBRANCH** | `` | `(ram, 0x4e66a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x4e665a` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x4e6662` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 267 | `0x4e6662` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 268 | `0x4e6662` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 269 | `0x4e6662` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 270 | `0x4e6662` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 271 | `0x4e6662` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 272 | `0x4e6662` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 273 | `0x4e6662` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 274 | `0x4e6662` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 275 | `0x4e6662` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 276 | `0x4e6662` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 277 | `0x4e6662` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 278 | `0x4e6662` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 279 | `0x4e6662` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 280 | `0x4e6662` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 281 | `0x4e6662` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x4e6665` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 283 | `0x4e6665` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4e6665` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4e6665` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4e6665` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4e6665` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4e6665` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x4e666b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 304 | `0x4e666d` | **CBRANCH** | `` | `(ram, 0x4e66a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x4e666f` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 306 | `0x4e666f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x4e666f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 308 | `0x4e666f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x4e6679` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 310 | `0x4e6679` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100001c6, 2)` | Sign-extend integer to a larger bit-width |
| 311 | `0x4e6679` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0xb61c4c, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x4e6679` | **INT_MULT** | `(unique, 0x10000199, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| 313 | `0x4e6679` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 314 | `0x4e6679` | **CAST** | `(unique, 0x100001c6, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x4e6683` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e44f0, 8), (register, 0x8, 4)` | Direct function call |
| 316 | `0x4e6683` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4e6683` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4e6683` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4e6683` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4e6683` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4e6683` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4e6683` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4e6683` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4e6683` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4e6683` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4e6683` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4e6683` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4e6683` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4e6683` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4e6683` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4e6683` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4e6683` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4e6683` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4e6683` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x4e6688` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x4e668a` | **CBRANCH** | `` | `(ram, 0x4e6696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 337 | `0x4e668a` | **COPY** | `(unique, 0x100001aa, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x4e668d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e4600, 8), (register, 0x8, 4)` | Direct function call |
| 339 | `0x4e668d` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4e668d` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4e668d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4e668d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4e668d` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4e668d` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4e668d` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4e668d` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4e668d` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4e668d` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4e668d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4e668d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4e668d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4e668d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4e668d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4e668d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4e668d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4e668d` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4e668d` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x4e6692` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 359 | `0x4e6694` | **CBRANCH** | `` | `(ram, 0x4e669d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 360 | `0x4e6694` | **COPY** | `(unique, 0x100001ae, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x4e6696` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x166, 2)` | Integer inequality comparison (!=) |
| 362 | `0x4e6696` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 363 | `0x4e6696` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x4e6696` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x4e6696` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4e6696` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4e6696` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x4e669b` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4e669d` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4e669d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4e669d` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4e669d` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x4e669f` | **CALL** | `` | `(ram, 0x4e3fb0, 8)` | Direct function call |
| 402 | `0x4e669f` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4e669f` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4e669f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4e669f` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4e669f` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4e669f` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4e669f` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4e669f` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4e669f` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4e669f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4e669f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4e669f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4e669f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4e669f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4e669f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4e669f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4e669f` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4e669f` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x4e66a4` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4e66a4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x4e66a4` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x4e66a4` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 438 | `0x4e66a7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 439 | `0x4e66a7` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4e66a7` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4e66a7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4e66a7` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4e66a7` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4e66a7` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4e66a7` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4e66a7` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4e66a7` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4e66a7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4e66a7` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4e66a7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4e66a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4e66a7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4e66a7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4e66a7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4e66a7` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4e66a7` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x4e66ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 458 | `0x4e66ae` | **CBRANCH** | `` | `(ram, 0x4e66b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x4e66b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 460 | `0x4e66b2` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x4e66b7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e4510, 8), (stack, 0x8, 4)` | Direct function call |
| 462 | `0x4e66b7` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4e66b7` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4e66b7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4e66b7` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4e66b7` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4e66b7` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4e66b7` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4e66b7` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4e66b7` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4e66b7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4e66b7` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4e66b7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4e66b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4e66b7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4e66b7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4e66b7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4e66b7` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4e66b7` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x4e66bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 481 | `0x4e66be` | **CBRANCH** | `` | `(ram, 0x4e66e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x4e66c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x4e66c6` | **CBRANCH** | `` | `(ram, 0x4e66e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x4e66cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 485 | `0x4e66ce` | **CBRANCH** | `` | `(ram, 0x4e66e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x4e66d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4076a0, 8)` | Direct function call |
| 487 | `0x4e66d0` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4e66d0` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4e66d0` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4e66d0` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4e66d0` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4e66d0` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4e66d0` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4e66d0` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4e66d0` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4e66d0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4e66d0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4e66d0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4e66d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4e66d0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4e66d0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4e66d0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4e66d0` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4e66d0` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x4e66d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 506 | `0x4e66d7` | **CBRANCH** | `` | `(ram, 0x4e66f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x4e66d9` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 522 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 523 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 524 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 525 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 526 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 527 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 528 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 529 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 530 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 531 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 532 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 533 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 534 | `0x4e66dc` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 536 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 537 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 538 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 539 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 540 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 541 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 542 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 543 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 544 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 545 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 546 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 547 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 548 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 549 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 550 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 551 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 552 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 553 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 554 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 555 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 556 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 557 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 558 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 559 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 560 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 561 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 562 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 563 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 564 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 565 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 566 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 567 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 568 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 569 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 570 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 571 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 572 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 573 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 574 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 575 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 576 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 577 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 578 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 579 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 580 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 581 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 582 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 583 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 584 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 585 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 586 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 587 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 588 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 589 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 590 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 591 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 592 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 593 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 594 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 595 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 596 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 597 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 598 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 599 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 600 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 601 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 602 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 603 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 604 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 605 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 606 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 607 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 608 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 609 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 610 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 611 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 612 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 613 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 614 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 615 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 616 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 617 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 618 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 619 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 620 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 621 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 622 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 623 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 624 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 625 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 626 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 627 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 628 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 629 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 630 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 631 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 632 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 633 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 634 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 635 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 636 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 637 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 638 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 639 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 640 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 641 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 642 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 643 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 644 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 645 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 646 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 647 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 648 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 649 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 650 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 651 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 652 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 653 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 654 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 655 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 656 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 657 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 658 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 659 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 660 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 661 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 662 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 663 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 664 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 665 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 666 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 667 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 668 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 669 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 670 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 671 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 672 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 673 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 674 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 675 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 676 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 677 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 678 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 679 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 680 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 681 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 682 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 683 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 684 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 685 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 686 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 687 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 688 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 689 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 690 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 691 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 692 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 693 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 694 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 695 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 696 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 697 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 698 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 699 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 700 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 701 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 702 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 703 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 704 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 705 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 706 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 707 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 708 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 709 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 710 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 711 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 712 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 713 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 714 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 715 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 716 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 717 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 718 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 719 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 720 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 721 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 722 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 723 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 724 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 725 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 726 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 727 | `0x4e66e4` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 728 | `0x4e66e4` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 729 | `0x4e66e4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 730 | `0x4e66e4` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 731 | `0x4e66e4` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 732 | `0x4e66e4` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 733 | `0x4e66e4` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 734 | `0x4e66e4` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 735 | `0x4e66e4` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 736 | `0x4e66e4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 737 | `0x4e66e4` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 738 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 739 | `0x4e66e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 740 | `0x4e66e4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 741 | `0x4e66e4` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 742 | `0x4e66e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 743 | `0x4e66ee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xf, 4), (ram, 0x8e4cb8, 4)` | Signed integer less-than (<) |
| 744 | `0x4e66ee` | **CBRANCH** | `` | `(ram, 0x4e66f9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x4e66f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6b98c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 746 | `0x4e66f7` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x4e66f9` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x4e66f9` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x4e66f9` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x4e66f9` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 765 | `0x4e66fe` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 766 | `0x4e66fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 767 | `0x4e66fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 768 | `0x4e66fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x4e6705` | **CBRANCH** | `` | `(ram, 0x4e673c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 770 | `0x4e670c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613e5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 771 | `0x4e670e` | **CBRANCH** | `` | `(ram, 0x4e672b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 772 | `0x4e6710` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 773 | `0x4e6710` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 774 | `0x4e6710` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x4e6716` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 776 | `0x4e6718` | **CBRANCH** | `` | `(ram, 0x4e672b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x4e671c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 778 | `0x4e671c` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4e671c` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4e671c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4e671c` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4e671c` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4e671c` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4e671c` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4e671c` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4e671c` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4e671c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x4e671c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4e671c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4e671c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4e671c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4e671c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4e671c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4e671c` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4e671c` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 796 | `0x4e6721` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 797 | `0x4e6721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 798 | `0x4e6721` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x4e6727` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 800 | `0x4e6729` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x4e672b` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x4e672b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x4e672b` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x4e672b` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 819 | `0x4e672d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 820 | `0x4e672d` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4e672d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4e672d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4e672d` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4e672d` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4e672d` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4e672d` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4e672d` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4e672d` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4e672d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4e672d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4e672d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4e672d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x4e672d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x4e672d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4e672d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4e672d` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4e672d` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 838 | `0x4e6732` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 839 | `0x4e6732` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 840 | `0x4e6732` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x4e6738` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |

---

[Next part →](pcode_2.md)