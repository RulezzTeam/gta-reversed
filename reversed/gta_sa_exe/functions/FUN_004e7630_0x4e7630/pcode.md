# P-code Listing: `FUN_004e7630`

> **Function:** `FUN_004e7630` | **Entry:** `0x4e7630` | **Total ops:** 386

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d8ef0` | `0x4d8ef0` | — | [method.md](../FUN_004d8ef0_0x4d8ef0/method.md) | No |
| `thunk_FUN_0156d7a0` | `0x4076a0` | — | [method.md](../thunk_FUN_0156d7a0_0x4076a0/method.md) | No |
| `FUN_004d8ed0` | `0x4d8ed0` | — | [method.md](../FUN_004d8ed0_0x4d8ed0/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_004e6c30` | `0x4e6c30` | — | [method.md](../FUN_004e6c30_0x4e6c30/method.md) | No |
| `FUN_004e6f60` | `0x4e6f60` | — | [method.md](../FUN_004e6f60_0x4e6f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| int | int | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6cd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e6cda` | **COPY** | `(unique, 0x1000007a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e6cdc` | **CBRANCH** | `` | `(ram, 0x4e6da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4e6ce5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4e6cea` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e6cec` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb61d14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4e6cf1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4e6cf9` | **COPY** | `(unique, 0x100000e0, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4e6d00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 9 | `0x4e6d00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000e0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4e6d00` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4e6d00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4e6d00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4e6d00` | **MULTIEQUAL** | `(unique, 0x10000079, 1)` | `(unique, 0x1000007a, 1), (unique, 0x10000076, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (ram, 0x8c8154, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (ram, 0x8c8158, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (ram, 0x8c815c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (ram, 0xb61d08, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (ram, 0xb61d48, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (ram, 0xb61d54, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4e6d00` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4e6d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4e6d03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4e6d06` | **CBRANCH** | `` | `(ram, 0x4e6d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4e6d08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4e6d0b` | **CBRANCH** | `` | `(ram, 0x4e6d83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4e6d0b` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4e6d0f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 35 | `0x4e6d0f` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 36 | `0x4e6d0f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x4e6d0f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4e6d14` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| 39 | `0x4e6d14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 40 | `0x4e6d14` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4e6d20` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d8ef0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 42 | `0x4e6d20` | **INDIRECT** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e6d20` | **INDIRECT** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e6d20` | **INDIRECT** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e6d20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e6d20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e6d20` | **COPY** | `(unique, 0x100000cc, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4e6d25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x4e6d2d` | **CBRANCH** | `` | `(ram, 0x4e6d36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4e6d2f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x3, 2)` | Store value to memory address |
| 61 | `0x4e6d2f` | **INDIRECT** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e6d2f` | **INDIRECT** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e6d2f` | **INDIRECT** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e6d2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4e6d34` | **BRANCH** | `` | `(ram, 0x4e6d83, 1)` | Unconditional jump to target address |
| 76 | `0x4e6d34` | **COPY** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4e6d36` | **COPY** | `(unique, 0x10000078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x4e6d38` | **BRANCH** | `` | `(ram, 0x4e6d83, 1)` | Unconditional jump to target address |
| 79 | `0x4e6d38` | **COPY** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4e6d3a` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| 81 | `0x4e6d3a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 82 | `0x4e6d3a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 83 | `0x4e6d3a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4e6d3f` | **CBRANCH** | `` | `(ram, 0x4e6d7e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4e6d41` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 86 | `0x4e6d41` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 87 | `0x4e6d41` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 88 | `0x4e6d41` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 89 | `0x4e6d41` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4e6d47` | **CBRANCH** | `` | `(ram, 0x4e6d7e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4e6d49` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4076a0, 8)` | Direct function call |
| 92 | `0x4e6d49` | **INDIRECT** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e6d49` | **INDIRECT** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e6d49` | **INDIRECT** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4e6d49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4e6d49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x4e6d4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x4e6d50` | **CBRANCH** | `` | `(ram, 0x4e6d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4e6d59` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 110 | `0x4e6d59` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x7100, 4), (ram, 0xb61d10, 4)` | Integer addition |
| 111 | `0x4e6d59` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 112 | `0x4e6d59` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4e6d5e` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x18, 4), (ram, 0xb61d10, 4)` | Integer addition |
| 114 | `0x4e6d5e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 115 | `0x4e6d5e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4e6d6a` | **CALL** | `` | `(ram, 0x4d8ed0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 117 | `0x4e6d6a` | **INDIRECT** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4e6d6a` | **INDIRECT** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4e6d6a` | **INDIRECT** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4e6d6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4e6d6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x4e6d6f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x2, 2)` | Store value to memory address |
| 133 | `0x4e6d6f` | **INDIRECT** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4e6d6f` | **INDIRECT** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4e6d6f` | **INDIRECT** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4e6d6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (ram, 0x8c8154, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (ram, 0x8c8158, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (ram, 0x8c815c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (ram, 0xb61d08, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (ram, 0xb61d48, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (ram, 0xb61d54, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4e6d74` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4e6d74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x4e6d7a` | **COPY** | `(unique, 0x10000077, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x4e6d7c` | **BRANCH** | `` | `(ram, 0x4e6d83, 1)` | Unconditional jump to target address |
| 164 | `0x4e6d7c` | **COPY** | `(unique, 0x100000dc, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x4e6d7e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x1, 2)` | Store value to memory address |
| 166 | `0x4e6d7e` | **INDIRECT** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4e6d7e` | **INDIRECT** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4e6d7e` | **INDIRECT** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4e6d7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x4e6d83` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000d4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4e6d83` | **MULTIEQUAL** | `(unique, 0x10000076, 1)` | `(unique, 0x10000079, 1), (unique, 0x10000079, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (ram, 0x8c8154, 4), (ram, 0x8c8154, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (ram, 0x8c8158, 4), (ram, 0x8c8158, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (ram, 0x8c815c, 4), (ram, 0x8c815c, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (ram, 0xb61d08, 4), (ram, 0xb61d08, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4), (ram, 0xb61d10, 4...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (ram, 0xb61d48, 4), (ram, 0xb61d48, 4...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (ram, 0xb61d54, 4), (ram, 0xb61d54, 4...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4e6d83` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4e6d83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x4e6d87` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x4e6d88` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 199 | `0x4e6d8b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x4e6d8e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 201 | `0x4e6d8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x4e6d93` | **CBRANCH** | `` | `(ram, 0x4e6d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x4e6d9e` | **CBRANCH** | `` | `(ram, 0x4e6da9, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x4e6da0` | **COPY** | `(ram, 0xb61d4c, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (ram, 0x8c8154, 4), (ram, 0x8c8154, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (ram, 0x8c8158, 4), (ram, 0x8c8158, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (ram, 0x8c815c, 4), (ram, 0x8c815c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (ram, 0xb61d08, 4), (ram, 0xb61d08, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4), (ram, 0xb61d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (ram, 0xb61d48, 4), (ram, 0xb61d48, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (ram, 0xb61d54, 4), (ram, 0xb61d54, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4e6da9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x4e6dab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 220 | `0x4e6dab` | **COPY** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4)` | Direct copy/assignment of a value |
| 221 | `0x4e6dab` | **COPY** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4)` | Direct copy/assignment of a value |
| 222 | `0x4e6dab` | **COPY** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4)` | Direct copy/assignment of a value |
| 223 | `0x4e6dab` | **COPY** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4)` | Direct copy/assignment of a value |
| 224 | `0x4e6dab` | **COPY** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1)` | Direct copy/assignment of a value |
| 225 | `0x4e6dab` | **COPY** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4)` | Direct copy/assignment of a value |
| 226 | `0x4e6dab` | **COPY** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4)` | Direct copy/assignment of a value |
| 227 | `0x4e6dab` | **COPY** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| 228 | `0x4e6dab` | **COPY** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4)` | Direct copy/assignment of a value |
| 229 | `0x4e6dab` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 230 | `0x4e6dab` | **COPY** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4)` | Direct copy/assignment of a value |
| 231 | `0x4e6dab` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 232 | `0x4e6dab` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 233 | `0x4e6dab` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x4e7635` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x4e763d` | **CBRANCH** | `` | `(ram, 0x4e764e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x4e763f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d4c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x4e7642` | **CBRANCH** | `` | `(ram, 0x4e764e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x4e7646` | **COPY** | `(ram, 0xb61cfc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x4e764c` | **BRANCH** | `` | `(ram, 0x4e7654, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x4e7654` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x4e7660` | **BRANCHIND** | `` | `(ram, 0xb61d4c, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 242 | `0x4e7672` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(ram, 0xb7cb84, 4), (ram, 0xb61d08, 4)` | Unsigned integer less-than-or-equal (<=) |
| 243 | `0x4e7672` | **CBRANCH** | `` | `(ram, 0x4e771f, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x4e7678` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61cfc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x4e767a` | **CBRANCH** | `` | `(ram, 0x4e771f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4e7685` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61cfc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x4e7687` | **CBRANCH** | `` | `(ram, 0x4e771f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x4e7693` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xb61d0c, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 249 | `0x4e7699` | **CBRANCH** | `` | `(ram, 0x4e771a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x4e76a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6b98c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x4e76a2` | **CBRANCH** | `` | `(ram, 0x4e76b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4e76a4` | **COPY** | `(ram, 0xb61cf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x4e76ae` | **BRANCH** | `` | `(ram, 0x4e76bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x4e76b6` | **COPY** | `(ram, 0xb61cf8, 4)` | `(ram, 0x8c815c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x4e76bc` | **MULTIEQUAL** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x4e76c7` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(ram, 0xb61d54, 4), (ram, 0xb61cf8, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x4e76d8` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x31, 4), (unique, 0x100000af...` | Direct function call |
| 258 | `0x4e76d8` | **INDIRECT** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4e76d8` | **INDIRECT** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4e76d8` | **INDIRECT** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4e76d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x4e76e3` | **FLOAT_ADD** | `(unique, 0x100000bb, 4)` | `(ram, 0x8c8158, 4), (ram, 0xb61cf8, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x4e76f9` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x2f, 4), (unique, 0x100000bb...` | Direct function call |
| 274 | `0x4e76f9` | **INDIRECT** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4e76f9` | **INDIRECT** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4e76f9` | **INDIRECT** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4e76f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x4e7709` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x8c8154, 4)` | Integer addition |
| | | | | | |
| 289 | `0x4e7711` | **COPY** | `(ram, 0xb61d4c, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x4e771a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 291 | `0x4e771a` | **COPY** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4)` | Direct copy/assignment of a value |
| 292 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (ram, 0x8c8154, 4), (ram, 0x8c8154, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4e771a` | **COPY** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4)` | Direct copy/assignment of a value |
| 294 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (ram, 0x8c8158, 4), (ram, 0x8c8158, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4e771a` | **COPY** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4)` | Direct copy/assignment of a value |
| 296 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (ram, 0x8c815c, 4), (ram, 0x8c815c, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4e771a` | **COPY** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4)` | Direct copy/assignment of a value |
| 298 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4e771a` | **COPY** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1)` | Direct copy/assignment of a value |
| 300 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4e771a` | **COPY** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4)` | Direct copy/assignment of a value |
| 302 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (ram, 0xb61d08, 4), (ram, 0xb61d08, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4e771a` | **COPY** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4)` | Direct copy/assignment of a value |
| 304 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4), (ram, 0xb61d0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4e771a` | **COPY** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| 306 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4), (ram, 0xb61d10, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4e771a` | **COPY** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4)` | Direct copy/assignment of a value |
| 308 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (ram, 0xb61d48, 4), (ram, 0xb61d48, 4...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4e771a` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 310 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x4e771a` | **COPY** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4)` | Direct copy/assignment of a value |
| 312 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (ram, 0xb61d54, 4), (ram, 0xb61d54, 4...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x4e771a` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 314 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4e771a` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 316 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4e771a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 318 | `0x4e771a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x4e771b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61cfc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 320 | `0x4e771d` | **CBRANCH** | `` | `(ram, 0x4e7724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x4e771f` | **CALL** | `` | `(ram, 0x4e6c30, 8)` | Direct function call |
| 322 | `0x4e771f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 323 | `0x4e771f` | **INDIRECT** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4e771f` | **COPY** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4)` | Direct copy/assignment of a value |
| 325 | `0x4e771f` | **INDIRECT** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4e771f` | **COPY** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4)` | Direct copy/assignment of a value |
| 327 | `0x4e771f` | **INDIRECT** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4e771f` | **COPY** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4)` | Direct copy/assignment of a value |
| 329 | `0x4e771f` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4e771f` | **COPY** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4)` | Direct copy/assignment of a value |
| 331 | `0x4e771f` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4e771f` | **COPY** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1)` | Direct copy/assignment of a value |
| 333 | `0x4e771f` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4e771f` | **COPY** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4)` | Direct copy/assignment of a value |
| 335 | `0x4e771f` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4e771f` | **COPY** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4)` | Direct copy/assignment of a value |
| 337 | `0x4e771f` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4e771f` | **COPY** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| 339 | `0x4e771f` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4e771f` | **COPY** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4)` | Direct copy/assignment of a value |
| 341 | `0x4e771f` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4e771f` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 343 | `0x4e771f` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4e771f` | **COPY** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4)` | Direct copy/assignment of a value |
| 345 | `0x4e771f` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4e771f` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 347 | `0x4e771f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4e771f` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 349 | `0x4e771f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4e771f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x4e772a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xb61d0c, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 352 | `0x4e7730` | **CBRANCH** | `` | `(ram, 0x4e771a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x4e7738` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x4e773a` | **CBRANCH** | `` | `(ram, 0x4e771a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x4e773c` | **COPY** | `(ram, 0xb61d4c, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x4e7745` | **CALL** | `` | `(ram, 0x4e6f60, 8)` | Direct function call |
| 357 | `0x4e7745` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 358 | `0x4e7745` | **INDIRECT** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4e7745` | **COPY** | `(ram, 0x8c8154, 4)` | `(ram, 0x8c8154, 4)` | Direct copy/assignment of a value |
| 360 | `0x4e7745` | **INDIRECT** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4e7745` | **COPY** | `(ram, 0x8c8158, 4)` | `(ram, 0x8c8158, 4)` | Direct copy/assignment of a value |
| 362 | `0x4e7745` | **INDIRECT** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4e7745` | **COPY** | `(ram, 0x8c815c, 4)` | `(ram, 0x8c815c, 4)` | Direct copy/assignment of a value |
| 364 | `0x4e7745` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4e7745` | **COPY** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4)` | Direct copy/assignment of a value |
| 366 | `0x4e7745` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4e7745` | **COPY** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1)` | Direct copy/assignment of a value |
| 368 | `0x4e7745` | **INDIRECT** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4e7745` | **COPY** | `(ram, 0xb61d08, 4)` | `(ram, 0xb61d08, 4)` | Direct copy/assignment of a value |
| 370 | `0x4e7745` | **INDIRECT** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4e7745` | **COPY** | `(ram, 0xb61d0c, 4)` | `(ram, 0xb61d0c, 4)` | Direct copy/assignment of a value |
| 372 | `0x4e7745` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4e7745` | **COPY** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| 374 | `0x4e7745` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4e7745` | **COPY** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4)` | Direct copy/assignment of a value |
| 376 | `0x4e7745` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4e7745` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 378 | `0x4e7745` | **INDIRECT** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4e7745` | **COPY** | `(ram, 0xb61d54, 4)` | `(ram, 0xb61d54, 4)` | Direct copy/assignment of a value |
| 380 | `0x4e7745` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4e7745` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 382 | `0x4e7745` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4e7745` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 384 | `0x4e7745` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4e7745` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_ADD** | Floating-point addition |