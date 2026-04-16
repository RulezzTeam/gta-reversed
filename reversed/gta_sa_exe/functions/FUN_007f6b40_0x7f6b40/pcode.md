# P-code Listing: `FUN_007f6b40`

> **Function:** `FUN_007f6b40` | **Entry:** `0x7f6b40` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00801e00` | `0x801e00` | — | [method.md](../FUN_00801e00_0x801e00/method.md) | No |
| `FUN_00801980` | `0x801980` | — | [method.md](../FUN_00801980_0x801980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6b4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc98080, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7f6b4c` | **COPY** | `(ram, 0xc97c68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f6b52` | **CBRANCH** | `` | `(ram, 0x7f6b92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7f6b54` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7f6b54` | **COPY** | `(unique, 0x10000087, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7f6b56` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a3, 4), (register, 0x18, 4)` | Integer addition |
| 6 | `0x7f6b56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7f6b56` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000087, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7f6b56` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7f6b56` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7f6b56` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7f6b56` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7f6b56` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7f6b56` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f6b56` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| 15 | `0x7f6b56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7f6b5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7f6b5e` | **CBRANCH** | `` | `(ram, 0x7f6b7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7f6b67` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 19 | `0x7f6b67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x7f6b67` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x4, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 21 | `0x7f6b67` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7f6b67` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f6b67` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f6b67` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f6b67` | **COPY** | `(unique, 0x10000083, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| 26 | `0x7f6b67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7f6b76` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000af, 4), (register, 0x18, 4)` | Integer addition |
| 28 | `0x7f6b76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x7f6b76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f6b76` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f6b76` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f6b76` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f6b76` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f6b76` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| 35 | `0x7f6b76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7f6b7c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x7f6b7c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7f6b7c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7f6b7c` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7f6b7c` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7f6b7c` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x7f6b7f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x410, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 43 | `0x7f6b85` | **CBRANCH** | `` | `(ram, 0x7f6b56, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7f6b88` | **CALL** | `` | `(ram, 0x801e00, 8), (register, 0x4, 4)` | Direct function call |
| 45 | `0x7f6b88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f6b88` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f6b88` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f6b88` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7f6b90` | **BRANCH** | `` | `(ram, 0x7f6bb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x7f6b9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x40, 4), (const, 0xf, 4), (c...` | Direct function call |
| 51 | `0x7f6b9d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f6b9d` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f6b9d` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f6b9d` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x7f6baa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7f6bb1` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x7f6bb1` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7f6bb6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x7f6bb6` | **CBRANCH** | `` | `(ram, 0x7f6bb8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7f6bb6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x7f6bb6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x7f6bb6` | **BRANCH** | `` | `(ram, 0x7f6bb6, 1)` | Unconditional jump to target address |
| 63 | `0x7f6bb6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7f6bb6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7f6bb6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f6bb6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7f6bb6` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7f6bb6` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7f6bb6` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7f6bb6` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7f6bb6` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7f6bb6` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(register, 0x0, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7f6bb6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7f6bb6` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7f6bb8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7f6bb8` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7f6bb8` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7f6bb8` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x7f6bca` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 80 | `0x7f6bca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x7f6bca` | **CALLIND** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (ram, 0xc98080, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 82 | `0x7f6bca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f6bca` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7f6bca` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f6bca` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f6bca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| 87 | `0x7f6bca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7f6bd0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7f6bd5` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8847a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x7f6bdf` | **COPY** | `(unique, 0x1000008b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 91 | `0x7f6bdf` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7f6be4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x7f6be4` | **CBRANCH** | `` | `(ram, 0x7f6be6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7f6be4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 95 | `0x7f6be4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 96 | `0x7f6be4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 97 | `0x7f6be4` | **BRANCH** | `` | `(ram, 0x7f6be4, 1)` | Unconditional jump to target address |
| 98 | `0x7f6be4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7f6be4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7f6be4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7f6be4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f6be4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7f6be4` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f6be4` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7f6be4` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f6be4` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(register, 0x0, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7f6be4` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f6be4` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7f6be4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7f6be4` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7f6be4` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 112 | `0x7f6be4` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7f6be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 114 | `0x7f6be8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 115 | `0x7f6be8` | **COPY** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4)` | Direct copy/assignment of a value |
| 116 | `0x7f6be8` | **COPY** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4)` | Direct copy/assignment of a value |
| 117 | `0x7f6be8` | **COPY** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |